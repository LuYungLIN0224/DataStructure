#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// 節點結構定義
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// 建立新節點
Node* createNode(int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("記憶體配置失敗！\n");
        exit(1);
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// 插入節點到尾端
void append(Node** headRef, int value) {
    Node* newNode = createNode(value);

    if (*headRef == NULL) {
        *headRef = newNode;
        return;
    }

    Node* current = *headRef;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;
}

// 刪除節點（依值）
void deleteNode(Node** headRef, int value) {
    Node* current = *headRef;
    Node* prev = NULL;

    while (current != NULL && current->data != value) {
        prev = current;
        current = current->next;
    }

    if (current == NULL) return; // 沒找到

    if (prev == NULL) {
        // 要刪的是頭節點
        *headRef = current->next;
    }
    else {
        prev->next = current->next;
    }
    free(current);
}

// 搜尋節點（回傳布林值）
bool search(Node* head, int value) {
    Node* current = head;
    while (current != NULL) {
        if (current->data == value)
            return true;
        current = current->next;
    }
    return false;
}

// 印出所有節點
void printList(Node* head) {
    Node* current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

// 釋放所有節點記憶體
void clearList(Node** headRef) {
    Node* current = *headRef;
    Node* temp;

    while (current != NULL) {
        temp = current;
        current = current->next;
        free(temp);
    }
    *headRef = NULL;
}

// 主函數測試
int main() {
    Node* head = NULL;

    append(&head, 10);
    append(&head, 20);
    append(&head, 30);
    printList(head);  // 10 -> 20 -> 30 -> NULL

    deleteNode(&head, 20);
    printList(head);  // 10 -> 30 -> NULL

    printf("搜尋 30: %s\n", search(head, 30) ? "找到" : "未找到");
    printf("搜尋 50: %s\n", search(head, 50) ? "找到" : "未找到");

    clearList(&head);
    printList(head);  // NULL

    return 0;
}
