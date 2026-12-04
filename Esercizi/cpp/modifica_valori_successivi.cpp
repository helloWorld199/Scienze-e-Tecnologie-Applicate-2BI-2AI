#include <iostream>
#include <cstdlib>
#include <time.h>

int main(){
    srand(time(NULL));
    int v[10];
    for(int i = 0; i < 10; i++){
        v[i] = i;
    }
    
    int idx = rand() % 10;
    std::cout << "Indice randomico: " << idx << std::endl;
    int value = rand() % 255;
    std::cout << "Valore randomico: " << value << std::endl;
    v[idx] = value;
    
    // modifica i successivi
    // LOOP finchè non finisce l'array
        // mi sposto in posizione "+1"
        // aggiungo 1 a value
        // modifico la cella corrente con value
    for(int j = idx+1; j < 10; j++){
        value++; //oppure value = value+1;
        v[j] = value;
    }
    for(int i = 0; i < 10; i++){
        std::cout << v[i] << " ";
    }
    // modifica i successivi
    
}
