#include <stdio.h>

float soma (float a, float b){

	float result = a + b;
	return result;
	
}


float subtracao (float a, float b){

	float result = a - b;
	return result;
	
}

float divisao (float a, float b){

	float result = a / b;
	return result;
	
}

float multi (float a, float b){

	float result = a * b;
	return result;
	
}

int main(){
	
	int opcao;
	float number1, number2, resultado;
	
 do {printf("1 - soma\n");
    printf("2 - subtracao\n");
    printf("3 - divisao\n");
    printf("4 - multiplicacao\n");
    printf("0 - sair\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);
    if(opcao == 0) {
    	printf("Flwwww\n");
    	break;
	}
	
	printf("Digite dois numeros: ");
	scanf("%f  %f", &number1, &number2);


	
	
	switch (opcao){
		case 1:
		resultado = soma (number1, number2);
		printf(" O resultado: %.2f", resultado);
		break;
		
		
			case 2:
		resultado = subtracao (number1, number2);
		printf(" O resultado: %.2f", resultado);
		break;
		
		
		
		case 3:
			if(	number1 == 0 || number2 == 0){
			printf("Erro: Nao a divisao por 0.");
					
				}
				else{
				
		resultado = divisao (number1, number2);
		printf(" O resultado: %.2f", resultado);}
		break;
		
		
		
			case 4:
		resultado = multi (number1, number2);
		printf(" O resultado: %.2f", resultado);
		break;
		
		
		
		
	}
}while (1);
	
	
	
	
	
	
	return 0;
}