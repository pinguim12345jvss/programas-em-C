//Calculo latas de tinta
#include <stdio.h>
#include <math.h>

int main()
{
    //Declaração das variaveis
    
    float altura, raio; //Altura e raio do tanque
    float preço; //Preço da lata de tinta
    float tinta; //Lata de tinta
    float litro; //Litro de tinta
    float area, custo; //Area do cilindro e custo
    float latas; //Latas de tinta
    
    //Entrada de dados
    
    printf("Insira a altura do tanque (em metros): ");
    scanf("%f", &altura);
    printf("Insira o raio do tanque(em metros): ");
    scanf("%f", &raio);
    printf("Insira o preço da lata de tinta:R$ ");
    scanf("%f", &preço);
    
    //Calculo
    
    area = 2 * M_PI * raio * (altura + raio); //Formula da area 
    litro = area / 3.0; // Cada litro pinta 3 m²
    latas = (litro / 5.0);
    custo = latas * preço;
    
    //Saida de dados
    
    printf("\nÁrea do tanque: %.2f m²\n", area);
    printf("Quantidade de latas de tinta necessárias: %.2f\n", latas);
    printf("Custo total: R$ %.2f\n", custo);

    
    

    return 0;
}