# Resolução dos Exercícios

**Aluno:** Gabriel Ferreira Cavalcante

**Curso:** Bacharelado em Tecnologia da Informação (UFRN)

**Disciplina:** Estruturas de Dados Básicas

**Turma**: T04

## Exercício 2.1

**Resolução:**
Precisamos achar o menor $n > 0$ onde: $100n^2 < 2^n$
Como a função exponencial cresce mais rápido, fui testando os valores para ver onde ela ultrapassa a quadrática:
* n = 10: $100(100) = 10000$ | $2^{10} = 1024$ (Falso)
* n = 12: $100(144) = 14400$ | $2^{12} = 4096$ (Falso)
* n = 14: $100(196) = 19600$ | $2^{14} = 16384$ (Falso)
* n = 15: $100(225) = 22500$ | $2^{15} = 32768$ (Verdadeiro, $22500 < 32768$)

**Resposta:** O menor valor de n é **15**.

## Exercício 2.2

**Resolução:**
Para as trocas sucessivas serem mais rápidas, temos:
$8n^2 < 64n \log_2 n$

Dividindo tudo por $8n$:
$n < 8 \log_2 n$

Testando valores de n para achar o limite:
* n = 2: $2 < 8(1) \Rightarrow 2 < 8$ (Verdadeiro)
* n = 16: $16 < 8(4) \Rightarrow 16 < 32$ (Verdadeiro)
* n = 32: $32 < 8(5) \Rightarrow 32 < 40$ (Verdadeiro)
* n = 43: $43 < 8 \log_2 43 \approx 43.41$ (Verdadeiro)
* n = 44: $44 < 8 \log_2 44 \approx 43.67$ (Falso)

**Resposta:** O método de trocas sucessivas é melhor para **$2 \le n \le 43$**.

## Exercício 2.3

**Resolução:**
Na notação Big-O, a gente ignora as constantes e os termos de menor ordem, porque para um $n$ muito grande, só o termo de maior grau importa para a taxa de crescimento. O termo que domina aqui é o $n^3$.

**Resposta:** $O(n^3)$

## Exercício 2.4

**Resolução:**
Primeiro passei tudo para microssegundos ($\mu s$) para bater com a tabela (1 seg = $10^6 \mu s$). 
Considerei 1 mês = 30 dias e 1 ano = 365 dias. Depois, foi só igualar a função de tempo ao limite em $\mu s$ e isolar o $n$ (pegando o piso, já que $n$ é inteiro).

| $f(n)$ | 1 segundo | 1 minuto | 1 hora | 1 dia | 1 mês | 1 ano | 1 século |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| **$\log_2 n$** | $2^{10^6}$ | $2^{6 \cdot 10^7}$ | $2^{3,6 \cdot 10^9}$ | $2^{8,64 \cdot 10^{10}}$ | $2^{2,59 \cdot 10^{12}}$ | $2^{3,15 \cdot 10^{13}}$ | $2^{3,15 \cdot 10^{15}}$ |
| **$\sqrt{n}$** | $10^{12}$ | $3,6 \times 10^{15}$ | $1,29 \times 10^{19}$ | $7,46 \times 10^{21}$ | $6,71 \times 10^{24}$ | $9,94 \times 10^{26}$ | $9,94 \times 10^{30}$ |
| **$n$** | $10^6$ | $6 \times 10^7$ | $3,6 \times 10^9$ | $8,64 \times 10^{10}$ | $2,59 \times 10^{12}$ | $3,15 \times 10^{13}$ | $3,15 \times 10^{15}$ |
| **$n \log_2 n$**| $6.27 \times 10^4$ | $2.80 \times 10^6$ | $1.33 \times 10^8$ | $2.75 \times 10^9$ | $7.18 \times 10^{10}$ | $7.97 \times 10^{11}$ | $6.86 \times 10^{13}$ |
| **$n^2$** | $1000$ | $7745$ | $60000$ | $293938$ | $1.60 \times 10^6$ | $5.61 \times 10^6$ | $5.61 \times 10^7$ |
| **$n^3$** | $100$ | $391$ | $1532$ | $4420$ | $13736$ | $31593$ | $146645$ |
| **$2^n$** | $19$ | $25$ | $31$ | $36$ | $41$ | $44$ | $51$ |
| **$n!$** | $9$ | $11$ | $12$ | $13$ | $15$ | $16$ | $17$ |

## Exercício 2.5

**Resolução:**

**1)** $2^{n+1} = O(2^n)$?
$2^{n+1} = 2 \cdot 2^n$. Como 2 é só uma constante multiplicativa, a taxa de crescimento da função continua sendo $O(2^n)$. 
**Resposta:** Sim, é verdade.

**2)** $2^{2n} = O(2^n)$?
Sabemos que $2^{2n} = (2^n)^2 = 4^n$. 
A base é 4, que cresce muito mais rápido que a base 2. Não existe constante que faça $2^n$ alcançar $4^n$.

**Resposta:** Falso.

## Exercício 2.6

**Resolução:**
É só fazer a razão $\frac{T(novo)}{T(antigo)}$.

**(i) Duplicando a entrada ($2n$):**
* **(a) $n^2$:** $(2n)^2 / n^2 = 4$ -> Fica 4x mais lento.
* **(b) $n^3$:** $(2n)^3 / n^3 = 8$ -> Fica 8x mais lento.
* **(c) $100n^2$:** O 100 corta, dá o mesmo resultado da letra A (4x mais lento).
* **(d) $n \log_2 n$:** Fica um pouco mais que 2x mais lento (tende a 2x pra n gigante).
* **(e) $2^n$:** $2^{2n} / 2^n = 2^n$ -> Fica $2^n$ vezes mais lento.

**(ii) Somando 1 na entrada ($n+1$):**
* **(a) $n^2$ e (c) $100n^2$:** $\frac{n^2 + 2n + 1}{n^2} \approx 1$. O aumento é mínimo.
* **(b) $n^3$:** Aumento também é quase imperceptível para valores grandes.
* **(d) $n \log_2 n$:** Aumento muito pequeno, praticamente linear.
* **(e) $2^n$:** $2^{n+1} / 2^n = 2$. O tempo dobra só por adicionar um elemento.

## Exercício 2.7

**Resolução:**
Total de operações em 1 hora: $10^{10} \times 3600 = 3,6 \times 10^{13}$ operações. Igualando às funções:

* **(a)** $n^2 = 3,6 \times 10^{13} \Rightarrow n = 6.000.000$
* **(b)** $n^3 = 3,6 \times 10^{13} \Rightarrow n \approx 33.019$
* **(c)** $100n^2 = 3,6 \times 10^{13} \Rightarrow n^2 = 3,6 \times 10^{11} \Rightarrow n \approx 600.000$
* **(d)** $n \log_2 n = 3,6 \times 10^{13} \Rightarrow n \approx 907.000.000.000$ (resolvido por aproximação)
* **(e)** $2^n = 3,6 \times 10^{13} \Rightarrow n \approx 45$
* **(f)** $2^{2^n} = 3,6 \times 10^{13} \Rightarrow 2^n \approx 45 \Rightarrow n \approx 5$

## Exercício 2.8

**Resolução:**
Avaliando os graus e bases: raiz < linear < n log n < polinomial < exponencial.
**Ordem:** $f_2(n) \to f_3(n) \to f_6(n) \to f_1(n) \to f_4(n) \to f_5(n)$

## Exercício 2.9

**Resolução:**

**(a) $O(n^2)$ - Calculando a potência do zero a cada iteração:**
```cpp
double polinomioN2(double a[], int n, double x) {
    double soma = 0.0;
    for (int i = 0; i < n; i++) {
        double pot = 1.0;
        for (int j = 0; j < i; j++) {
            pot *= x;
        }
        soma += a[i] * pot;
    }
    return soma;
}
```

**(b) $O(n)$ - Regra de Horner:**

```cpp
double polinomioHorner(double a[], int n, double x) {
    double soma = a[n - 1]; 
    for (int i = n - 2; i >= 0; i--) {
        soma = (soma * x) + a[i];
    }
    return soma;
}
```

## Exercício 2.10

**Resolução:**

**(a) Pegando os pares onde o anterior é maior que o posterior:**

- 2 > 1. Índices: (0, 4)
- 3 > 1. Índices: (1, 4)
- 8 > 6. Índices: (2, 3)
- 8 > 1. Índices: (2, 4)
- 6 > 1. Índices: (3, 4)

**(b) O vetor com mais inversões é o ordenado de trás pra frente (ordem decrescente): $\langle n, n-1, \dots, 2, 1 \rangle$.**

O número total de inversões é a soma de PA de 1 até n-1, que dá: $\frac{n(n-1)}{2}$

**(c) Usamos a lógica do Merge Sort. Toda vez que um elemento da direita passa na frente de um da esquerda no merge, temos uma inversão:**

```cpp
#include <iostream>
#include <vector>

long long mergeContaInversao(std::vector<int>& v, int esq, int meio, int dir) {
    int n1 = meio - esq + 1;
    int n2 = dir - meio;
    std::vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++) L[i] = v[esq + i];
    for (int j = 0; j < n2; j++) R[j] = v[meio + 1 + j];

    int i = 0, j = 0, k = esq;
    long long inv = 0;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            v[k++] = L[i++];
        } else {
            v[k++] = R[j++];
            inv += (n1 - i);
        }
    }

    while (i < n1) v[k++] = L[i++];
    while (j < n2) v[k++] = R[j++];

    return inv;
}

long long mergeSort(std::vector<int>& v, int esq, int dir) {
    long long inv = 0;
    if (esq < dir) {
        int meio = esq + (dir - esq) / 2;
        inv += mergeSort(v, esq, meio);
        inv += mergeSort(v, meio + 1, dir);
        inv += mergeContaInversao(v, esq, meio, dir);
    }
    return inv;
}
```