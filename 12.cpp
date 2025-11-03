#include <stdio.h>
int main() {
    int n, f, pages[50], frames[10], count = 0, pageFaults = 0;
    printf("Enter number of pages: ");
    scanf("%d", &n);
    printf("Enter page reference string: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &pages[i]);
    printf("Enter number of frames: ");
    scanf("%d", &f);

    for(int i = 0; i < f; i++) frames[i] = -1;

    for(int i = 0; i < n; i++) {
        int flag = 0;
        for(int j = 0; j < f; j++)
            if(frames[j] == pages[i]) flag = 1;

        if(flag == 0) {
            frames[count % f] = pages[i];
            count++;
            pageFaults++;
        }

        printf("\nFor page %d: ", pages[i]);
        for(int j = 0; j < f; j++)
            printf("%d ", frames[j]);
    }

    printf("\nTotal Page Faults = %d\n", pageFaults);
    return 0;
}

