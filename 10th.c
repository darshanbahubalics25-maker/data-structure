#include <stdio.h>
#define MAX 100

int main(void) {
    int HT[MAX];
    int N, m;
    int key, address;
    int i, j, count;

    printf("Enter number of employee records: ");
    scanf("%d", &N);

    printf("Enter hash table size (m): ");
    scanf("%d", &m);


    if (N <= 0 || m <= 0 || m > MAX || N > m) {
        printf("Invalid input or hash table is too small.\n");
        return 0;
    }

    for (i = 0; i < m; i++) {
        HT[i] = -1;
    }

    printf("Enter %d four-digit employee keys:\n", N);
    for (i = 0; i < N; i++) {
        scanf("%d", &key);


        address = key % m;
        count = 0;


        while (HT[address] != -1 && count < m) {
            address = (address + 1) % m;
            count++;
        }

        if (count == m) {
            printf("Hash table is full!\n");
            break;
        }

        HT[address] = key;
        printf("Key %d inserted at address %d\n", key, address);
    }


    printf("\nHash Table:\n");
    printf("Address\tKey\n");
    for (j = 0; j < m; j++) {
        if (HT[j] == -1) {
            printf("%d\tEmpty\n", j);
        } else {
            printf("%d\t%d\n", j, HT[j]);
        }
    }

    return 0;
}
