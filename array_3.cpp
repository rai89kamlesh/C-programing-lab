//W.C.P to find the sum of even index and odd index elements seperataly
#include<stdio.h>
int main() {
	int arr[7];
	int i;
	int Esum=0;
	int Osum=0;
	for(i=0; i<=6; i++){
		printf("enter the num");
		scanf("%d",&arr[i]);
	}
	for(i=0; i<=6; i++)
	{
		if(i%2==0)
		{
			Esum=Esum+arr[i];
	    }
	}
	for(i=0; i<=6; i++)
	{
		if(i%2!=0)
		{
			Osum=Osum+arr[i];
		}
	}
	printf("%d",Esum);
	printf("%d",Osum);
	return 0;
}





