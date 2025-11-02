# TSP Algorithm - Traveling Salesman Problem

Implementação de algoritmo para resolver o Problema do Caixeiro Viajante (TSP) usando a heurística do vizinho mais próximo seguida de otimização 2-opt.

## Descrição

Este programa resolve o problema TSP usando:
1. **Nearest Neighbor (Vizinho mais próximo)**: Algoritmo guloso para construir uma solução inicial
2. **2-opt**: Algoritmo de busca local para otimizar a solução

## Requisitos

- Compilador C++ com suporte a C++11 ou superior
- Sistema operacional: macOS, Linux ou Windows

## Como Compilar

```bash
g++ -o main main.cpp -std=c++11
```

## Como Executar

O programa lê a matriz de distâncias da entrada padrão:

```bash
./main < arquivo_entrada.txt
```

### Exemplos

```bash
./main < tsp1_253.txt
./main < tsp2_1248.txt
./main < tsp3_1194.txt
./main < tsp4_7013.txt
./main < tsp5_27603.txt
```

## Formato de Entrada

A entrada deve conter uma matriz de distâncias quadrada (n×n), onde n é o número de cidades. Os valores devem ser separados por espaços.

Exemplo (matriz 3×3):
```
0 10 15
10 0 20
15 20 0
```

## Formato de Saída

O programa exibe:
- **Caminho**: Sequência de cidades visitadas
- **Custo**: Custo total do caminho
- **Tempo (μs)**: Tempo de execução em microssegundos

Exemplo de saída:
```
Caminho: 0 8 10 1 6 2 5 9 3 4 7
Custo: 253
Tempo (μs): 211
```

## Arquivos de Teste

- `tsp1_253.txt` - 11 cidades
- `tsp2_1248.txt` - 6 cidades
- `tsp3_1194.txt` - 15 cidades
- `tsp4_7013.txt` - 44 cidades
- `tsp5_27603.txt` - 29 cidades

## Algoritmo

### 1. Nearest Neighbor (Construção)
- Complexidade: O(n²)
- Inicia na cidade 0
- A cada passo, escolhe a cidade não visitada mais próxima
- Retorna à cidade inicial ao final

### 2. 2-opt (Otimização)
- Complexidade: O(n²) por iteração
- Tenta reverter segmentos do caminho para melhorar o custo
- Continua até que nenhuma melhoria seja encontrada

## Autor

Pedro D'Avila
