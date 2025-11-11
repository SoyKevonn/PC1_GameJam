#include "Eneagono.h"

Eneagono::Eneagono(int x, int y, int ancho, int alto, int r, int g, int b)
    : Figura(x, y, ancho, alto, r, g, b)
{
    this->lados = 9;
}

void Eneagono::dibujar(Graphics^ graphics) {
    Color color = Color::FromArgb(r, g, b);
    SolidBrush^ brush = gcnew SolidBrush(color);

    cli::array<Point>^ puntos = gcnew cli::array<Point>(9);

    puntos[0] = Point(x + ancho / 2, y);                     //arriba centro
    puntos[1] = Point(x + (ancho * 5) / 6, y + alto / 8);    //superior derecha 1
    puntos[2] = Point(x + ancho, y + alto / 2);               //derecha media
    puntos[3] = Point(x + (ancho * 5) / 6, y + (alto * 7) / 8); //inferior derecha 1
    puntos[4] = Point(x + ancho / 2, y + alto);               //abajo centro
    puntos[5] = Point(x + ancho / 6, y + (alto * 7) / 8);     //inferior izquierda 1
    puntos[6] = Point(x, y + alto / 2);                       //izquierda media
    puntos[7] = Point(x + ancho / 6, y + alto / 8);           //superior izquierda 1
    puntos[8] = Point(x + ancho / 3, y + alto / 10);          //arriba intermedio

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
