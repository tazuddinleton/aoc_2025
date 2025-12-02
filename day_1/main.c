

#include <ctype.h>
#include <stdio.h>
int main(int arc, char *argv[]) {

	FILE *f = fopen("./input.txt", "r");

	int dial_start = 50;
	char line[5];

	int c, idx, is_right;

	idx = 0;

	while ((c = fgetc(f)) != EOF) {
		if (c == 'R') {
			is_right = 1;
		}
		if (isdigit(c)) {

		} else {
		}
		if (c != '\n') {
			line[idx] = c;
			idx++;
		} else {
		}

		printf("%c", c);
	}

	return 0;
}
