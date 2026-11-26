#include <stdio.h>

int factorial(int N);
int counter();

int main(){

    printf("the result is %d\n", counter());

    return 0;
}

int factorial(int N){
    int S = 1;
    for (N ; N >= 1; N--){
        S = S * N;
    }
    return S;
}

int counter(){
    int sum = 0;
    int serie;
    for (int i=1; i <= 5 ; i++){
        serie = factorial(i) / i;
        sum += serie;
    }
    return sum;
}