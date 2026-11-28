#include<stdio.h>
void printTable(int n);
int main () {
    int n;
    printf("Enter number :");
    scanf("%d",&n);

    printTable(n);// Argument /Actual Parametar..
    return 0;
}
void printTable(int n) { //Parametar/Formal Parametar..
    for(int i=1;i<=10;i++) {
        printf("%d\n",n*i);
    }
}