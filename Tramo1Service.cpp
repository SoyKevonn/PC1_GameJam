#include "Tramo1Service.h"
#include <chrono>

using namespace std::chrono;

Tramo1Service::Tramo1Service(Jugador*jugador, int ancho, int alto) {
	this->jugador = jugador;
	this->ancho = ancho;
	this->alto = alto;

	// spawn cada 1 segundo
	this->spawnInterval = milliseconds(1000);
	// forzar que el primer spawn ocurra inmediatamente
	this->lastSpawn = steady_clock::now() - spawnInterval;
}
Tramo1Service::~Tramo1Service() {
	for (auto p : powers) {
		delete p;
	}
	powers.clear();
}
void Tramo1Service::generarPowers(int cantidad) {
	Random r;
	for (int i = 0; i < cantidad; i++)
	{
		int x = r.Next(150, ancho - 100);
		int y = r.Next(50, alto - 100);
		
		int valor = r.Next(1, 6);
		//colores aleatorios
		int tipo = r.Next(3);
		int R, G, B;
		if (tipo == 0) {
			R = 255; G = 0; B = 0; //rojo
		}
		else if (tipo == 1) {
			R = 255; G = 255; B = 0; //amarillo
		}
		else {
			R = 0; G = 0; B = 255; //azul
		}
		int tipoForma = r.Next(3);

		Power* p = new Power(x, y, 50, 50, valor, R, G, B, tipoForma);
		p->setDx(-1); // moverse hacia la izquierda
		p->setDy(0);
		powers.push_back(p);
	}
}
bool Tramo1Service::colisionar(Figura* f1, Figura* f2) {

	Rectangle r1 = f1->getRectangulo();
	Rectangle r2 = f2->getRectangulo();
	return r1.IntersectsWith(r2);
}
void Tramo1Service::verificarColision() {
	for (int i = 0; i < powers.size(); i++)
	{
		if (colisionar(jugador, powers[i])) {
			bool mismoColor = (
				jugador->getR() == powers[i]->getR() &&
				jugador->getG() == powers[i]->getG() &&
				jugador->getB() == powers[i]->getB()
				);
			if (mismoColor) {
				int nuevoL = jugador->getLados() + 1;
				//detener maximo en 5 lados
				if (nuevoL > 5) nuevoL = 5;

				jugador->setLados(nuevoL);
				jugador->setNumero(jugador->getNumero() + powers[i]->getNumero());
			}
			else {
				int nuevoL = jugador->getLados() - 1;
				//minimo 3 lados
				if (nuevoL < 3) nuevoL = 3;
				jugador->setLados(nuevoL);
				int nuevoN = jugador->getNumero() - powers[i]->getNumero();
				//minimo numero del centro = 0
				if (nuevoN < 0) nuevoN = 0;
				jugador->setNumero(nuevoN);
			}
			//eliminar power colisionado
			delete powers[i];
			powers.erase(powers.begin() + i);
			i--;
		}
	}
}


void Tramo1Service::dibujarTodo(Graphics^ g) {
	// Generar un nuevo power cada 1 segundo en el borde derecho, posición Y aleatoria (Ayuda de gpt)
	auto now = steady_clock::now();
	if (now - lastSpawn >= spawnInterval) {
		lastSpawn = now;
		Random r;
		int x = ancho - 55; // aparecer cerca del borde derecho
		int y = r.Next(10, max(10, alto - 60));
		int valor = r.Next(1, 6);
		int tipo = r.Next(3);
		int R, G, B;
		if (tipo == 0) { R = 255; G = 0; B = 0; }
		else if (tipo == 1) { R = 255; G = 255; B = 0; }
		else { R = 0; G = 0; B = 255; }
		int tipoForma = r.Next(3);

		Power* p = new Power(x, y, 50, 50, valor, R, G, B, tipoForma);
		p->setDx(-1); // moverse hacia la izquierda
		p->setDy(0);
		powers.push_back(p);
	}

	// dibujar jugador
	jugador->dibujar(g);

	// mover y dibujar powers; si salen por la izquierda, eliminarlos
	for (int i = 0; i < powers.size(); ++i) {
		Power* p = powers[i];
		// mover manual (no rebote): desplazamiento horizontal hacia la izquierda
		p->setX(p->getX() + p->getDx() * 3);
		// si alcanza el límite izquierdo (completamente fuera), eliminar
		if (p->getX() + p->getAncho() < 0) {
			delete p;
			powers.erase(powers.begin() + i);
			--i;
			continue;
		}
		p->dibujar(g);
	}

	verificarColision();
}