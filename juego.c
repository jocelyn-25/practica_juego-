#include "juego.h"
#include <string.h>

// Mapa base fijo
static const char *MAPA_FIJO[ALTO] = {
    "###################",
    "#                 #",
    "#  #####          #",
    "#      #          #",
    "#      #   #####  #",
    "#          #      #",
    "#          #      #",
    "#   #####  #      #",
    "#                 #",
    "###################"
};

int juego_es_pared(const Juego *j, int x, int y)
{
    // Fuera de mapa => pared
    if (x < 0 || x >= ANCHO || y < 0 || y >= ALTO)
        return 1;

    return (j->mapa[y][x] == '#');
}

void juego_inicializar(Juego *j)
{
    for (int y = 0; y < ALTO; y++)
    {
        strncpy(j->mapa[y], MAPA_FIJO[y], ANCHO);
        j->mapa[y][ANCHO] = '\0'; // asegurar terminación
    }

    // Posición inicial del jugador
    j->jugador_x = 1;
    j->jugador_y = 1;

    // Si está en pared, buscar otra posición
    if (juego_es_pared(j, j->jugador_x, j->jugador_y))
    {
        for (int y = 1; y < ALTO - 1; y++)
        {
            for (int x = 1; x < ANCHO - 1; x++)
            {
                if (!juego_es_pared(j, x, y))
                {
                    j->jugador_x = x;
                    j->jugador_y = y;
                    y = ALTO;
                    break;
                }
            }
        }
    }

    j->pasos = 0;
}

void juego_intentar_mover(Juego *j, int dx, int dy)
{
    int nx = j->jugador_x + dx;
    int ny = j->jugador_y + dy;

    if (juego_es_pared(j, nx, ny))
        return;

    j->jugador_x = nx;
    j->jugador_y = ny;
    j->pasos++;
}