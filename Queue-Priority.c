#include <stdio.h>
#define SIZE 5

struct Element {
    int value;
    int priority;
};

struct Element pq[SIZE];
int size = 0;

// Insert with tie-breaking
void enqueue(int val, int pr) {
    if (size == SIZE) {
        printf("Queue is Full\n");
        return;
    }

   int i = size - 1;

while (i >= 0 && 
      (pq[i].priority > pr || 
      (pq[i].priority == pr && pq[i].value < val))) {
    pq[i + 1] = pq[i];
    i--;
}

pq[i + 1].value = val;
pq[i + 1].priority = pr;
size++;

    printf("Inserted %d (Priority %d)\n", val, pr);
}

// Delete
void dequeue() {
    if (size == 0) {
        printf("Queue is Empty\n");
        return;
    }

    printf("Deleted element: %d\n", pq[0].value);

    for (int i = 1; i < size; i++) {
        pq[i - 1] = pq[i];
    }

    size--;
}

// Peek (highest priority element)
void peek() {
    if (size == 0) {
        printf("Queue is Empty\n");
        return;
    }

    printf("Top element: %d (Priority %d)\n", pq[0].value, pq[0].priority);
}

// Display
void display() {
    if (size == 0) {
        printf("Queue is Empty\n");
        return;
    }

    printf("\nQueue State:\n");
    for (int i = 0; i < size; i++) {
        printf("Value: %d | Priority: %d\n", pq[i].value, pq[i].priority);
    }
}

// Main Menu
int main() {
    int choice, val, pr;

    while (1) {
        printf("\n--- Priority Queue Menu ---\n");
        printf("1. Insert (Enqueue)\n");
        printf("2. Delete (Dequeue)\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                printf("Enter priority: ");
                scanf("%d", &pr);
                enqueue(val, pr);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}