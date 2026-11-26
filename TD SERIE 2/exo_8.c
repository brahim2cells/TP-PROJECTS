#include <stdio.h>
#include <string.h>

typedef struct{
    char name[50];
    char author[50];
    float price;
}BOOK;

int main(){

    int i, lowest_index, highest_index;
    BOOK books[3];

    for (int i = 0; i < 3; i++){
        printf("BOOK %d\n", i+1);
        getchar();
        printf("enter the name of the book:");
        fgets(books[i].name, sizeof(books[i].name), stdin);
        books[i].name[strlen(books[i].name) - 1] = '\0';

        getchar();
        printf("enter the name of the author:");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strlen(books[i].author) - 1] = '\0';

        printf("enter the price:");
        scanf("%f", &books[i].price);
    }

    float min = books[0].price;
    for (int i = 1; i < 3; i++){
        if (books[i].price < min){
            min = books[i].price;
            lowest_index = i;
        }
        else{
            lowest_index = 0;
        }
    }

    float max = books[0].price;
    highest_index = 0;
    for (int i = 1; i < 3; i++){
        if (books[i].price > max){
            max = books[i].price;
            highest_index = i;
        }
    }

    printf("The most expensive book is BOOK %d\n",highest_index+1);
    printf("title: %s\n", books[highest_index].name);
    printf("author: %s\n", books[highest_index].author);
    printf("price: %.2f\n", books[highest_index].price);

    printf("The least expensive book is BOOK %d\n",lowest_index+1);
    printf("title: %s\n", books[lowest_index].name);
    printf("author: %s\n", books[lowest_index].author);
    printf("price: %.2f\n", books[lowest_index].price);


    return 0;
}