# 📚 Gerenciador de Livros em C

Programa em linguagem C que registra uma coleção de livros, identifica quais foram doados e exibe um resumo organizado ao final.

Desenvolvido como trabalho acadêmico para a disciplina de **Estruturas de Dados**.

---

## Sobre o projeto

Com o tempo, é comum acumular livros lidos e recebidos de presente. Quando chega a hora de doar alguns, precisamos atualizar o registro da coleção.

Este programa simula exatamente esse cenário: o usuário cadastra seus livros um a um, informa se cada um foi doado ou não, e ao encerrar recebe uma lista separada — o que ficou na estante e o que foi embora.

---

## Funcionalidades

- Cadastro de livros em laço de repetição
- Separação automática entre livros doados e livros mantidos
- Exibição do resumo final com contagem por categoria
- Encerramento sob demanda digitando `finalizar`

---

## Como executar

**Pré-requisito:** GCC instalado.

```bash
# 1. Clone o repositório
git clone <URL_DO_REPOSITORIO>
cd book-manager-c

# 2. Compile
gcc main.c -o programa

# 3. Execute
./programa
```

---

## Exemplo de uso

```
=== GERENCIADOR DE LIVROS ===
Digite "finalizar" para encerrar.

Nome do livro: Dom Casmurro
O livro foi doado? (sim/nao): sim

Nome do livro: O Alquimista
O livro foi doado? (sim/nao): nao

Nome do livro: finalizar

==============================
         RESUMO FINAL
==============================

--- Ainda possuo ---
  + O Alquimista

--- Doados ---
  - Dom Casmurro

Total: 2 | Possuo: 1 | Doados: 1
```

---

## Estrutura do projeto

```
📁 book-manager-c
 └── main.c       — código completo do programa
 └── README.md    — este arquivo
```

---

## Conceitos aplicados

| Conceito | Aplicação no código |
|---|---|
| Vetores | Armazenamento dos nomes e status de cada livro |
| Laço de repetição | Cadastro contínuo até o comando `finalizar` |
| Estrutura condicional | Separação entre doado e ainda possuo |
| Funções de string | Leitura e comparação de entradas do usuário |
| Organização de dados | Exibição categorizada no resumo final |

---

## Autor

**José Hermes**

Projeto desenvolvido para fins acadêmicos.
