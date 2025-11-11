#pragma once
#include "Jugador.h"
#include "Power.h"
#include <vector>
#include <ctime>
#include <cstdlib>
#include <chrono>
using namespace System::Drawing;
using namespace System;
using namespace std;

class Tramo3Service
{
private:
	Jugador* jugador;
	vector<Power*>powers;
	int ancho, alto;

	//control de spawn continuo (Ayuda de chat gpt)
	std::chrono::steady_clock::time_point lastSpawn;
	std::chrono::milliseconds spawnInterval;

public:

	Tramo3Service(Jugador* jugador, int ancho, int alto);
	~Tramo3Service();
	void generarPowers(int cantidad);
	void dibujarTodo(Graphics^ g);
	void verificarColision();
	bool colisionar(Figura* f1, Figura* f2);

};

