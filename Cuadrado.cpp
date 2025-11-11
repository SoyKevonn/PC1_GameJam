#include "Cuadrado.h"

Cuadrado::Cuadrado(int x, int y, int tamano, int r, int g, int b)
    : Figura(x, y, tamano, tamano, r, g, b) {
    this->lados = 4;
}
void Cuadrado::dibujar(Graphics^ graphics) {
 /*   Color color = Color::FromArgb(Convert::ToInt32(r), Convert::ToInt32(g), Convert::ToInt32(b));*/
    Color color = Color::FromArgb(r, g, b);

    SolidBrush^ brush = gcnew SolidBrush(color);

    //dibujar el cuadrado relleno
    graphics->FillRectangle(brush, x, y, ancho, alto);

    //dibujar el numero en el centro
    if (numero >= 0) {
        String^ texto = numero.ToString();
        Font^ font = gcnew Font("Arial", 14, FontStyle::Bold);
        SolidBrush^ brushTexto = gcnew SolidBrush(Color::Black);

        //calcular centro del texto (Nos guiamos de semana 10)
        SizeF tamanioTexto = graphics->MeasureString(texto, font);
        float centroX = x + ancho / 2.0f - tamanioTexto.Width / 2;
        float centroY = y + alto / 2.0f - tamanioTexto.Height / 2;

        graphics->DrawString(texto, font, brushTexto, centroX, centroY);
    }
}
