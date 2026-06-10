## README do Algoritmo Exato (Força Bruta para TSP)

Este documento descreve a organização, compilação e execução do código para o **Algoritmo Exato de Força Bruta** para resolver o Problema do Caixeiro Viajante (TSP). O algoritmo garante o **percurso mínimo (ótimo)**, mas sua complexidade fatorial o torna inviável para instâncias grandes.

-----

### Organização dos Arquivos

| Arquivo | Conteúdo Principal | Tipo |
| :--- | :--- | :--- |
| `main.cpp` | Contém a função `main()` e a lógica de medição de tempo. | Arquivo Fonte C++ |
| `bruteforce.cpp` | Contém as funções `BruteForce`, `generate_permutation`, etc.. | Arquivo Fonte C++ |
| `data_loader.cpp` | Contém a função `readFile(const std::string&)`. | Arquivo Fonte C++ |
| `tsp_structures.h` | Contém a definição da classe `ResponseTSP` e as declarações (e.g., `void calculate_cost(...)`). | Arquivo de Cabeçalho |
| `input/` (Pasta) | **Deve conter** os arquivos de dados (e.g., `tsp2_1248.txt`). | Pasta de Dados |

-----

### Configuração (Ajustes em `main.cpp`)

Antes de compilar, ajuste a string do nome do arquivo e, se necessário, a unidade de tempo.

| Ajuste | Código no `main.cpp` | Ação Necessária |
| :--- | :--- | :--- |
| **Instância** | `string file = "input/tsp2_1248.txt";` | Mude o nome do arquivo para testar uma instância diferente (e.g., `"input/tsp1_253.txt"`). |
| **Unidade de Tempo** | `chrono::duration_cast<chrono::nanoseconds>(end_time - start_time);` | Mude a unidade se `nanoseconds` estiver retornando `0` (use `microseconds`) ou se preferir o tempo em `milliseconds`. |

-----

### 🛠️ Compilação (Comando `g++`)

Para compilar, execute o seguinte comando no terminal:

```bash
g++ .\main.cpp .\bruteforce.cpp .\data_loader.cpp -o NOME_EXECUTÁVEL
```

| Parte do Comando | Função |
| :--- | :--- |
| `g++` | Chama o compilador C++. |
| `.\main.cpp ...` | Lista todos os arquivos-fonte (`.cpp`) que precisam ser combinados. |
| `-o NOME_EXECUTÁVEL` | Define o nome do arquivo de saída (o executável). |

-----

### Execução

Após a compilação, execute o algoritmo digitando o nome do arquivo executável no terminal:

```bash
.\NOME_EXECUTÁVEL
```

O programa irá:

1.  Ler o arquivo de entrada definido no `main.cpp`.
2.  Executar o algoritmo de Força Bruta.
3.  Imprimir o **nome do arquivo, o Caminho Ótimo (Custo), e o Tempo de Execução** (na unidade escolhida).

