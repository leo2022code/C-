#include<bits/stdc++.h>//万能头文件包含常用的c++头文件
using namespace std;
bool isprime[100000010];//用来储存100000个数是否是质数
int prime[100000010]/*用来储存在0~100000中发现的素数*/, primelen/*prime的长度*/;
void Prime (int end)//用来寻找0~100000中的素数的函数
{
	for (int i = 2; i <= end ; i++)
	{
		if (!isprime[i])
		{
			prime[++primelen] = i;
		}
		for (int j = 1; j <= primelen ; j++)
		{
			if (1LL * i * prime[j] > end)//反向判断，速度更快。乘1LL防止爆掉
			{
				break;
			}
			isprime[i * prime[j]] = true;
			
			if (1LL * i % prime[j] == 0)//乘1LL防止爆掉
			{
				break;
			}
		}
	}
}
int main ()
{
	int n, q;
	scanf ("%d%d", &n, &q);
	Prime (n);
	for (int i = 1; i <= q ; i++)
	{
		int j;
		scanf ("%d", &j);
		printf ("%d\n", prime[j]);
	}
	return 0;
}