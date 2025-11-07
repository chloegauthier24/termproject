#pragma once

struct node {
	char input[100];
	unsigned char hash[5];
	struct node* next;
};

struct LinkedList {
	int size;
	struct node* head;
};

void initializer(struct LinkedList* list);
void additem(struct LinkedList* list, char* comm);
void printlist(struct LinkedList* printlist);
unsigned char* hash(char* command, unsigned char* nodehash);
void reverselist(struct LinkedList* list);
extern unsigned char* (*hashfunc)(const char*, const unsigned char*);
