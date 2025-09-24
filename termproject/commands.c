#include <stdio.h>

// okay i wrote all of that and then realized it wasn't needed. 
// strtok to break up user input by command, filename, etc
// absolutely needing scanf
// printf for the "input the command" aspect, scanf to take in user input


void wspace(char* str) {
	char* end;
	while (isspace((unsigned char)*str)) str++;
	if (*str == 0) {
		return;
	}
	end = str + strlen(str) - 1;
	while (end > str && isspace((unsigned char)*end)) end--;
	end[1] = '\0';
}

bool isvalid(char* word) {



}