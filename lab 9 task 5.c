#include<stdio.h>

void sum(int *row, int n){
    int i, s = 0;
    for(i=0;i<n;i++){
        s += row[i];
    }
    printf("%d\n", s);
}

void max(int *row, int n){
    int i, m = row[0];
    for(i=1;i<n;i++) {
        if(row[i] > m) m = row[i];
    }
    printf("%d\n", m);
}

void reverse(int *row, int n){
    int i;
    for(i=n-1;i>=0;i--){
        printf("%d ", row[i]);
    }
    
}

int main(){
    int a[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};
    void (*func)(int*,int);

    int choice;
    printf("Enter choice (1-sum,2-max,3-reverse):");
    scanf("%d",&choice);

    int i;
    for(i=0;i<3;i++){
        if(choice == 1) func = sum;
        else if(choice == 2) func = max;
        else if(choice == 3) func = reverse;
        else {
            printf("Invalid choice\n");
            return 0;
        }

        func(a[i], 3);
    }

    return 0;
}