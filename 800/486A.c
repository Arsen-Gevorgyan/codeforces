#include <stdio.h>

int	main(void)
{
	long long int	n;
	long long int	res;

	scanf("%lld", &n);
	if (n < 1 || n > 1000000000000000)
		return (0);
	res = 0;
	if (n & 1)
		res = -((n + 1) / 2);
	else
		res = n / 2;
	printf("%lld\n", res);
	return (0);
}
