#include<stdio.h>
#include<string.h>

int main()
{
	char str[10][50];
	char temp[50];
	int n,i,j;

	printf("Enter the number of strings:");
	scanf("%d",&n);

	for(i = 0; i < n ; i++)
	{
		printf("Enter string %d",i+1);
		scanf("%s",str[i]);
	}

	//sort strings alphabetically
	for(i = 0; i < n; i++)
	{
		for(j=i+1; j <n; j++)
		{
			if(strcmp(str[i],str[j]) > 0 )
			{
				strcpy(temp,str[i]);
				strcpy(str[i],str[j]);
				strcpy(str[j],temp);
			}
		}
	}

	printf("Sorted strings:\n");

	for (i = 0;i < n; i++)
	{
		printf("%s\n",str[i]);
	}
}
					
				
