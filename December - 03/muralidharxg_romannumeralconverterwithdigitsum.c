#include<stdio.h>
int main()
{
	char s[100];
	int res=0,cur,next,sum=0,i,temp,rem;
	fgets(s,sizeof(s),stdin);
	for(i=0;s[i]!='\0' && s[i]!='\n';i++)
	{
		if(s[i]=='I')
		{
			cur=1;
		}
		else if(s[i]=='V')
		{
			cur=5;
		}
		else if(s[i]=='X')
		{
			cur=10;
		}
		else if(s[i]=='L')
		{
			cur=50;
		}
		else if(s[i]=='C')
		{
			cur=100;
		}
		else if(s[i]=='D')
		{
			cur=500;
		}
		else if(s[i]=='M')
		{
			cur=1000;
		}
		
		if(s[i+1]=='I')
		{
			next=1;
		}
		else if(s[i+1]=='V')
		{
			next=5;
		}
		else if(s[i+1]=='X')
		{
			next=10;
		}
		else if(s[i+1]=='L')
		{
			next=50;
		}
		else if(s[i+1]=='C')
		{
			next=100;
		}
		else if(s[i+1]=='D')
		{
			next=500;
		}
		else if(s[i+1]=='M')
		{
			next=1000;
		}
		else
		{
			next=0;
		}
		if(cur<next)
		{
			res=res-cur;
		}
		else
		{
			res=res+cur;
		}
	}
	temp=res;
	while(temp>0)
	{
		rem=temp%10;
		sum=sum+rem;
		temp=temp/10;
	}
	printf("%d %d",res,sum);
	return 0;
}
