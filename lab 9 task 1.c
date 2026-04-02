#include<stdio.h>

int main(){
    int a[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};
    int (*p[3])[3];
    int i,j;

    for(i=0;i<3;i++){
        p[i] = &a[i];
    }

    int (*temp)[3];
    temp = p[0];
    p[0] = p[2];
    p[2] = temp;

    for(i=0;i<3;i++)
	{
        for(j=0;j<3;j++)
		{
            printf("%d ", (*p[i])[j]);
        }
    }

    return 0;
}