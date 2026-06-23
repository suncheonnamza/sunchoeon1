#include <stdio.h>
int rectDrawArea(int w, int h);

int main(void)
{
    int x, y;
    int ss;

    x = 5;
    y = 7;
    ss = rectDrawArea(x, y);

    printf("넓이 = %d\n", ss);

    return 0;
}
int rectDrawArea(int w, int h)
{
    int i, j;
    int s;

    for(i = 0; i < h; i++) {
        for(j = 0; j < w; j++) {
            printf("*");
        }
        printf("\n");
    }

    s = w * h;
    return s;
}