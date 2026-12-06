#include <stdio.h>
#include <string.h>

int main() {
	char src[100];  // Source string
	char dest[100]; // Destination string
	fgets(src,sizeof(src), stdin);
	
	// Input string from the user
    strcpy(dest,src);
    
    
    
    //Type your content here
    
    
    
	// Print the copied string
	printf("%s\n", dest);
	
	return 0;
}