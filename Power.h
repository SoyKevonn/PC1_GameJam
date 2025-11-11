#pragma once
#include "Figura.h"

using namespace System::Drawing;
class Power: public Figura
{
private:
	int valor;
	int tipoForma;
public:
	Power(int x, int y, int ancho, int alto, int valor, int r, int g, int b,int tipoForma);
	~Power();

	int getValor();
	int getTipoForma();
	void moverH(int limiteAncho);
	void moverV(int limiteAlto);
	void dibujar(Graphics^ graphics) override;

};

