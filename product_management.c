#include <stdio.h>
#include <stdlib.h>

int main() {
    struct product {
        int product_id;
        char name[10];
        char category[10];
        int quantity;
        int price;
    };

    int n;
    printf("Enter the product number (How many products you want to add initially): ");
    scanf("%d", &n);

    struct product *p = (struct product *)malloc(n * sizeof(struct product));
    if (p == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    int count = 0;

   
    
      
        printf("Enter product id : ");
        scanf("%d", &p->product_id);

        printf("Enter name of product : ");
        scanf("%s", p->name);

        printf("Enter category : ");
        scanf("%s", p->category);

        printf("Enter quantity: ");
        scanf("%d", &p->quantity);

        printf("Enter price: ");
        scanf("%d", &p->price);
        
        count++;
    

    int choice;
    int productid;
    int found = 0;

    while (1) {
  
        printf("Enter choice:\n 1. To add product\n 2. Display\n 3. Delete\n 4. Search product\n 5. Display with quantity below a limit\n 6. Display most Expensive product\n 7. Saved products in binary file\n 8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:{
                
		printf("Enter product id :");
		scanf("%d",&productid);

		for(int i = 0;i<count;i++){
			if(productid == p[i].product_id){
				printf("product id exists");
				found = 1;
				break;
			}

		}

		if(found==0){
		
		p[count].product_id = productid;

                printf("Enter name of product : ");
                scanf("%s", p[count].name);

                printf("Enter category : ");
                scanf("%s", p[count].category);

                printf("Enter quantity: ");
                scanf("%d", &p[count].quantity);

                printf("Enter price: ");
                scanf("%d", &p[count].price);
                
                printf("Product added successfully\n");
                count++; 
                break;
            }
	}

            case 2: {
                if (count == 0) {
                    printf("No products to display.\n");
                    break;
                }
                printf("\nYour Entered Products are:\n");
                for (int i = 0; i < count; i++) {
                 
                    printf("Product id : %d\n", p[i].product_id);
                    printf("Name of product : %s\n", p[i].name);
                    printf("Product category : %s\n", p[i].category);
                    printf("Product quantity : %d\n", p[i].quantity);
                    printf("Product price : %d\n", p[i].price);
		}
		break;
            }

            case 3: {
                if (count == 0) {
                    printf("No products available to delete.\n");
                    break;
                }
                int productid, found = 0;
                printf("Enter Product id you want to delete : ");
                scanf("%d", &productid);

                for (int i = 0; i < count; i++) {
                    if (productid == p[i].product_id) {
                        for (int j = i; j < count - 1; j++) {
                            p[j] = p[j + 1];
                        }
                        count--;
                        found = 1;
                        printf("Product deleted successfully.\n");
                        break;
                    }
                }
                if (!found) {
                    printf("Product with ID %d not found.\n", productid);
                }
                break; // Essential: prevents falling through to default
            }


	   case 4:{
		int id;
		printf("Enter id of product you want to search: ");
    		scanf("%d",&id);

		for(int i = 0;i<count;i++){
			if(id == p[i].product_id){
				printf("Product found\n");

				printf("product id : %d\n",p[i].product_id);
				printf("product name : %s\n",p[i].name);
				printf("product category : %s\n",p[i].category);
				printf("product quantity : %d\n",p[i].quantity);
				printf("product price : %d\n",p[i].price);
			}
		}
		break;
	
	}

	  case 5:{
		int limit;
		printf("\nEnter quantity below which you want to print products with their quantities:");
		scanf("%d",&limit);

		for(int i = 0;i<count;i++){
			if(limit > p[i].quantity){
				printf("\nproduct name : %s\t\n",p[i].name);
				printf("product quantity %d\n",p[i].quantity);
			}
		}
	}
		break;

	case 6:{  //most expensive product
		int i = 0;
		int j;
		int max = p[0].price;

		for(int i = 1 ;i<count;i++){
			if(max<p[i].price){
				max = p[i].price;
				j=i;
			}
		}

		printf("Element name :%s\t price = %d" , p[j].name , max);
		break;
	}

	case 7:{
	       //writing to binary file
	      FILE *fp;
	      fp = fopen("Products.db","wb");

	      if(fp == NULL){
		      break;
		}

	      size_t write = fwrite(&p,sizeof(p),count,fp);

	      if(write == count){
		      printf("write successfull");
		}
	      else{
		      printf("Write failed");
		}

	      fclose(fp);
    }
        break;


        case 8: {
                free(p);
                printf("Exiting program...\n");
                return 0;
            }

            default: {
                printf("Enter Valid choice!\n");
                break;
            }
        }
    }

    return 0;
}

