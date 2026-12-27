#include<stdio.h>
int main()
{
	int n,t,d,a[1000],i,j,temp=0,m=-1,s=-1;
	scanf("%d %d %d",&n,&t,&d);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			if(i<j && j-i>=d)
			{
				if(a[i]+a[j]==t)
				{
					printf("%d %d",i,j);
					temp=1;
					break;
				}
			}
			
		}
		if(temp==1)
		{
			break;
		}
	}
	if(temp==0)
	{
		printf("%d %d",m,s);
	}
	return 0;
}
