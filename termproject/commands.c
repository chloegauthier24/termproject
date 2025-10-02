#include <stdio.h>
#include <string.h>

// okay i wrote all of that and then realized it wasn't needed. 
// strtok to break up user input by command, filename, etc
// absolutely needing scanf
// printf for the "input the command" aspect, scanf to take in user input

// 9/25 update i had a sudden epiphany and rewrote things. we're good i just needed to understand c


char* command(void) {
	char comm[128];
	char copycom[128];
	char* command;
	char* actualcommand;
	char* first;
	char* second;
	char* third;
	printf("Input your command : ");
	fgets(comm, sizeof(comm), stdin);
	strcpy(comm, copycom);
	command = strtok(comm, "\n");
	actualcommand = strtok(comm, "\t\n");
	first = strtok(NULL, " \t\n");
	second = strtok(NULL, " \t\n");
	third = strtok(NULL, " \t\n");
	if (actualcommand == NULL) {
		printf("No command entered. Try again!");
		return "failure";
	}
	else if(strcmp(comm, "quit") == 0)
		if (first != NULL) {
			printf("Failed. Do not use parameters.");
			return "failure";
		}
		else {
			return "quit";
		}
	else if (strcmp(comm, "validate") == 0) {
		if (first != NULL) {
			printf("Failed. Do not use parameters.");
			return "failed";
		}
		else {
			printf("Validating.");
		}
	}
	else if (strcmp(comm, "history") == 0) {
		if (first != NULL) {
			printf("Failed. Do not use parameters.");
			return "Failed";
		}
		else {
			printf(comm)
		}
	}
	else if(strcmp(comm, "upload") == 0){

		}







}
