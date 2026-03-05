#ifndef JUEGO_H
#define JUEGO_H

#define ALTO 10
#define ANCHO 20

typedef struct {
    char mapa[ALTO][ANCHO+1];
    int jugador_x;
    int jugador_y;
    int pasos;
} Juego;

//Funciones del juego
void juego_inicializar(Juego *j);

void juego_intentar_mover(Juego *j, int dx, int dy);

int juego_es_pared(const Juego *j, int x, int y);

#endif