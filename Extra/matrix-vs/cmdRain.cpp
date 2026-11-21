
#include <iostream>
#include <stdlib.h>
#include <time.h>
#include "Matrix.h"

#define HEIGHT 48
#define WIDTH 100
#define N_SYMBOLS WIDTH*HEIGHT/2

char data[HEIGHT][WIDTH] = {' '};

std::vector<std::tuple<int, int>> symbols(N_SYMBOLS);


int main()
{
    srand(time(NULL));
    int n_iter = 0;

    Matrix m(WIDTH, HEIGHT);

    while(true){
        int h = rand() % (HEIGHT + 1);
        int w = rand() % (WIDTH + 1);
        if (n_iter % 2 == 0) {
            m.set(w, h, ' ');
        }
        if (n_iter % 5 == 0) {
            char c = rand() % 128;
            m.set(w, h, c);
        }
        m.set(0, 0, n_iter);
        n_iter++;
    }

}
