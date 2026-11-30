/* W.C.P TO READ MUITIPLE POSITIVE AND NEGATIVE ELEMENT INTO AN ARRAY AND SEPRATE THE POSITIVE AND NEGATIVE ELEMENT.
DISPLAY EACH POSITIVE AND NEGATIVE ELEMENT SEPERATEDLY WITHOUT USING SORTING METHODE*/
#include<stdio.h>
int main() {
	int x;
	int i;
	printf("enter the value");
	scanf("%d",&x);
int arr[100];
for(i=0; i<x; i++){
	printf("enter the num");
	scanf("%d",&arr[i]);
}
for(i=0; i<x; i++){
	if(arr[i]>0){
		printf("%d",arr[i]);
	}
}
for(i=0; i<x; i++){
	if(arr[i]<0){
		printf("%d",arr[i]);
	}
}
return 0;	
}
