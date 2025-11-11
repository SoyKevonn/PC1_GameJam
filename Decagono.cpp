#include "Decagono.h"

Decagono::Decagono(int x, int y, int ancho, int alto, int r, int g, int b)
    : Figura(x, y, ancho, alto, r, g, b){
    this->lados = 10;
    this->numero = 10;
}

void Decagono::dibujar(Graphics^ graphics) {
    Color color = Color::FromArgb(r, g, b);
    SolidBrush^ brush = gcnew SolidBrush(color);

    cli::array<Point>^ puntos = gcnew cli::array<Point>(10);

    puntos[0] = Point(x + ancho / 2, y);                       //arriba
    puntos[1] = Point(x + (ancho * 4) / 5, y + alto / 8);      //superior derecha 1
    puntos[2] = Point(x + ancho, y + alto / 3);                 //superior derecha 2
    puntos[3] = Point(x + ancho, y + (alto * 2) / 3);           //inferior derecha 2
    puntos[4] = Point(x + (ancho * 4) / 5, y + (alto * 7) / 8); //inferior derecha 1
    puntos[5] = Point(x + ancho / 2, y + alto);                 //abajo
    puntos[6] = Point(x + ancho / 5, y + (alto * 7) / 8);       //inferior izquierda 1
    puntos[7] = Point(x, y + (alto * 2) / 3);                   //inferior izquierda 2
    puntos[8] = Point(x, y + alto / 3);                         //superior izquierda 2
    puntos[9] = Point(x + ancho / 5, y + alto / 8);             //superior izquierda 1

    graphics->FillPolygon(brush, puntos);

    //numero
    if (numero >= 0) {
        String^ texto = numero.ToString();
        Font^ font = gcnew Font("Arial", 14, FontStyle::Bold);
        SolidBrush^ brushTexto = gcnew SolidBrush(Color::Black);

        SizeF tamanioTexto = graphics->MeasureString(texto, font);
        float centroX = x + ancho / 2.0f - tamanioTexto.Width / 2;
        float centroY = y + alto / 2.0f - tamanioTexto.Height / 2;

        graphics->DrawString(texto, font, brushTexto, centroX, centroY);
    }
}