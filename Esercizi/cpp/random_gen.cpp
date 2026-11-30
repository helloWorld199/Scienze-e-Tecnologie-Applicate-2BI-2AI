#include <iostream>
#include <cstdlib>
#include <time.h>

int main() {

    srand(time(NULL));
    
    int n = 12;
    int gen;
    int n_iter = 0;

    do {
        gen = rand() % 90 + 1;
        n_iter++;
        std::cout << gen << " ";
    } while(gen != n);

    std::cout << "\nMatch dopo " << n_iter << " iterazioni";
    return 0;
}
