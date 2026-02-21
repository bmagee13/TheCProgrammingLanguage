#include <stdio.h>

#define MAXLINE	1000

void itob(int n, char s[], int b);
void reverse(char s[]);

int main() {
	int n = -0xFA;
	char s[MAXLINE];

	itob(n, s, 16);

	printf("%s\n", s);
}

void itob(int n, char s[], int base) {
	int i, mod, positive, c;

	i = 0;
	positive = n >= 0;
	do {
		c = (((n % base) + base) % base);
		c += (c >= '0' && c <= '9') ? '0' : 'A' - 10;
		s[i++] = c;
	} while ((n /= base) > 0);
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
