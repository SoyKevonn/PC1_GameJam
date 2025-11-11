#pragma once
#include "Figura.h"
using namespace System;
using namespace System::Drawing;

class Octagono : public Figura 
{
public:
    Octagono(int x, int y, int ancho, int alto, int r, int g, int b);
    void dibujar(Graphics^ graphics) override;
};

