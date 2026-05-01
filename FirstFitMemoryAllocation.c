#include <stdio.h>

int main() {
    int blocks[] = {100, 500, 200, 300, 600};
    int processes[] = {212, 417, 112, 426};

    int nb = 5; 
    int np = 4;

    int allocation[np];

    // Initialize allocation to -1 (not allocated)
    for (int i = 0; i < np; i++) {
        allocation[i] = -1;
    }

    // First Fit Algorithm
    for (int i = 0; i < np; i++) {
        for (int j = 0; j < nb; j++) {
            if (blocks[j] >= processes[i]) {
                allocation[i] = j;   // assign block j to process i
                blocks[j] = 0;
                break; // move to next process
            }
        }
    }

    // Output
    printf("Process No.\tProcess Size\tBlock No.\n");
    for (int i = 0; i < np; i++) {
        printf("%d\t\t%d\t\t", i + 1, processes[i]);
        if (allocation[i] != -1)
            printf("%d\n", allocation[i] + 1);
        else
            printf("Not Allocated\n");
    }

    return 0;
}
