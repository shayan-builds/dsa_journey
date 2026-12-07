//minimum priority queue
#define max 100
struct item{
    int data;
    int priority;
};
struct item pq[max];
int rear =-1;


insert_by_priroity(int data,int priority){
    int i;
    if(rear == max-1){
        printf("queue is full\n");
        return;
    }
    i = rear;

    while(i>=0 && pq[i].priority>priority){
        pq[i+1] = pq[i];
        i--;
    }
    pq[i+1].data = data;
    pq[i+1].priority = priority;
    rear++;
}
void insert(int data,int priority){
    if(rear == max-1){
        printf("queue is full\n");
        return;
    }
    rear++;
    pq[rear].data = data;
    pq[rear].priority=priority;
}

void deleteMin() {
    int i, pos = 0;

    if (rear == -1) {
        printf("Queue is empty\n");
        return;
    }

    for (i = 1; i <= rear; i++) {
        if (pq[i].priority < pq[pos].priority) {
            pos = i;
        }
    }

    printf("Deleted element: %d\n", pq[pos].data);

    for (i = pos; i < rear; i++) {
        pq[i] = pq[i + 1];
    }

    rear--;
}
void display() {
    int i;

    if (rear == -1) {
        printf("Queue is empty\n");
        return;
    }

    for (i = 0; i <= rear; i++) {
        printf("Data: %d  Priority: %d\n",
               pq[i].data, pq[i].priority);
    }
}

int main() {
    insert(10, 3);
    insert(20, 1);
    insert(30, 2);

    printf("Priority Queue:\n");
    display();

    printf("\n");

    deleteMin();

    printf("\nAfter deletion:\n");
    display();

    return 0;
}