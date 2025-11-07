#include <stdio.h> 
int main(){
	int arr[100];
	int n;
	int sum=0; 
	printf ("Nhap so luong phan tu trong day: ");
	scanf ("%d",&n) ;
	while (n<=0||n>100){
		printf ("So khong hop le\nVui long nhap lai: ");
		scanf ("%d",&n) ;
	} 
	for (int i=0;i<n;i++){
		printf("arr[%d]=",i);
		scanf ("%d",&arr[i]);  
	} 
	printf ("Day da nhap la: ");
	for (int i=0;i<n;i++){
		printf ("%d ",arr[i]); 
	} 
	for (int i=0;i<n;i++){
		if (arr[i]%2!=0){
			sum+=arr[i]; 
		} 
}
	
	printf ("\nTong cac so le trong day la: %d",sum);
    
} 
