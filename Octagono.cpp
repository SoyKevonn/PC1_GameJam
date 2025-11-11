#include "Octagono.h"

Octagono::Octagono(int x, int y, int ancho, int alto, int r, int g, int b)
    : Figura(x, y, ancho, alto, r, g, b)
{
    this->lados = 8;
}

void Octagono::dibujar(Graphics^ graphics) {
    Color color = Color::FromArgb(r, g, b);
    SolidBrush^ brush = gcnew SolidBrush(color);

    cli::array<Point>^ puntos = gcnew cli::array<Point>(8);

    puntos[0] = Point(x + ancho / 3, y);                      //arriba izquierda
    puntos[1] = Point(x + (ancho * 2) / 3, y);                //arriba derecha
    puntos[2] = Point(x + ancho, y + alto / 3);                //derecha arriba
    puntos[3] = Point(x + ancho, y + (alto * 2) / 3);          //derecha abajo
    puntos[4] = Point(x + (ancho * 2) / 3, y + alto);          //abajo derecha
    puntos[5] = Point(x + ancho / 3, y + alto);                //abajo izquierda
    puntos[6] = Point(x, y + (alto * 2) / 3);                  //izquierda abajo
    puntos[7] = Point(x, y + alto / 3);                        //izquierda arriba

    //dibujar
    graphics->FillPolygon(brush, puntos);

    //dibujar numero
    if (numero > 0) {
        String^ texto = numero.ToString();
        Font^ font = gcnew Font("Arial", 14, FontStyle::Bold);
        SolidBrush^ brushTexto = gcnew SolidBrush(Color::Black);

        SizeF tamanioTexto = graphics->MeasureString(texto, font);
        float centroX = x + ancho / 2.0f - tamanioTexto.Width / 2;
        float centroY = y + alto / 2.0f - tamanioTexto.Height / 2;

        graphics->DrawString(texto, font, brushTexto, centroX, centroY);
    }
}