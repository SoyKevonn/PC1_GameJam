#include "Pentagono.h"
Pentagono::Pentagono(int x, int y, int ancho, int alto, int r, int g, int b)
    : Figura(x, y, ancho, alto, r, g, b){
    this->lados = 5;
}
void Pentagono::dibujar(Graphics^ graphics) {
    Color color = Color::FromArgb(r, g, b);
    SolidBrush^ brush = gcnew SolidBrush(color);

    cli::array<Point>^ puntos = gcnew cli::array<Point>(5);

    puntos[0] = Point(x + ancho / 2, y);                    //vrtice superior
    puntos[1] = Point(x + ancho, y + alto / 3);              //superior derecho
    puntos[2] = Point(x + (int)(ancho * 0.8), y + alto);     //inferior derecho
    puntos[3] = Point(x + (int)(ancho * 0.2), y + alto);     //inferior izquierdo
    puntos[4] = Point(x, y + alto / 3);                      //superior izquierdo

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