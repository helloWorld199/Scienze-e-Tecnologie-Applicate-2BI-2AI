/*
La sequenza di oggi al super enalotto è 

12
30
56
62
75
88
55
58
Sei capace di scrivere un programma che si ferma solo quando la sequenza di 8 numeri generati randomicamente è esattamente uguale a quella riportata?
*/

#include <iostream>
#include <string>
#define N_ITER 10000

void stampa(int *v, int dim, std::string nome){
    std::cout << nome << " = [";
    for(int i = 0; i < dim - 1; i++){
        std::cout << v[i] << ", ";
    }
    std::cout << v[dim - 1] << "]\n\n";
}

int main() {
    // Write C++ code here
    int estrazioni[8];
    int seq_vincente[8] = {12, 30, 56, 62, 75, 88, 55, 58};

    bool vinto = true;
    while (true){
        std::cout << " \n------------ \n";
        stampa(seq_vincente, 8, "seq_vincente");
        for(int i = 0; i < 8; i++){
            estrazioni[i]=rand() % 90 + 1;
            
        }

        stampa(estrazioni, 8, "numeri estratti");

        for(int i = 0; i < 8; i++){
            if(estrazioni[i] != seq_vincente[i]){
                vinto = false;
                break;
            }
        }

        if (vinto)
            std::cout << "Corrispondono";
        else
            std::cout << "Non corrispondono";


        std::cout << " \n------------ \n";
    }

    
        
    return 0;
}
