#include <stdio.h>

struct queue {
	int front;
	int rear;
	float array[10];
};

void init(struct queue* q) {
	q->front = 0;
	q->rear = 0;
}

void queue_enqueue(struct  queue* q, float data) {
	if (q->rear <= 9) {
		q->array[q->rear] = data;
		q->rear++;
	}
	else if (q->front>(q->rear%10)) {
		q->rear = q->rear % 10;
		q->array[q->rear] = data;
		q->rear++;
	}
}

float queue_dequeue(struct queue* q) {
	if (q->front >= 0 && q->front < q->rear) {
		q->front++;
		return q->array[q->front-1];
	}
	else if (q->front > 9) {
		q->front = q->front % 10;
		q->front++;
		return q->array[q->front - 1];
	}
	else if (q->front >= q->rear) {
		return -9999;
	}
}
int main() {
	struct queue q;
	init(&q);
	queue_enqueue(&q, 10);
	queue_enqueue(&q, 20);
	queue_enqueue(&q, 30);
	queue_enqueue(&q, 40);
	queue_enqueue(&q, 40); 
	queue_enqueue(&q, 40);
	printf("%.2f\n", queue_dequeue(&q));
	printf("%.2f\n", queue_dequeue(&q));
	printf("%.2f\n", queue_dequeue(&q));
	printf("%.2f\n", queue_dequeue(&q));
	printf("%.2f\n", queue_dequeue(&q));
	printf("%.2f\n", queue_dequeue(&q));
	printf("%.2f\n", queue_dequeue(&q));
}