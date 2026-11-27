// w. c.p to print reverse
#include<stdio.h>
int main() {
	int a[4] = {2,4,5,8};
	for(int i=0; i<4; i++){
		printf("enter the num");
		scanf("%d",&a[i]);
	}
	for(int i=3; i>=0; i--){
		printf("%d",a[i]);
	}
	return 0;
}
	
