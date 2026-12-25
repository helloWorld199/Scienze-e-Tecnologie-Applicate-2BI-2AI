// Example program
#include <iostream>
#include <cstdlib>
#include <time.h>
#include <cmath>

#define ALTEZZA_CHIOMA 12
#define ALTEZZA_TRONCO 6
#define PROB_PALLINA 0.6 // Parametro reale in [0,1]. 0=min;1=max;

#define MAX_ASTERISCHI 2*ALTEZZA_CHIOMA-1 // numero di asterischi nell'ultimo livello = 2*ALTEZZA_CHIOMA + 1 (es sotto)
// EXTRA:
int main() {
    
    for(int j=0; j<(MAX_ASTERISCHI)/2; j++){
        std::cout<< " ";
    }
    std::cout << "^\n";
    
    /* Chioma.
    // Numero di asterischi nell'ultimo livello: 2*ALTEZZA_CHIOMA - 1.
    // Infatti, ad ogni livello ci sono 2*n - 1 asterischi,
    // dove n è il numero del livello.

    //      *       <- livello n = 1 ==> 2*n - 1 = 2*1 - 1 = 1 asterisco
    //     ***      <- livello n = 2 ==> 2*n - 1 = 2*2 - 1 = 3 asterischi
    //    *****     <- livello n = 3 ==> 2*n - 1 = 2*3 - 1 = 5 asterischi
    //   *******    <- livello n = 4 ==> 2*n - 1 = 2*4 - 1 = 7 asterischi
    //      .  .  .
    //
    // ***********  <- livello n = ALTEZZA_CHIOMA
    //                  ==> 2*n - 1 asterischi.
    //
    // Per centrare ogni livello, il numero di spazi iniziali
    // diminuisce di uno ad ogni livello:
    // spazi = ALTEZZA_CHIOMA - n.
            
    */  
    for(int asterischi = 1; asterischi <= MAX_ASTERISCHI;){
        //spazi prima
        for(int j=0; j<ALTEZZA_CHIOMA-std::ceil(asterischi/2)-1; j++){
            std::cout<<" ";
        }
        //asterischi o, a random, palline
        for(int j=0; j<asterischi; j++){
            float dado = rand() % 1000/1000.0;
            if(dado < PROB_PALLINA)
                std::cout << "o";
            else
                std::cout<<"*";
        }
        
        //prossimo giro fai due asterischi in più
        asterischi+=2;
        //vai a capo e riparti
        std::cout<<"\n";
    }
    
    /* Tronco
    
    */
    for(int i = 0; i < ALTEZZA_TRONCO; i++)
    {
        for(int j=0; j<(MAX_ASTERISCHI)/2; j++){
            std::cout<< " ";
        }
        std::cout << "*\n";
    }
    return 0;
}




