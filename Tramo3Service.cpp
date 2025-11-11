#include "Tramo3Service.h"
#include <chrono>

using namespace std::chrono;
Tramo3Service::Tramo3Service(Jugador* jugador, int ancho, int alto) {
	this->jugador = jugador;
	this->ancho = ancho;
	this->alto = alto;
	//cada medio segundo aparece un power
	this->spawnInterval = milliseconds(500);
	this->lastSpawn = steady_clock::now() - spawnInterval;
}
Tramo3Service::~Tramo3Service() {
	//borramos los powers
	for (auto p : powers) {
		delete p;
	}
	powers.clear();
}
void Tramo3Service::generarPowers(int cantidad) {
	Random r;
	for (int i = 0; i < cantidad; i++)
	{
		int x = -50; // aparecer por la izquierda (fuera del panel)
		int y = r.Next(10, max(10, alto - 60));

		int valor = r.Next(1, 9);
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
		p->setDx(1); // moverse hacia la derecha
		p->setDy(0);
		powers.push_back(p);
	}
}
bool Tramo3Service::colisionar(Figura* f1, Figura* f2) {

	Rectangle r1 = f1->getRectangulo();
	Rectangle r2 = f2->getRectangulo();
	return r1.IntersectsWith(r2);
}
void Tramo3Service::verificarColision() {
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
				if (nuevoL > 10) nuevoL = 10;

				jugador->setLados(nuevoL);
				jugador->setNumero(jugador->getNumero() + powers[i]->getNumero());
			}
			else {
				int nuevoL = jugador->getLados() - 1;
				if (nuevoL < 3) nuevoL = 3;
				jugador->setLados(nuevoL);
				int nuevoN = jugador->getNumero() - powers[i]->getNumero();
				if (nuevoN < 0) nuevoN = 0;
				jugador->setNumero(nuevoN);
			}
			// eliminar power colisionado
			delete powers[i];
			powers.erase(powers.begin() + i);
			i--;
		}
	}
}
void Tramo3Service::dibujarTodo(Graphics^ g) {
	// Generar un nuevo power cada spawnInterval en el borde izquierdo, Y aleatoria
	auto now = steady_clock::now();
	if (now - lastSpawn >= spawnInterval) {
		lastSpawn = now;
		Random r;
		int x = -50; // aparecer por la izquierda
		int y = r.Next(10, max(10, alto - 60));
		int valor = r.Next(1, 6);
		int tipo = r.Next(3);
		int R, G, B;
		if (tipo == 0) { R = 255; G = 0; B = 0; }
		else if (tipo == 1) { R = 255; G = 255; B = 0; }
		else { R = 0; G = 0; B = 255; }
		int tipoForma = r.Next(3);

		Power* p = new Power(x, y, 50, 50, valor, R, G, B, tipoForma);
		p->setDx(1); // moverse hacia la derecha
		p->setDy(0);
		powers.push_back(p);
	}

	// dibujar jugador (el servicio también lo hace)
	jugador->dibujar(g);

	// mover y dibujar powers; si salen por la derecha, eliminarlos
	for (int i = 0; i < powers.size(); ++i) {
		Power* p = powers[i];
		// mover manual (sin rebote): desplazamiento horizontal hacia la derecha
		p->setX(p->getX() + p->getDx() * 3);
		// si alcanza el límite derecho (completamente fuera), eliminar
		if (p->getX() > ancho) {
			delete p;
			powers.erase(powers.begin() + i);
			--i;
			continue;
		}
		p->dibujar(g);
	}

	verificarColision();
}