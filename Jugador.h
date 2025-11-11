#pragma once
#include "Figura.h"
#include "Triangulo.h"
#include "Cuadrado.h"
#include "Pentagono.h"
#include "Hexagono.h"
#include "Heptagono.h"
#include "Octagono.h"
#include "Eneagono.h"
#include "Decagono.h"

using namespace System;
using namespace System::Drawing;

class Jugador : public Figura {
private:
    bool automatico; // true = se mueve solo, false = por teclado

public:
    Jugador(int x, int y, int ancho, int alto, int r, int g, int b, bool automatico);
    bool getAutomatico();

    void moverJugador(int limiteAncho, int limiteAlto);
    void dibujar(Graphics^ graphics) override;

    void aumentarLados();

    void disminuirLados();

    static time_t tiempoInicio;  // guardará el tiempo cuando empieza el juego
    static double tiempoTotal;   // guardará el total en segundos
};
