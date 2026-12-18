#include<stdio.h>
#include<stdlib.h>

int main(){
	int n ;
	int choice;
	struct Books{
		int book_id;
		char title[10];
		char author[20];
		int YOP;
		int price;
	}b1;

	printf("Enter How many number of books data you want to save  : \n");
	scanf("%d",&n);

	struct Books *b ;
	b = (struct Books*) malloc(n*sizeof(struct Books));

	
		//printf("-------------------------\n");

		printf("Enter Book id : \n");
		scanf("%d",&b->book_id);
		
		printf("Enter Book Name:\n");
		scanf("%s",b->title);

		printf("Enter Author name :\n ");
		scanf("%s",b->author);

		printf("Enter YOP :\n ");
		scanf("%d",&b->YOP);

		printf("Enter Price :\n ");
		scanf("%d",&b->price);

	int count  = 1;

        while(1){
		printf("Enter  choice \n 1.Add Books \n 2.Delete book\n 3. print all books\n 4.Print book of an author\n 5.Print book publish in year\n 6.print avg price of all books 7.write books into binary files \n0.To Exit menu");
		scanf("%d",&choice);
		

		if(choice==0){
			break;
		}
        
		int id;
		char auth[10];
		int year;
		int sum;
		int avg;

		switch(choice){
			        
				case 1:
					if(count<n){
							printf("Enter Book id: ");
							scanf("%d",&b[count].book_id);
		
							printf("Enter Book Name : ");
							scanf("%s",b[count].title);
		
							printf("Enter Author Name : ");
							scanf("%s",b[count].author);

							printf("Enter YOP : ");
							scanf("%d",&b[count].YOP);

							printf("Enter Price : ");
							scanf("%d",&b[count].price);

							count++;
					}
					else{
						printf("Books are more than total memory allocated before ");
					}
					 //free(b);
					 //b = NULL;
					 break;
				
				case 2:
					
					printf("Enter A Book id number you want to delete:");

					scanf("%d",&id);
                                        for(int i = 0;i<count;i++){
					if(id == b[i].book_id){
						printf("Book found %s\n ",b[i].title);
						for(int j = i;j<count-1;j++){
							b[i] = b[j+1];
							i++;
						}
						count--;
						printf("Book deleted!\n");
						break;
					}

			        	}
					break;
				case 3:
                                        if(count == 0){
						printf("There is no data in records");
					}
					printf("Your Enter book details are : ");
					for(int i = 0;i<count;i++){
						    printf("book id : %d\n",b[i].book_id);
					            printf("book name : %s\n",b[i].title);
						    printf("book author : %s\n",b[i].author);
	 					    printf("Book yop :%d\n",b[i].YOP);
						    printf("Book price : %d\n",b[i].price);
					}
					break;
				
				case 4:
					
					for(int i = 0;i<count;i++){
						if(b[i].author == auth){
							
							 printf("book id : %d\n",b[i].book_id);
							 printf("book name : %s\n",b[i].title);
							 printf("book author : %s\n",b[i].author);
	 						printf("Book yop :%d\n",b[i].YOP);
	 						printf("Book price : %d\n",b[i].price);
							
						}
					}

					break;

				case 5:
					
					printf("Enter year to see book published in that year :");
					scanf("%d",&year);

					for(int i = 0;i<count;i++){
						if(year == b[i].YOP){
							printf("book id : %d\n",b[i].book_id);
							printf("book name : %s\n",b[i].title);
							printf("book author :%s\n",b[i].author);
							printf("book yop : %d\n",b[i].YOP);
							printf("book price : %d\n",b[i].price);
						}
					}
					break;

				case 6:
					
					 for(int i = 0;i<count;i++){
						 sum += b[i].book_id;
					}

					avg = sum/count;
					printf("Avg price of all books is : %d",avg);

					break;
				case 7:{

					FILE *fp = fopen("Books.db","wb");
					if(fp == NULL){
						printf("Failed");
						break;
					}

					size_t written = fwrite( &b1,sizeof(b1),count,fp);

					if(written == (size_t)count){
						printf("Write Successfull");
					}
					else{
						printf("not successfull");
					}

					fclose(fp);
					break;
				}

				default:
					printf("Wrong choice");
					break;
	}
	free(b);
}
				
	return 0;
}
