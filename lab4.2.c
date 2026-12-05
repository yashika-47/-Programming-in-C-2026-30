#include <stdio.h>
#include <string.h>

int main() {
	char src[100];  // Source string
	char dest[100]; // Destination string
	
	
    fgets(src,sizeof(src),stdin);
		strcpy(dest,src);
   
	// Print the copied string
	printf("%s\n", dest);
	
	return 0;
}
