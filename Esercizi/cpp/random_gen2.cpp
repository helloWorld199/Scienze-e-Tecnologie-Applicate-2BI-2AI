/*
La sequenza di oggi al super enalotto è 
12
30
56
62
Sei capace di scrivere un programma che si ferma solo quando la sequenza di 8 numeri generati randomicamente è esattamente uguale a quella riportata?
*/

#include <iostream>

void genera(int *v, int index){
    int gen, n_iter = 0;
    do {
        gen = rand() % 90 + 1;
        n_iter++;
    } while(gen != v[index]);

    std::cout << "Match in posizione " << index
        << " dopo " << n_iter << " tentativi." << "Numero generato: " << gen << "\n\n";
}

int main() {
    // Write C++ code here
    int seq_vincente[4] = {12,30,56,52};
    //int estrazioni[4];

    for(int i = 0; i < 4; i++){
        genera(seq_vincente, i);
    }
    
    // Definisco estrazioni
    // Estraggo a random un numero finchè non corrisponde
    // a quello della sequenza vincente.
    

    return 0;
}
