#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<string.h>

#define MAX_SIZE 100

typedef struct{
    int data[MAX_SIZE];
    int top;
}CharStack;

void initializeStack(CharStack *s){
	s->top = -1;
}

bool isStackEmpty(CharStack *s){
	return s->top == -1;
}

bool isStackFull(CharStack *s){
	return s->top == MAX_SIZE - 1;
}

void push(CharStack *s, int value){
	if(isStackFull(s)){
		printf("Loi: Stack Overflow!\n");
		return;
	}
	s->top++;
	s->data[s->top] = value;
}

char pop(CharStack *s){
	if (isStackEmpty(s)){
		printf("Loi: Stack Underflow!\n");
		return '\0';
	}
	char value = s->data[s->top];
	s->top--;
	return value;
}

// ham chinh de dao nguoc chuoi
void reverseString(char *str) {
    int len = strlen(str);
    CharStack s;
    initializeStack(&s);
    
    //push tat ca ky tu vao Stack 
    for (int i=0; i<len; i++){
    	push(&s,str[i]);
	}
	
	//pop tat ca ky tu ra khoi Stack(dao nguoc thu tu)
	for (int i=0; i<len; i++){
		str[i] = pop(&s);
	}
}

int main(){
	char myString[] = "Hello";
	printf("Chuoi goc: %s\n", myString);
	reverseString(myString);
	printf("Chuoi sau khi dao nguoc: %s\n",myString);
	
	return 0;
}
