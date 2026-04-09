#include <stdio.h>

int main() {
    int pages, frames, i, j, k = 0, fault = 0;

    printf("Enter number of pages: ");
    scanf("%d", &pages);

    int p[pages];
    printf("Enter page sequence:\n");
    for(i = 0; i < pages; i++)
        scanf("%d", &p[i]);

    printf("Enter number of frames: ");
    scanf("%d", &frames);

    int f[frames];
    for(i = 0; i < frames; i++)
        f[i] = -1;

    for(i = 0; i < pages; i++) {
        int found = 0;

        for(j = 0; j < frames; j++) {
            if(f[j] == p[i]) {
                found = 1;
                break;
            }
        }

        if(!found) {
            f[k] = p[i];
            k = (k + 1) % frames;
            fault++;
        }
    }

    printf("Page Faults = %d\n", fault);

    return 0;
}
