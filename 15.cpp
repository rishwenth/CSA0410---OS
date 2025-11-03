#include <stdio.h>
int main() {
    int files[50], index[50], startBlock, length, n, i, j;
    for(i = 0; i < 50; i++) files[i] = 0;

    printf("Enter number of files: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter start block and length of file %d: ", i+1);
        scanf("%d %d", &startBlock, &length);
        for(j = startBlock; j < startBlock + length; j++) {
            if(files[j] == 0)
                files[j] = 1;
            else {
                printf("Block %d already allocated!\n", j);
                break;
            }
        }
        if(j == startBlock + length)
            printf("File %d allocated from %d to %d\n", i+1, startBlock, j-1);
    }

    printf("\nBlock Allocation Table:\n");
    for(i = 0; i < 50; i++)
        printf("%d ", files[i]);
    return 0;
}

