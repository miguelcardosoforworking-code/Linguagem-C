# Linguagem C

Repositório dedicado aos meus estudos de programação em C, reunindo exercícios práticos e registrando minha evolução nos fundamentos da linguagem.

## Exercícios

| Arquivo | Descrição |
| --- | --- |
| [comeco.c](comeco.c) | Primeiro programa em C: exibe uma mensagem com `printf`. |
| [entrada.c](entrada.c) | Lê o nome e a idade do usuário com `scanf` e exibe os dados no terminal. |

## Conceitos praticados

- Estrutura básica de um programa em C
- Biblioteca padrão `stdio.h`
- Função `main` e retorno de execução
- Variáveis, tipos `int` e `char`
- Vetores de caracteres
- Entrada e saída com `scanf` e `printf`
- Especificadores de formato e limite de leitura

## Como executar

É necessário ter um compilador C instalado, como o GCC.

No terminal, dentro da pasta do repositório, compile o exercício desejado:

```bash
gcc comeco.c -o comeco
./comeco
```

Para executar o exercício de entrada de dados:

```bash
gcc entrada.c -o entrada
./entrada
```

No Windows, os executáveis podem ser gerados com a extensão `.exe`.

**Observação:** em `entrada.c`, a leitura do nome aceita até 19 caracteres e termina no primeiro espaço.

## Objetivo

Consolidar os fundamentos de C por meio de exercícios progressivos, desenvolvendo lógica de programação e familiaridade com a compilação de programas.
