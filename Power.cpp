#include "Power.h"


Power::Power(int x, int y, int ancho, int alto, int valor, int r, int g, int b,int tipoForma) : Figura(x,y,ancho,alto,r,g,b) {
	this->valor = valor;
	this->setNumero(valor);
    this->tipoForma = tipoForma;
    this->dx = (rand() % 2 == 0) ? 1 : -1;
    this->dy = (rand() % 2 == 0) ? 1 : -1; 
}
Power::~Power(){}

int Power::getValor() {
	return valor;
}
int Power::getTipoForma() {
    return tipoForma;
}

void Power::dibujar(Graphics^ graphics) {
    Color color = Color::FromArgb(r, g, b);
    SolidBrush^ brush = gcnew SolidBrush(color);
    Pen^ borde = gcnew Pen(Color::Black, 2);

    switch (tipoForma) {
    case 0:

        graphics->FillEllipse(brush, x, y, ancho, alto);
        graphics->DrawEllipse(borde, x, y, ancho, alto);
        break;
    case 1:
        graphics->FillRectangle(brush, x, y, ancho, alto);
        graphics->DrawRectangle(borde, x, y, ancho, alto);
        break;
    case 2:
    { cli::array<Point> ^ puntos = gcnew cli::array<Point>(3);
        puntos[0] = Point(x + ancho / 2, y);
        puntos[1] = Point(x, y + alto);
        puntos[2] = Point(x + ancho, y + alto);

        //dibujar el triangulo relleno
        graphics->FillPolygon(brush, puntos);
        graphics->DrawPolygon(borde, puntos);
    }
    break;
}
    // número central
    Drawing::Font^ fuente = gcnew Drawing::Font("Arial", 10, FontStyle::Bold);
    StringFormat^ formato = gcnew StringFormat();
    formato->Alignment = StringAlignment::Center;
    formato->LineAlignment = StringAlignment::Center;

    Rectangle rect = Rectangle(x, y, ancho, alto);
    graphics->DrawString(valor.ToString(), fuente, Brushes::Black, rect, formato);
}
void Power::moverH(int limiteAncho) {
    x += dx * 3;
    if (x <= 0 || x + ancho >= limiteAncho) {
        dx *= -1; // rebota
    }
}

void Power::moverV(int limiteAlto) {
    y += dy * 3;
    if (y <= 0 || y + alto >= limiteAlto) {
        dy *= -1; // rebota
    }
}
	

