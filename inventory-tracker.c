/*
1. Add Item
2. Display Stock
3. Update Quantity/Price:
 */
#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include<time.h>

#define LIMIT 1000

typedef enum{
	ADD_ITEM = 1,
    DISPLAY_STOCK,
    UPDATE_QUANTITY,
    UPDATE_BUYING_PRICE,
	UPDATE_SELLING_PRICE,
    EXIT_PROGRAM
}Menu;

typedef struct{
	char product_name[50];
	char product_id[50];
	int  quantity;
	double buying_price;
	double selling_price;
}Item;
void clearBuffer(void){
	int c;
	while((c = getchar() != '\n' && c != EOF));
}
int  simpleId(int *pstockIndex){
	int randNum = rand() % LIMIT;
  int Id = (*pstockIndex) + randNum;
    return Id;
}
void updateBuyingPrice(void);
void updateSellingPrice(void);

void restocking(Item stock[], int *current_stock){
	int restock = 0;
	int stockIndex;
	int *pstockIndex = &stockIndex;
	if( *current_stock == 0){
		printf("No item in stock.  go add in the with the add option!!\n ");
		return;
	}
	printf("Enter the item number you want to restock: ");
	while(scanf("%d", &stockIndex)!= 1){
		printf("\nInvalid input!:  ");
		int c;
		while((c = getchar()!= '\n' && c != EOF));
	}
	stockIndex --;
	printf("Enter the quantity being restocked: ");
	while(scanf("%d", &restock) != 1){
		printf("Invalid input!: ");
		clearBuffer();
	}
    
    stock[stockIndex].quantity += restock;
	 printf("\n\n");
}

void display_stock(Item stock[], int *total_items){
	if( *total_items == 0){
		printf("Inventory is currently empty! ");
		return;
	}
    
    printf(" \n\n---------------------\n___ AVAILABLE STOCK ___\n---------------------\n");
    for(int i = 0; i < *total_items; i++){
	printf("\n\t\t#%d item ----->>\nPruduct name: %s\nBuying price: %.2lf\nSelling Price: %.2lf\nQuantity: %d\nProduct id: %s",i+1,stock[i].product_name,stock[i].buying_price,stock[i].selling_price, stock[i].quantity,stock[i].product_id);
    printf("\n\n");
	}
}

void Add_item(Item stock[], int *total_items){
	int adding = 0;
	if(*total_items >= LIMIT){
		printf("The inventory is FULL!! \n");
	    exit(0); 
	}
    printf("How many items do you want to add: ");
	while(scanf("%d", &adding) != 1){
        printf("Invalid input");
		clearBuffer();
	}
	for(int i = 0; i < adding; i++){
	printf("**%d**\n", i+1);
	printf("Enter the Name: ");
	//should probably change this to fgets or smth
   	scanf("%s",stock[*total_items].product_name);
	
	printf("Enter the buying price: ");
	while(scanf("%lf",&stock[*total_items].buying_price) != 1){
		printf("invalid input!: ");
		clearBuffer();
	}

	printf("Enter the selling price: ");
	while(scanf("%lf",&stock[*total_items].selling_price) != 1){
		printf("Invalid input!: ");
		clearBuffer();
	}
	printf("___---------------------___\n");
    printf("\n");
	(*total_items)++;
	stock[*total_items - 1];
	}
	printf("Items added succesfully !!\n");
	printf("\n");
	return;
}

int main(void){

	Item stock[LIMIT];
    int current_stock = 0;
	int choice = 0;
	
	printf(" ____ SHOP INVENTORY ____\n");
    do{
    printf("Enter[1] Add item\nEnter[2] Display stock\nEnter[3] Update quantity\nEnter[4] Update buying price\nEnter[5] update selling price\nEnter[6] Exit the program\n\nEnter your choice: ");
	while(scanf("%d", &choice) != 1){
		printf("Invalid input!: ");
		clearBuffer();
	}

	switch(choice){
		case ADD_ITEM:
			Add_item(stock, &current_stock);
			break;
		case DISPLAY_STOCK:
			display_stock(stock, &current_stock);
			break;
		case UPDATE_QUANTITY:
			restocking(stock, &current_stock);
			break;
	 	case UPDATE_BUYING_PRICE:
			break;
		case UPDATE_SELLING_PRICE:  
		   break;	
		case EXIT_PROGRAM:
		   printf("\n\t\tThank you for using  my inventory program\n\n");
		   exit(0);
		   break;
        default:
		   printf("Invalid input: ");
		   break;
	}

	} while(choice != EXIT_PROGRAM);
    return 0;
}
//i know the code is incomplete but how im i doing so far
