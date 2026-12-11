#include <iostream>
#include <cstdlib>
#include <time.h>
#include <string>

int main(){
    srand(time(NULL));
    int v[10];
    int value_to_find = 67;
    bool trovato = false;
    int index_found;
    for(int i=0; i<10; i++){
        v[i] = rand()%100 + 1;
        std::cout << v[i] << " ";
    }
    std::cout << "\n";
    for(int i=0; i<10; i++){
        if(v[i] == value_to_find){
            trovato = true;
            index_found = i;
            break;
        }
    }
    
    if(trovato)
        std::cout << "valore trovato in posizione " << index_found << "\n";
    else
        std::cout << "valore non trovato";
        
}
