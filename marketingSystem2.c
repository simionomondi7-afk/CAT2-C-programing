#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct product {
    char name[50];
    char category[30];
    char seller[50];
    char phone[20];
    float price;
    int quantity;
};
void addProduct(){
    struct product p;

    FILE *file = fopen("market.dat","ab");

    if(file == NULL ){
        printf("error opening market file\n");
        return;
    }
    printf("\n----ADD A PRODUCT-----");

    printf("product name: ");
    scanf(" %49[^\n]", p.name);

    printf("category: ");
    scanf(" %29[^\n]",p.category );

    printf("seller name: ");
    scanf(" %49[^\n]", p.seller);

    printf("phone number: ");
    scanf(" %19s", p.phone);

    printf("price(ksh): ");
    scanf("%f", &p.price);

    printf("quantity available: ");
    scanf("%d", &p.quantity);

    fwrite(&p, sizeof(struct product), 1, file);
    fclose(file);
    printf("\nproduct added succesfully\n");

}
void viewProducts(){
     struct product p;

     FILE *file = fopen("market.dat", "rb");
     if (file == NULL){
        printf("\nNo products available yet!\n");
        return;
     }
     printf("\n======COMMUNITY MARKET=====\n");

     while (fread(&p, sizeof(struct product), 1, file) == 1){
        printf("\nproduct: %s\n", p.name);
        printf("category: %s\n", p.category);
        printf("seller: %s\n", p.seller);
        printf("phone: %s\n", p.phone);
        printf("price: ksh %.2f\n", p.price);
        printf("quantity: %d\n", p.quantity);
        printf("--------------------------------------\n");

     }fclose(file);

}
int main(){
    int choice;

    do{
      printf("\n================================\n");
      printf("      COMMUNITY DIGITAL MARKET\n");
      printf("===================================\n");
      printf("1. add product\n");
      printf("2. view products\n");
      printf("3. Exit\n");
      printf("enter your choice: ");

      if(scanf("%d", &choice) != 1){
        printf("invalid input\n");
        break;
      }
      switch(choice){
    case 1:
        addProduct();
        break;

    case 2:
        viewProducts();
        break;

    case 3:
        printf("thank you for using our market!\n");
        break;
    default:
          printf("Invalid choice try again\n");

      }

    }while(choice != 3);
    return 0;



}
