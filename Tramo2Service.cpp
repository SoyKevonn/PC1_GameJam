#include "Tramo2Service.h"
#include <chrono>

using namespace std::chrono;

Tramo2Service::Tramo2Service(Jugador* jugador, int ancho, int alto) {
	this->jugador = jugador;
	this->ancho = ancho;
	this->alto = alto;

	//spawn cada medio segundo (ayuda  de chat gpt)
	this->spawnInterval = milliseconds(500);
	this->lastSpawn = steady_clock::now() - spawnInterval;

}
Tramo2Service::~Tramo2Service() {
	for (auto p : powers) {
		delete p;
	}
	powers.clear();
}
void Tramo2Service::generarPowers(int cantidad) {
	Random r;
	for (int i = 0; i < cantidad; i++)
	{
		int x = r.Next(150, ancho - 100);
		int y = r.Next(50, alto - 100);

		int valor = r.Next(1, 6);
		int tipo = r.Next(3);
		int R, G, B;
		if (tipo == 0) {
			R = 255; G = 0; B = 0; // rojo
		}
		else if (tipo == 1) {
			R = 255; G = 255; B = 0; // amarillo
		}
		else {
			R = 0; G = 0; B = 255; //azul
		}
		int tipoForma = r.Next(3);

		Power* p = new Power(x, y, 50, 50, valor, R, G, B, tipoForma);
		powers.push_back(p);
	}
}
bool Tramo2Service::colisionar(Figura* f1, Figura* f2) {

	Rectangle r1 = f1->getRectangulo();
	Rectangle r2 = f2->getRectangulo();
	return r1.IntersectsWith(r2);
}
void Tramo2Service::verificarColision() {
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
				//Esto lo limite para que siempre sea un pentagono
				if (nuevoL > 7) nuevoL = 7;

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
			delete powers[i];
			powers.erase(powers.begin() + i); // elimina el vector antiguo power
			i--;
		}
	}
}


void Tramo2Service::dibujarTodo(Graphics^ g) {
	// Generar un nuevo power cada 1 segundo en la parte superior, X aleatorio
	auto now = steady_clock::now();
	if (now - lastSpawn >= spawnInterval) {
		lastSpawn = now;
		Random r;
		int x = r.Next(10, max(10, ancho - 60));
		int y = -50; // aparecer por encima del panel (o 0)
		int valor = r.Next(1, 6);
		int tipo = r.Next(3);
		int R, G, B;
		if (tipo == 0) { R = 255; G = 0; B = 0; }
		else if (tipo == 1) { R = 255; G = 255; B = 0; }
		else { R = 0; G = 0; B = 255; }
		int tipoForma = r.Next(3);

		Power* p = new Power(x, y, 50, 50, valor, R, G, B, tipoForma);
		p->setDy(1); // moverse hacia abajo
		p->setDx(0);
		powers.push_back(p);
	}

	// dibujar jugador
	jugador->dibujar(g);

	// mover y dibujar powers; si salen por abajo, eliminarlos
	for (int i = 0; i < powers.size(); ++i) {
		Power* p = powers[i];
		// mover manual (sin rebote): desplazamiento vertical hacia abajo
		p->setY(p->getY() + p->getDy() * 3);
		// si ha cruzado el límite inferior, eliminar
		if (p->getY() > alto) {
			delete p;
			powers.erase(powers.begin() + i);
			--i;
			continue;
		}
		p->dibujar(g);
	}

	verificarColision();
}