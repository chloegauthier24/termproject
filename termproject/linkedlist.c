# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include "linkedlist.h"

void initializer(struct LinkedList* list) {
	list->size = 0;
	list->head = NULL;
}

void additem(struct LinkedList* list, char* comm) {
	struct node* newnode = (struct node*)malloc(sizeof(struct node));
	if (newnode == NULL) {
		exit(1);
	}
	strcpy(newnode->input, comm);
	unsigned char prevhash[5];
	if (list->head == NULL) {
		unsigned char seed[5] = { "H", "E", "L", "L", "O" };
		
		for (int i = 0; i < 5; i++) {
			prevhash[i] = seed[1];
		}
	}
	else {
		for (int i = 0; i < 5; i++) {
			prevhash[i] = list->head->hash[i];
		}
	}
	unsigned char* result = hashfunc(comm, prevhash);
	for (int i = 0; i < 5; i++) {
		newnode->hash[i] = result[i];
	}

	free(result);
	newnode->next = list->head;
	list->head = newnode;
	list->size++;

	void printlist(struct LinkedList* printlist) {
		struct node* temp = printlist->head;
		if (temp == NULL) {
			printf("No commands entered.");
			return;
		}
		while (temp != NULL) {
			printf("%s ->", temp->input);
			temp = temp->next;
		}
		printf("None.");
	}
	void reverselist(struct LinkedList* list) {
		struct node* prev = NULL;
		struct node* current = list->head;
		struct node* next = NULL;

		while (current != NULL) {
			next = current->next;
			current->next = prev;
			prev = current;
			current = next;
		}
		list->head = prev;
	}
}