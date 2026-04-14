#include <stdio.h>

int main() {

    printf("Hola Mundo\n");

    int var = 989;

    int *p_var;

    p_var = &var;

    printf("Contenido del Puntero: %d\n", *p_var);
    printf("Direccion de memoria almacenada por el Puntero: %p\n", p_var);
    printf("Direccion de memoria de la Variable: %p\n", &var);
    printf("Direccion de memoria del Puntero: %p\n", &p_var);
    printf("Tamanio de memoria utilizado por la Variable: %d\n", sizeof(var));

    return 0;
}