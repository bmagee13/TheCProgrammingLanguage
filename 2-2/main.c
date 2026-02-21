#include <stdio.h>

#define MAXLINE	1000

int mygetline(char line[], int limit);

int main() {
	char line[MAXLINE];

	while (mygetline(line, MAXLINE) > 0)
		printf("%s", line);
}

int mygetline(char s[], int lim) {
	int i, c;

	for (i = 0; i < lim - 1; ++i) {
		c = getchar();
		if (c == EOF) {
			break;
		} else if (c == '\n') {
			break;
		} else {
			s[i] = c;
		}
	}
	if (c == '\n') {
		s[i] = c;
		++i;
	}
	s[i] = '\0';
	return i;
}
