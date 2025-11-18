#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

// Definicoes de constantes
#define NUM_TERRITORIOS 24 // Simplificado para um mapa menor
#define NUM_JOGADORES 3
#define MAX_TROPAS 100
#define MAX_NOME 20

// Estrutura para um Jogador
typedef struct {
    int id;
    char nome[MAX_NOME];
    int cor; // Pode ser um numero para representar a cor
    int num_territorios;
} Jogador;

// Estrutura para um Territorio
typedef struct {
    int id;
    char nome[MAX_NOME];
    int dono_id; // ID do jogador que possui o territorio
    int tropas;
    int adjacentes[5]; // IDs dos territorios adjacentes (max 5)
    int num_adjacentes;
} Territorio;

// Array global de territorios
Territorio mapa[NUM_TERRITORIOS];
Jogador jogadores[NUM_JOGADORES];

// Funcoes a implementar:
void inicializar_mapa();
void distribuir_territorios();
void calcular_reforcos(int jogador_id);
void simular_ataque(int origem_id, int destino_id, int tropas_ataque);
void imprimir_mapa_console();
// ... e muitas outras funcoes de suporte