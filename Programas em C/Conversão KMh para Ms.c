//Kilometros por hora para metros por segundo
#include <stdio.h>

int main()
{
    //Declaração de variaveis
    float kmh; //Kilometros por hora
    float ms; //Metros por segundo
    
    //Entrada de dados
    printf("Digite a velocidade em KM/h: ");
    scanf("%f", &kmh);
    
    //Calculo
    ms = kmh /3.6;
    
    //Saida de dados
    printf("%.2f\n", ms);

    return 0;
}
