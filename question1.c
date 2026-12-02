<<<<<<< HEAD
#include<stdio.h>

int main(){
    int quantity_pens;
    int quantity_notebooks;

    float price_pens;
    float price_notebooks;

    printf(" Enter quantity of pens:");
    scanf("%d",&quantity_pens);

    printf(" Enter quantity of notebooks:");
    scanf("%d",&quantity_notebooks);

    printf(" Enter price of pens:");
    scanf("%f",&price_pens);

    printf(" Enter price of notebooks:");
    scanf("%f",&price_notebooks);

    float total= (quantity_pens*price_pens) + (quantity_notebooks*price_notebooks);
    printf("\ntotal bill: %0.2f",total);

    return 0;

}
=======
#include<stdio.h>

int main(){
    int quantity_pens;
    int quantity_notebooks;

    float price_pens;
    float price_notebooks;

    printf(" Enter quantity of pens:");
    scanf("%d",&quantity_pens);

    printf(" Enter quantity of notebooks:");
    scanf("%d",&quantity_notebooks);

    printf(" Enter price of pens:");
    scanf("%f",&price_pens);

    printf(" Enter price of notebooks:");
    scanf("%f",&price_notebooks);

    float total= (quantity_pens*price_pens) + (quantity_notebooks*price_notebooks);
    printf("\ntotal bill: %0.2f",total);

    return 0;

}
>>>>>>> f2e5e91a571c7a1cfb85d0af63bbbcd6ac124a2c
