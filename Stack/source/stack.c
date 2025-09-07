#include <stdio.h>
struct stack {
	int top;
	float array[10];
};

void init(struct stack *s) {
	s->top = 0;
}

void stack_push (struct  stack* s, float data) {
	if (s->top < 9){
		s->array[s->top] = data;
		s->top++;
	}
}

float stack_pop (struct stack* s) {
	if (s->top > 0) {
		s->top--;
		return s->array[s->top];
	}
	else {
		return -9999;
	}
}
int main() {
	struct stack s;
	init(&s);
	stack_push(&s, 10);
	stack_push(&s, 20);
	printf ("%.2f\n",stack_pop(&s));
	printf("%.2f\n",stack_pop(&s));
	printf("%.2f\n",stack_pop(&s));
	printf("hello world");
}