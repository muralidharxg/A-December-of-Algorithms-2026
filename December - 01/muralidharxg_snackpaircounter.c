#include<stdio.h>
int main()
{
	int n,a[1000],target,res=0,i,j;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&target);
	for(i=0;i<n;i++)
	{
		for(j=i+2;j<n;j++)
		{
			if(a[i]+a[j]==target)
			{
				res=res+1;
			}
		}
	}
	printf("%d",res);
	return 0;
}
