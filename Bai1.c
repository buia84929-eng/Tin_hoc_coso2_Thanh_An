#include <stdio.h>
int main(){
	int age;
	char name[50];
	printf ("Nhap ten cua ban: ");
	scanf ("%s",&name) ;
	printf ("Nhap vao tuoi cua ban: ");
	scanf ("%d",&age) ;
	printf ("\nTen cua ban la: %s",name);
	printf ("\nTuoi cua ban: %d ",age); 
	 return 0; 
} 
