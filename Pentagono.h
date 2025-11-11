#pragma once
#include "Figura.h"
using namespace System;
using namespace System::Drawing;


class Pentagono : public Figura 
{
public:
    Pentagono(int x, int y, int ancho, int alto, int r, int g, int b);
    void dibujar(Graphics^ graphics) override;
};

