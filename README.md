# include 
使用命名空间std;
布尔型 isprime[100000010];
向量 <整数> 小质数 (整数 r)
{
	memset (isprime, 0, sizeof (isprime));
	r = sqrt(r);
	vector <int> primes = {0};
	int lp = 0;
	for (int i = 2; i <= r ; i++)
	{
		if (!isprime[i])
		{
			lp++;
			primes.push_back (i);
		}
		for (int j = 1; j <= lp; j++)
		{
			if (i * primes[j] <= r)
			{
				isprime[i * primes[j]] = true;
			}
			if (i % primes[j] == 0)
			{
				break;
			}
		}
	}
	返回素数;
}
向量 <整数> Qprime (整数 l, 整数 r)
{
	向量 <整数> 素数 = 小素数 (r);
	int lp = primes.size () - 1;
	memset (isprime, 0, sizeof (isprime));
	对于 (int i = 1; i <= lp; i++)
	{
		int p = primes[i];
		for (long long j = max (1LL * p * p, 1LL * (l + p - 1) / p * p); j <= r; j += p)//区间筛
		{
			是质数[j - l] = 真;
		}
	}
	int li = r - l + 1;
	for (int i = sqrt (r); i <= li ; i++)
	{
		if (!isprime[i])
		{
			primes.push_back (i + l);
		}
	}
	返回素数;
}
布尔值isp（整数s）
{
	字符串 x = 转换为字符串 (s);
	int l = 0, r = x.size () - 1;
	while (l < r)
	{
if (x[l] != x[r])
		{
			return false;
		}
		l++, r--;
	}
	return true;
}
int main ()
{
	int l, r;
	cin >> l >> r;
	向量 <整数> 素数 = Qprime (l, r);
	int lp = primes.size () - 1;
/*	对于 (int i = 1; i <= lp; i++)
	{
		cout << primes[i] << "\n";
	}*/
	对于 (int i = 1; i <= lp; i++)
	{
		if (isp (primes[i]) && primes[i] >= l)
		{
			cout << primes[i] << "\n";
		}
	}
	return 0;
}
