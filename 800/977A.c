#include <stdio.h>

int	main(void)
{
	int	n;
	int	k;

	if (scanf("%d %d", &n, &k) != 2)
		return (1);
	if (n < 2 || n > 1000000000 || k < 0 || k > 50)
		return (0);
	while (k)
	{
		if (n % 10)
			--n;
		else
			n /= 10;
		--k;
	}
	printf("%d\n", n);
	return (0);
}
