# Multiplicador de Matrizes em C

![Language](https://img.shields.io/badge/Language-C-blue.svg)
![License](https://img.shields.io/badge/License-MIT-green.svg)

Ferramenta em linha de comando desenvolvida em **C** para automatizar o produto entre matrizes de dimensões dinâmicas. O projeto foi criado com o objetivo de **otimizar meus estudos** e validar rapidamente listas de exercícios da disciplina de **Álgebra Linear** na UFCI/RJ, substituindo o cálculo manual repetitivo de produtos escalares por uma execução direta no terminal.

## Funcionalidades
- Leitura dinâmica das dimensões e dos elementos das matrizes $A$ e $B$ (usando *Variable Length Arrays* — VLAs).
- **Validação de compatibilidade:** verifica automaticamente se o número de colunas de $A$ é igual ao número de linhas de $B$, encerrando com mensagem de erro caso o produto seja impossível.
- Processamento modularizado em funções distintas para leitura (`declaraMatriz`), cálculo (`matrizResultante`) e exibição formatada (`exibeMatriz`).

## Como executar

Certifique-se de ter um compilador C instalado (como o **GCC**).

1. **Clone o repositório:**
   ```bash
   git clone [https://github.com/OGuiRocha/multiplicador-matrizes-c.git](https://github.com/OGuiRocha/multiplicador-matrizes-c.git)
   cd multiplicador-matrizes-c
