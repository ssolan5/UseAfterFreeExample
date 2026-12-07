#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

#define BUFSIZER1 512
#define BUFSIZER2 ((BUFSIZER1/2) - 8)

int main(int argc, char **argv) {


	// Declaring the variables, pointers to the buffers.
	char *buf1R1;
	char *buf2R1;
	char *buf2R2;
	char *buf3R2;

	// Allocating two buffers
	buf1R1 = (char *) malloc(BUFSIZER1);
	buf2R1 = (char *) malloc(BUFSIZER1);

	// Freeing the second buffer
	free(buf2R1);

	// Allocating two more buffers, simulating normal program activites or allocations that may be observed in a large software project.
	buf2R2 = (char *) malloc(BUFSIZER2);
	buf3R2 = (char *) malloc(BUFSIZER2);

	// Using the buffer after the allocated memory pointed to by the pointer has already been freed, simulating the UAF Common Weakness Enumeration (CWE-416) bug
	strncpy(buf2R1, argv[1], BUFSIZER1-1);
	
	// Freeing the other buffers, simulating normal memory allocation patterns in a large software project. 
	free(buf1R1);
	free(buf2R2);
	free(buf3R2);
}
