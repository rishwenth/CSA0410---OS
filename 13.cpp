#include <stdio.h>
int main() {
    int n, f, pages[50], frames[10], recent[10], time = 0, pageFaults = 0;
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
        for(int j = 0; j < f; j++) {
            if(frames[j] == pages[i]) {
                flag = 1;
                recent[j] = ++time;
            }
        }
        if(flag == 0) {
            int min = 0;
            for(int j = 1; j < f; j++)
                if(recent[j] < recent[min]) min = j;
            frames[min] = pages[i];
            recent[min] = ++time;
            pageFaults++;
        }
        printf("\nFor page %d: ", pages[i]);
        for(int j = 0; j < f; j++)
            printf("%d ", frames[j]);
    }
    printf("\nTotal Page Faults = %d\n", pageFaults);
    return 0;
}

