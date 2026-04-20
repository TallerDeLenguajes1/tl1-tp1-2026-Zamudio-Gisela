#include <stdio.h>

// a)
int cuadrado1(int num)
{
    return num * num;
};

// b)
void cuadrado2(int *p)
{
    *p = *p * *p;
};

// c)
void mostrarDatos(int var)
{
    printf("Direccion de memoria de la variable ingresada: %p\n", &var);
    printf("Contenido de la variable ingresada: %d\n", var);
};
// d)
void invertir(int *p_1, int *p_2)
{
    int aux = *p_1;
    *p_1 = *p_2;
    *p_2 = aux;
};
// e)
void orden(int *p_1, int *p_2)
{
    if (*p_1 > *p_2)
    {
        invertir(p_1, p_2);
    }
}

int main()
{
    // Usando la funcion "invertir":
    printf("\nIngrese dos numeros para usar la funcion 'invertir':\n");
    int numero1, numero2;

    scanf("%d", &numero1);
    scanf("%d", &numero2);

    printf("Numero 1 ingresado = %d\n", numero1);
    printf("Numero 2 ingresado = %d\n", numero2);

    int *p1 = &numero1;
    int *p2 = &numero2;

    invertir(p1, p2);

    printf("Numero 1 despues de 'invertir'= %d\n", numero1);
    printf("Numero 2 despues de 'invertir'= %d\n", numero2);

    // Usando la funcion "orden":
    printf("\nIngrese dos numeros para usar la funcion 'orden':\n");
    int numero3, numero4;

    scanf("%d", &numero3);
    scanf("%d", &numero4);

    printf("Numero 1 ingresado = %d\n", numero3);
    printf("Numero 2 ingresado = %d\n", numero4);

    int *p3 = &numero3;
    int *p4 = &numero4;

    orden(p3, p4);

    printf("Numero 1 despues de 'orden'= %d\n", numero3);
    printf("Numero 2 despues de 'orden'= %d\n", numero4);

    return 0;
}