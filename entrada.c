#include "entrada.h"
#include <stdio.h>

char entrada_leer_tecla(void)
{
    char tecla;

    // El espacio antes de %c evita problemas con ENTER
    if (scanf(" %c", &tecla) != 1)
    {
        return 'q';
    }

    return tecla;
}