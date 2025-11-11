#pragma once
#include <string>
#include <cstdlib>
#include <ctime>

using namespace System;
using namespace System::Drawing;
using namespace std;
class Figura
{
protected:
    int x, y;
    int dx, dy;
    int ancho, alto;
    string nombre;
    int r, g, b;
    int limiteAncho, limiteAlto;
    int lados;
    int numero;
    int velocidad;
public:
    Figura(int x, int y, int ancho, int alto, int r, int g, int b);
    ~Figura();


    int getX();
    int getY();
    string getNombre();
    int getR();
    int getG();
    int getB();
    int getAncho();
    int getAlto();
	//Nuevos m�todos
	int getLados();
	int getSumaAngulos();
	int getNumero();
    int getVelocidad();
	int getDx();
	int getDy();
	Color getColor();
    void setX(int nuevoX);
    void setY(int nuevoY);
    void setDx(int dx);
    void setDy(int dy);
    void setLimites(int ancho, int alto);
    void setNumero(int numero);
	void setLados(int lados);
    double sumaAngulos();

    void mover(int limiteAncho, int limiteAlto);
    virtual void dibujar(Graphics^ graphics) = 0;
    Rectangle getRectangulo();
};

