#include "Jugador.h"

//time_t ayuda de chat gpt para el contador de tiempo total
time_t Jugador::tiempoInicio = 0;
double Jugador::tiempoTotal = 0;

Jugador::Jugador(int x, int y, int ancho, int alto, int r, int g, int b, bool automatico)
    : Figura(x, y, ancho, alto, r, g, b) {
    this->automatico = automatico;
    this->lados = 3;   //empieza como triangulo
    this->numero = 3;  //mostrar numero
    this->dx = 0;
    //si es modo automatico empezar a moverse verticalmente; en modo jugador queda quieto
    this->dy = automatico ? 1 : 0;
}

bool Jugador::getAutomatico() { return automatico; }

void Jugador::moverJugador(int limiteAncho, int limiteAlto) {
    if (automatico) {
        mover(limiteAncho, limiteAlto);
    }
    else {
        //la direcciones se modifican desde el formulario (con las teclas)
        x += dx * 5;
        y += dy * 5;

        //limites
        if (x < 0) x = 0;
        if (y < 0) y = 0;
        if (x > limiteAncho - ancho) x = limiteAncho - ancho;
        if (y > limiteAlto - alto) y = limiteAlto - alto;
    }
}


void Jugador::dibujar(Graphics^ graphics)  {

    switch (lados) {
    case 3: {
        Triangulo t(x, y, ancho, alto, r, g, b);
        t.setNumero(numero);
        t.dibujar(graphics);
        break;
    }
    case 4: {
        Cuadrado c(x, y, ancho, r, g, b);
        c.setNumero(numero);
        c.dibujar(graphics);
        break;
    }
    case 5: {
        Pentagono p(x, y, ancho, alto, r, g, b);
        p.setNumero(numero);
        p.dibujar(graphics);
        break;
    }
    case 6: {
        Hexagono h(x, y, ancho, alto, r, g, b);
        h.setNumero(numero);
        h.dibujar(graphics);
        break;
    }
    case 7: {
        Heptagono h7(x, y, ancho, alto, r, g, b);
        h7.setNumero(numero);
        h7.dibujar(graphics);
        break;
    }
    case 8: {
        Octagono o(x, y, ancho, alto, r, g, b);
        o.setNumero(numero);
        o.dibujar(graphics);
        break;
    }
    case 9: {
        Eneagono e9(x, y, ancho, alto, r, g, b);
        e9.setNumero(numero);
        e9.dibujar(graphics);
        break;
    }
    case 10: {
        Decagono d10(x, y, ancho, alto, r, g, b);
        d10.setNumero(numero);
        d10.dibujar(graphics);
        break;
    }
    default: {
        Triangulo t(x, y, ancho, alto, r, g, b);
        t.setNumero(numero);
        t.dibujar(graphics);
        break;
    }
    }
}

void Jugador::aumentarLados() {
    if (lados < 10) {
        lados++;
    }
}

void Jugador::disminuirLados() {
    if (lados > 3) {
        lados--;
    }
}