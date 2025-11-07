#include <stdio.h>
int main(){
	int age;
	printf ("Nhap tuoi cua ban: ");
	scanf ("%d",&age);
	while (age<=0||age>123){
		printf ("Tuoi khong hop le\nVui long nhap lai: ");
		scanf("%d",&age);	 
	}
	 if (age<=12){
	 	printf ("Tre con"); 
	 } else if( age <=17){
	 	printf ("Thanh thieu nien "); 
	 } else if (age <=59){
	 	printf ("Nguoi lon"); 
	 } else {
	 	printf ("Nguoi cao tuoi"); 
	 } 
} 
