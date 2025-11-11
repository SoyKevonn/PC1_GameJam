#include "Figura.h"
Figura::Figura(int x, int y, int ancho, int alto, int r, int g, int b) {
    this->x = x;
    this->y = y;
    this->ancho = ancho;
    this->alto = alto;
    this->r = r;
    this->g = g;
    this->b = b;
    this->dx = 0;
    this->dy = 0;
    this->numero = 0;
    this->velocidad = 0;
}

Figura::~Figura() {}
int Figura::getX() {
    return x;
}
int Figura::getY() {
    return y;
}
string Figura::getNombre() {
    return nombre;
}
int Figura::getR() {
    return r;
}
int Figura::getG() {
    return g;
}
int Figura::getB() {
    return b;
}
int Figura::getAncho() {
    return ancho;
}
int Figura::getAlto() {
    return alto;
}
int Figura::getLados() {
    return lados;
}
int Figura::getSumaAngulos() {
    return sumaAngulos();
}
int Figura::getNumero() {
    return numero;
}
int Figura::getVelocidad() {
    return velocidad;
}
int Figura::getDx() {
    return dx;
}
int Figura::getDy() {
    return dy;
}
Color Figura::getColor() {
    return Color::FromArgb(r, g, b);
   
}   
void Figura::setX(int nuevoX) {
    x = nuevoX;
}
void Figura::setY(int nuevoY) {
    y = nuevoY;
}
void Figura::setLimites(int ancho, int alto) {
    limiteAncho = ancho;
    limiteAlto = alto;
}
void Figura::setNumero(int numero) {
    this->numero = numero;
}
void Figura::setDx(int dx) {
    this->dx = dx;
}
void Figura::setDy(int dy) {
    this->dy = dy;
}
void Figura::setLados(int lados) {
    this->lados = lados;
}
void Figura::mover(int limiteAncho, int limiteAlto) {
    x += dx * 5;
    y += dy * 5;

    if (x < 0 || x + ancho > limiteAncho) dx *= -1;
    if (y < 0 || y + alto > limiteAlto) dy *= -1;
}
Rectangle Figura::getRectangulo() {
    return Rectangle(x, y, ancho, alto);
}
double Figura::sumaAngulos() {
    return (lados - 2) * 180;
}