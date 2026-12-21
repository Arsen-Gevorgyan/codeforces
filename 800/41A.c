#include <stdio.h>

int	main(void)
{
	char	s[101];
	char	t[101];
	int	i;
	int	j;

	scanf("%s", s);
	scanf("%s", t);
	i = 0;
	j = 0;
	while (s[i])
		++i;
	while (t[j])
		++j;
	if (i != j)
	{
		printf("NO\n");
		return (0);
	}
	i--;
	j = 0;
	while (t[j])
	{
		if (t[j] != s[i])
		{
			printf("NO\n");
			return (0);
		}
		++j;
		--i;
	}
	printf("YES\n");
	return (0);
}
