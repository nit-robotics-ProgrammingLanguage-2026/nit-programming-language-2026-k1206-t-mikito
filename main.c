#include <stdio.h>

#define SIZE 10

int main(void)
{
    int table[SIZE];
    for (int i = 0; i < SIZE; i++) table[i] = -1;

    int n, key, target;
    if (scanf("%d", &n) != 1) return 0;
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &key);
        for (int step = 0; step < SIZE; step++) {
            int pos = (key + step) % SIZE;
            if (table[pos] == key) break;
            if (table[pos] == -1) {
                table[pos] = key;
                break;
            }
        }
    }
    
    scanf("%d", &target);
    for (int step = 0; step < SIZE; step++) {
        int pos = (target + step) % SIZE;
        if (table[pos] == target) {
            printf("idx=%d probes=%d\n", pos, step + 1);
            return 0;
        }
        if (table[pos] == -1) {
            printf("idx=-1 probes=%d\n", step + 1);
            return 0;
        }
    }
    
    printf("idx=-1 probes=%d\n", SIZE);
    return 0;
}
