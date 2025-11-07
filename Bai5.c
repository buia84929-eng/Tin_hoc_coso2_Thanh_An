#include <stdio.h>
int main (){
	int n1,n2;
	int choice; 
	do{
		printf ("\n-------MENU---------\n");
		printf ("1.Tinh tong hai so\n");
		printf ("2.Tinh hieu hai so\n");
		printf ("3.Tich hai so\n");
		printf ("4.Thoat\n");
		printf ("Chon chuc nang: ") ;
		 scanf ("%d",&choice) ;
		 switch (choice){
		 	case 1 :{
		 		printf ("Nhap so thu nhat: ");
				 scanf ("%d",&n1);
				 printf ("Nhap so thu hai: ");
				 scanf ("%d",&n2);
				 int sum=n1+n2;
				 printf ("Tong hai so la: %d",sum); 
				break;
			 }
			case 2 :{
		 		printf ("Nhap so thu nhat: ");
				 scanf ("%d",&n1);
				 printf ("Nhap so thu hai: ");
				 scanf ("%d",&n2);
				 int diff = n1-n2;
				 printf ("Hieu hai so la: %d",diff);
		     	break; 
			  
		     } 
		     case 3 :{
		 		printf ("Nhap so thu nhat: ");
				 scanf ("%d",&n1);
				 printf ("Nhap so thu hai: ");
				 scanf ("%d",&n2);
				 int product=n1*n2;
				 printf ("Tich hai so la: %d",product);
				 break; 
         	}
			 case 4:{
			 	printf("Thoat chuong trinh "); 
				break;
			 }
			  default :
			  {
			  	printf ("Lua chon khong hop le\nHay nhap lai "); 
			   } 
            }
} while (choice!=4); 
 } 
