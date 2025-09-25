#include <stdio.h>     // printf
#include <stdlib.h>    // abs
#include <stdbool.h>   // bool, true, false

#define N 6 // tamaño del laberinto NxN

// Inicio y meta (coinciden con tu elección actual)
enum { start_fila = 0, start_columna = 0 };  // (0,0)
enum { goal_fila = 0, goal_columna = 4 };    // (0,4)

// 0 = libre, 1 = bloqueado
int laberinto[N][N] = {
    {0, 0, 1, 1, 0, 0},  // fila y columna (0,0) es el inicio
    {1, 0, 0, 1, 0, 1},
    {1, 1, 0, 0, 0, 1},
    {1, 1, 1, 1, 0, 1},
    {0, 0, 1, 1, 0, 1},  // la meta es (0,4)
    {1, 0, 0, 0, 0, 1}
}; 

// Estructura del nodo/posición (usa nombres cortos; puedes renombrar si prefieres)
typedef struct {
    int r, c;        // fila, columna actuales
    int g;           // pasos acumulados (opcional en Greedy; útil si luego migras a A*)
    int h;           // heurística (distancia estimada a la meta)
    int pr, pc;      // padre: fila, columna desde donde llegué
} Posicion;

// Heurística Manhattan: |r - goal_fila| + |c - goal_columna|
static inline int manhattan(int r, int c) { //r es fila actual, c es columna actual
    return abs(r - goal_fila) + abs(c - goal_columna); //abs = valor absoluto
}

int main(void) {
    // Creamos el nodo inicio y calculamos su h
    Posicion start = {
        .r = start_fila, //row = start_fila,
        .c = start_columna, //columna = start_columna,
        .g = 0, // g = 0, // pasos acumulados,
        .h = manhattan(start_fila, start_columna), // heurística 
        .pr = -1, // padre fila = -1
        .pc = -1 // padre columna = -1
    };

    printf("Inicio en (%d,%d), h = %d\n", start.r, start.c, start.h);
    // Aquí luego orquestaremos: crear frontera (min-heap), insertar start, bucle de búsqueda, etc.
    return 0;
}

// NOTA: Este código es un punto de partida. Falta implementar la búsqueda Greedy (gestión de la frontera, expansión de nodos, etc.).