# ALGORITMO APROXIMATIVO MST-BASED (DOUBLE-TREE)

Implementação de algoritmo aproximativo para resolver o Problema do Caixeiro Viajante (TSP) Euclidiano com **garantia teórica de qualidade**.

## 📋 Descrição

Este programa resolve o TSP usando o **algoritmo MST-based (Double-Tree)**, um algoritmo aproximativo que garante que a solução encontrada será **no máximo 2× o valor ótimo**.

### Algoritmo Implementado

**MST-based (Double-Tree) com fator de aproximação 2**

O algoritmo funciona em 4 passos:
1. **Calcular MST (Árvore Geradora Mínima)** usando algoritmo de Prim
2. **Construir grafo** a partir das arestas da MST
3. **Percorrer em DFS** (pré-ordem) aplicando atalhos implícitos
4. **Calcular custo** do tour hamiltoniano resultante

### Garantia Teórica

- **Fator de aproximação**: 2.0
- **Prova**: custo(solução) ≤ 2 × custo(MST) ≤ 2 × custo(ótimo)
- **Válido para**: TSP Euclidiano (desigualdade triangular)

## 🚀 Requisitos

- Compilador C++ com suporte a C++11 ou superior
- Sistema operacional: macOS, Linux ou Windows

## ⚙️ Como Compilar

```bash
g++ -std=c++11 -O2 main.cpp -o main
```

## 💻 Como Executar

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

## 📄 Formato de Entrada

A entrada deve conter uma matriz de distâncias quadrada (n×n), onde n é o número de cidades. Os valores devem ser separados por espaços.

Exemplo (matriz 3×3):
```
0 10 15
10 0 20
15 20 0
```

## 📊 Formato de Saída

O programa exibe:
- **Algoritmo**: Nome e fator de aproximação
- **Caminho**: Sequência de cidades visitadas
- **Custo**: Custo total do tour
- **Tempo (μs)**: Tempo de execução em microssegundos

Exemplo de saída:
```
Algoritmo: MST-based (Double-Tree) - Fator de aproximacao: 2
Caminho: 0 7 2 4 3 5 9 10 1 6 8
Custo: 281
Tempo (μs): 8
```

## 📁 Arquivos de Teste

- `tsp1_253.txt` - 11 cidades (ótimo: 253)
- `tsp2_1248.txt` - 6 cidades (ótimo: 1248)
- `tsp3_1194.txt` - 15 cidades (ótimo: 1194)
- `tsp4_7013.txt` - 44 cidades (ótimo: 7013)
- `tsp5_27603.txt` - 29 cidades (ótimo: 27603)

## 🎯 Resultados

| Instância | Ótimo | Obtido | Fator Real | Tempo Médio |
|-----------|-------|--------|------------|-------------|
| tsp1      | 253   | 281    | 1.11x      | 4.25 μs     |
| tsp2      | 1248  | 1272   | 1.02x      | 1.50 μs     |
| tsp3      | 1194  | 1519   | 1.27x      | 3.75 μs     |
| tsp4      | 7013  | 9038   | 1.29x      | 12.25 μs    |
| tsp5      | 27603 | 35019  | 1.27x      | 8.50 μs     |

**Média**: 1.19x o ótimo (muito abaixo do fator teórico de 2.0)

## 🔬 Complexidade

- **Tempo**: O(n²) - dominado pelo algoritmo de Prim
- **Espaço**: O(n²) - matriz de adjacência
- **Escalabilidade**: Excelente para instâncias grandes

## 📚 Diferença entre Heurística e Algoritmo Aproximativo

### ❌ Heurística (sem garantia)
- Ex: Nearest Neighbor, 2-opt
- Não possui garantia de qualidade
- Pode dar resultados arbitrariamente ruins

### ✅ Algoritmo Aproximativo (com garantia)
- Ex: MST-based, Christofides
- Possui **garantia teórica provada**
- Fator de aproximação conhecido (2x neste caso)

## 👤 Autor

Pedro D'Avila

## 📖 Referências

- Christofides, N. (1976). "Worst-case analysis of a new heuristic for the travelling salesman problem"
- Cormen et al. "Introduction to Algorithms" - Cap. 35.2
