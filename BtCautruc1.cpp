#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define MAX_SIZE 100

typedef struct{
	char data[MAX_SIZE];
	int top;
}Stack;

//khoi tao Stack  
void init(Stack *s){
	s->top = -1;
}

//kiem tra stack rong
int isEmpty(Stack *s){
	return s->top == -1;
}

//kiem tra Stack day
int isFull(Stack *s){
	return s->top == MAX_SIZE - 1; //tra ve 1 neu Stack da chua du MAX_SIZE phan tu
}

//them phan tu vaof Stack 
void push (Stack *s, char c){
	if(!isFull(s)){
		s->data[++(s->top)]=c;
	}
}

//lay phan tu tu dinh Stack 
char pop(Stack *s){
	if(!isEmpty(s)){
		return s->data[(s->top)--];
	}
	return '\0'; // tra ve ki tu rong
}

//ham kiem tra dau ngoac co hop le khong
int isMatchingPair(char open, char close){
	return (open == '(' && close == ')') || 
	       (open == '[' && close == ']') ||
	       (open == '{' && close == '}');
}

// ham kiem tra bieu thuc co can bang ngoac khong
int checkBalance(char * expression){
	Stack s;
	init(&s); //khoi tao Stack rong
	
	for (int i=0; expression[i] !='\0'; i++){
		char c= expression[i];
		
		if(c == '(' || c == '[' || c== '{'){
			push(&s,c);  //gap dau mo, day vao Stack
	} else if (c == ')' || c == ']' || c== '}'){
		if(isEmpty(&s)){
			return 0;  //khong con gi de pop =>sai
		}
		char topChar = pop(&s);
		if(!isMatchingPair(topChar, c)){
			return 0;  //khong khop dau ngoac 
		}
	  }
			
	}
	return isEmpty(&s); // Neu con phan tu trong Stack => sai
}

int main(){
	char expression[100];
	
	printf("Nhap bieu thuc can kiem tra: ");
	fgets(expression, sizeof(expression), stdin);
	
	//xoa ki tu '\' neu co
    expression[strcspn(expression, "\n")]=0;
	
	if (checkBalance(expression)){
		printf("HOP LE(ngoac can bang).\n");
	} else {
		printf("KHONG HOP LE(ngoac khong can bang).\n");
	}
	
	return 0;
}


