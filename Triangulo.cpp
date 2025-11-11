#include "Triangulo.h"

Triangulo::Triangulo(int x, int y, int ancho, int alto, int r, int g, int b)
    : Figura(x, y, ancho, alto, r, g, b)
{
    this->lados = 3;
    this->numero = 3;
}

void Triangulo::dibujar(Graphics^ graphics) {
    // Crear color desde atributos RGB (Ayuda de chat gpt a forzar el ToInt32)
    Color color = Color::FromArgb(r, g, b);
    SolidBrush^ brush = gcnew SolidBrush(color);

    //definir los tres vertices del triangulo
    cli::array<Point>^ puntos = gcnew cli::array<Point>(3);
    puntos[0] = Point(x + ancho / 2, y);           
    puntos[1] = Point(x, y + alto);                
    puntos[2] = Point(x + ancho, y + alto);       

    //dibujar el tri�ngulo relleno
    graphics->FillPolygon(brush, puntos);

    //dibujar n�mero en el centro
    // Mostrar tambi�n el 0: condici�n cambiada a numero >= 0
    if (numero >= 0) {
        String^ texto = numero.ToString();
        Font^ font = gcnew Font("Arial", 14, FontStyle::Bold);
        SolidBrush^ brushTexto = gcnew SolidBrush(Color::Black);

        //calcular centro del texto (Nos guiamos de semana 10)
        SizeF tamanioTexto = graphics->MeasureString(texto, font);
        float centroX = x + ancho / 2.0f - tamanioTexto.Width / 2;
        float centroY = y + alto * 0.6f - tamanioTexto.Height / 2;

        graphics->DrawString(texto, font, brushTexto, centroX, centroY);
    }
}