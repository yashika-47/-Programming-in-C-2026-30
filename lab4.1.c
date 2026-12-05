#include <stdio.h>
#include <string.h>

int main() {
	char str1[100];  // First string
	char str2[100];  // Second string
	scanf("%s %s",str1,str2);
	strcat(str1,str2);


	// Print the concatenated result
	printf("%s\n", str1);
	
	return 0;
}
