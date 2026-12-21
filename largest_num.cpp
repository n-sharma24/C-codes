#include<stdio.h>
int main()
{
	int i,arr[5],larg;
	printf("Enter the elements of arraay:");
	for (i=0;i<5;i++)
	{
		scanf("%d",&arr[i]);
	}
	if ((arr[0]> arr[1]) && (arr[0]>arr[2]) && (arr[0]>arr[3]) && (arr[0]>arr[4]))
	{
		larg=arr[0];
	}
	else if ((arr[1]>arr[2]) && (arr[1]>arr[3]) && (arr[1]>arr[4]))
	{
		larg=arr[1];
	}
	else if ((arr[2]>arr[3]) && (arr[2]>arr[4]))
	{
		larg=arr[2];
	}
	else if ((arr[3]>arr[4]))
	{
		larg=arr[3];
	}
	else
	{
		larg=arr[4];
	}
    int sec_large;
	for(larg<arr[i])
	{
		if ()
		{
			sec_large=arr[i];
		}
	}
		printf("The largest element is: %d",larg);
		printf("The second largest element is: %d",sec_larg);
	return 0;
}
