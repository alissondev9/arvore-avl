# Árvore AVL em C 🌳

Este repositório contém uma implementação robusta de uma **Árvore AVL** desenvolvida em linguagem C. A árvore AVL é uma árvore binária de busca auto-balanceada, onde a diferença de altura entre as subárvores esquerda e direita (fator de balanceamento) de qualquer nó é no máximo 1.

## 🚀 Objetivo

O projeto visa demonstrar como manter a eficiência de operações de busca, inserção e remoção em $O(\log n)$, evitando que a árvore se torne degenerada (semelhante a uma lista encadeada) através do balanceamento automático.


## 🛠️ Conceitos Implementados

Nesta implementação, você encontrará os seguintes conceitos fundamentais:

* **Fator de Balanceamento:** Cálculo em tempo real da diferença de altura dos nós.
* **Rotações Simples (Direita e Esquerda):** Aplicadas quando o desbalanceamento ocorre em um único sentido.
* **Rotações Duplas (Esquerda-Direita e Direita-Esquerda):** Aplicadas em casos de desbalanceamento em zigue-zague.
* **Busca Binária Eficiente:** Garantia de performance devido à altura controlada da árvore.
* **Recursividade:** Uso de funções recursivas para inserção, caminhamento e cálculo de altura.

## ⚙️ Funcionalidades

- [x] **Inserção:** Insere um novo elemento e rebalanceia a árvore automaticamente.
- [x] **Busca:** Localiza um valor na árvore com complexidade logarítmica.
- [x] **Caminhamentos:** Implementação de percursos em-ordem, pré-ordem e pós-ordem.
- [x] **Cálculo de Altura:** Função para determinar a altura de qualquer nó.