#include <stdio.h>

#define MAXLINE	1000

void itoa(int n, char s[]);
void reverse(char s[]);

int main() {
	int n = -8675309;
	char s[MAXLINE];

	itoa(n, s);

	printf("%s\n", s);
}

void itoa(int n, char s[]) {
	int i, positive;

	i = 0;
	positive = n >= 0;
	do {
		s[i++] = positive ? (n % 10) + '0' : ((10 - (((n % 10) + 10) % 10)) % 10) + '0';
	} while ((n /= 10) != 0);
	if (!positive)
		s[i++] = '-';
	s[i] = '\0';
	reverse(s);
	return;
}

void reverse(char s[]) {
	int i, len, c;
	for (len = 0; s[len] != '\0'; ++len)
		;
	for (i = 0; i < len / 2; ++i) {
		c = s[i];
		s[i] = s[len - i - 1];
		s[len - i - 1] = c;
	}
	return;
}
