#include <stdio.h>



	float contmedia(int v[], int tamanho) {
	    int soma = 0;
	    for (int i = 0; i < tamanho; i++) {
	        soma += v[i];
	    }
	    return (float)soma / tamanho;
	}


	int numaior(int v[], int tamanho) {
	    int maior = v[0];
	    for (int i = 1; i < tamanho; i++) {
	        if (v[i] > maior) {
	            maior = v[i];
	        }
	    }
	    return maior;
}


	int numenor(int v[], int tamanho) {
	    int menor = v[0];
	    for (int i = 1; i < tamanho; i++) {
	        if (v[i] < menor) {
	            menor = v[i];
	        }
	    }
	    return menor;
	}


	int pares(int v[], int tamanho) {
	    int pares = 0;
	    for (int i = 0; i < tamanho; i++) {
	        if (v[i] % 2 == 0) {
	            pares++;
	        }
	    }
	    return pares;
}

	int main() {
	    int vetor[10];
	    int tamanho = 10;
	
	
	    printf("Digite 10 numeros inteiros: ");
	    for (int i = 0; i < tamanho; i++) {
	        scanf("%d", &vetor[i]);
    }


    float media = contmedia(vetor, tamanho);
    int maior = numaior(vetor, tamanho);
    int menor = numenor(vetor, tamanho);
    int numpares = pares(vetor, tamanho);


	    printf("\nMedia: %.2f\n", media);
	    printf("Maior numero: %d\n", maior);
	    printf("Menor numero: %d\n", menor);
	    printf("Quantidade de numeros pares: %d\n", numpares);




    return 0;
}

