#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    int altura;
    struct No *esq;
    struct No *dir;
} No;

int max(int a, int b) {
    return (a > b) ? a : b;
}

int altura(No *n) {
    if (n == NULL)
        return 0;
    return n->altura;
}

No* novoNo(int valor) {
    No* no = (No*) malloc(sizeof(No));
    no->valor = valor;
    no->esq = NULL;
    no->dir = NULL;
    no->altura = 1;
    return no;
}

No* rotacaoDireita(No *y) {
    No *x = y->esq;
    No *T2 = x->dir;

    x->dir = y;
    y->esq = T2;

    y->altura = max(altura(y->esq), altura(y->dir)) + 1;
    x->altura = max(altura(x->esq), altura(x->dir)) + 1;

    return x;
}

No* rotacaoEsquerda(No *x) {
    No *y = x->dir;
    No *T2 = y->esq;

    y->esq = x;
    x->dir = T2;

    x->altura = max(altura(x->esq), altura(x->dir)) + 1;
    y->altura = max(altura(y->esq), altura(y->dir)) + 1;

    return y;
}

int fatorBalanceamento(No *n) {
    if (n == NULL)
        return 0;
    return altura(n->esq) - altura(n->dir);
}

No* inserir(No* no, int valor) {

    if (no == NULL)
        return novoNo(valor);

    if (valor < no->valor)
        no->esq = inserir(no->esq, valor);
    else if (valor > no->valor)
        no->dir = inserir(no->dir, valor);
    else
        return no; 

    no->altura = 1 + max(altura(no->esq), altura(no->dir));

    int balance = fatorBalanceamento(no);

    if (balance > 1 && valor < no->esq->valor)
        return rotacaoDireita(no);

    if (balance < -1 && valor > no->dir->valor)
        return rotacaoEsquerda(no);

    if (balance > 1 && valor > no->esq->valor) {
        no->esq = rotacaoEsquerda(no->esq);
        return rotacaoDireita(no);
    }

    if (balance < -1 && valor < no->dir->valor) {
        no->dir = rotacaoDireita(no->dir);
        return rotacaoEsquerda(no);
    }

    return no;
}

void emOrdem(No *raiz) {
    if (raiz != NULL) {
        emOrdem(raiz->esq);
        printf("%d ", raiz->valor);
        emOrdem(raiz->dir);
    }
}

int main() {
    No *raiz = NULL;

    int valores[] = {10, 20, 30, 40, 50, 25};
    int n = 6;

    for (int i = 0; i < n; i++) {
        raiz = inserir(raiz, valores[i]);
    }

    printf("Percurso em ordem da Árvore AVL:\n");
    emOrdem(raiz);

    return 0;
}
