#include "Heptagono.h"

Heptagono::Heptagono(int x, int y, int ancho, int alto, int r, int g, int b)
    : Figura(x, y, ancho, alto, r, g, b){
    this->lados = 7;
}
void Heptagono::dibujar(Graphics^ graphics) {
    Color color = Color::FromArgb(r, g, b);
    SolidBrush^ brush = gcnew SolidBrush(color);

    cli::array<Point>^ puntos = gcnew cli::array<Point>(7);

    puntos[0] = Point(x + ancho / 2, y);                    //vertice superior
    puntos[1] = Point(x + ancho, y + alto / 4);              //superior derecha
    puntos[2] = Point(x + ancho, y + (alto * 3) / 4);        //inferior derecha
    puntos[3] = Point(x + (ancho * 3) / 4, y + alto);        //abajo derecha
    puntos[4] = Point(x + ancho / 4, y + alto);              //abajo izquierda
    puntos[5] = Point(x, y + (alto * 3) / 4);                //inferior izquierda
    puntos[6] = Point(x, y + alto / 4);                      //superior izquierda

    //dibujar 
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