/*
 * Simple factorial calculator
 *
 * Use this code as a toolbox to test tools like gdb and profiling
 *
 */


#include <iostream>


// Funcion recursiva para calcular el factorial de un numero
//
//


long long factorial(int n){
    // Caso base: 0! es 1
    if (n == 0){
        return 1;
    }

    // ERROR DE LOGICA INTENCIONAL
    //  Para n < 0, esto causaría un bucle infinito 
    //  DEBERIA includir 'if (n < 0) return -1;' o lanzar una excepcion
    //

    // Paso recursivo
    //
    long long result = n * factorial(n - 1);

    // NOTA : Para valores de n > 20, long long desbordara
    return result;

}

void run_example(int num){  
    long long result = factorial(num);
    std::cout << "El factorial de " << num << " es: " << result << std::endl;


}


int main(){
    // Ejemplo de un caso normal
    run_example(5);

    // Ejemplo de caso problematico (negativo)
    // Esto causara un fallo de desboradamiento de pila
    // run_example(-1); ; // Descomentar esta linea para probar el fallo

    return 0;

}
