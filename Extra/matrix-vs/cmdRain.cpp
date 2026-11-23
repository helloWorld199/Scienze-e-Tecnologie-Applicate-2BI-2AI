
#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <chrono>
#define DEBUG(x) OutputDebugStringA((std::string(x) + "\n").c_str())
#include "Matrix.h"

#define HEIGHT 50
#define WIDTH 120

int main()
{
    srand(time(NULL));
    int n_iter = 0;

    Matrix m(WIDTH, HEIGHT);

    const auto start_time{ std::chrono::steady_clock::now() };

    while(true){
        int h = rand() % (HEIGHT);
        int w = rand() % (WIDTH);
        if (n_iter % 2 == 0) {
            m.set(w, h, ' ');
            m.set(w, h+1, ' ');
            m.set(w, h-1, ' ');
            m.set(w+1, h, ' ');
            m.set(w-1, h, ' ');
        }
        if (n_iter % 4 == 0) {
            char c = rand() % 255;
            m.set(w, h, c);
        }
        m.set(0, 0, n_iter);
        n_iter++;

        const std::chrono::duration<double> time_ms{ std::chrono::steady_clock::now() - start_time };

        //DEBUG("Loop iteration");
        //DEBUG(std::to_string(n_iter));
        //DEBUG("Elapsed: " + std::to_string(time_ms.count()));        
        m.set_time(time_ms);
    }

}
