#include<stdio.h>

void swap(void *a, void *b, size_t size)
{
    char *p = a;
    char *q = b;
    char temp;
    int i;

    for(i=0;i<size;i++)
	{
        temp = p[i];
        p[i] = q[i];
        q[i] = temp;
    }
}

int main(){
    int x = 5, y = 10;
    float f1 = 1.5, f2 = 2.5;
    char c1 = 'A', c2 = 'B';

    swap(&x, &y, sizeof(int));
    swap(&f1, &f2, sizeof(float));
    swap(&c1, &c2, sizeof(char));

    printf("%d %d\n", x, y);
    printf("%f %f\n", f1, f2);
    printf("%c %c\n", c1, c2);

    return 0;
}