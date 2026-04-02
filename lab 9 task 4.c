#include<stdio.h>

int add(int a, int b){
    return a + b;
}

int sub(int a, int b){
    return a - b;
}

int max(int a, int b) 
{
    if(a > b) return a;
    else return b;
}

int min(int a, int b){
    if(a < b) return a;
    else return b;
}

int main(){
    int (*func[4])(int,int);

    func[0] = add;
    func[1] = sub;
    func[2] = max;
    func[3] = min;

    int choice, a, b;

    printf("Enter choice (0-add,1-sub,2-max,3-min):");
    scanf("%d",&choice);

    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);

    if(choice >= 0 && choice < 4){
        printf("Result = %d\n",func[choice](a,b));
    } else {
        printf("Invalid choice");
    }

    return 0;
}