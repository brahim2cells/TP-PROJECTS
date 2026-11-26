#include <stdio.h>

typedef enum{
    FAIL, SUCCESS
}eligibility;

int main(){

    int modules;
    float sum=0, average, grades[modules];
    eligibility status;

    printf("Hello student!\nEnter the number of modules: ");
    scanf("%d", &modules);

    printf("Enter your grades: \n");
    for (int i=0; i < modules; i++){
        printf("module %d: ", i+1);
        scanf("%f", &grades[i]);
        sum += grades[i];
    }

    average = sum / modules;
    
    if (average >= 10){
        status = SUCCESS;
    }
    else{
        status = FAIL;
    }
    
    if (status == SUCCESS){
        printf("CONGRATULATION! you passed to the second year\n");
    }
    else{
        printf("You failed!\n");
    }

    return 0;
}