#include<stdio.h>
int main()
{
	int n,a[100],i,phase=1;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++)
	{
		if(a[i]==a[i-1])
		{
			phase=0;
			break;
		}
		if(phase==1)
		{
			if(a[i]<a[i-1])
			{
				phase=2;
			}
		}
		else if(phase==2)
		{
			if(a[i]>a[i-1])
			{
				phase=3;
			}
		}
		else if(phase==3)
		{
			if(a[i]<a[i-1])
			{
				phase=0;
				break;
			}
		}
	}
	if(phase==3)
	{
		printf("true");
	}
	else
	{
		printf("false");
	}
	return 0;
}
