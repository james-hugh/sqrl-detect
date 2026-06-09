#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void print_graph_of_chaos() {
    // We want to measure the overhead of many printf calls vs fewer.
    // In the real app, it prints to stdout. We'll redirect to /dev/null when running.
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        printf("%2d |", val);
        for (int j = 0; j < val; j++) {
            if (val > 15) printf("X");
            else if (val > 8) printf("*");
            else printf(".");
        }
        printf("\n");
    }
}

int main(int argc, char **argv) {
    int iterations = 100000;
    if (argc > 1) iterations = atoi(argv[1]);

    srand(42); // Deterministic for benchmark

    for (int i = 0; i < iterations; i++) {
        print_graph_of_chaos();
    }

    return 0;
}
