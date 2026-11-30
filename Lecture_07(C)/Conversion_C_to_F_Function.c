#include<stdio.h>
float convertTemp(float celcius);
int main () {
    float fahr=vonvertTemp(37);
    printf("Fahr:%.2f",fahr);
    return 0;
}
float convertTemp(float celcius) {
    float fahr=celcius*(9.0/5.0)+32.0;
    return fahr;
}
