#include <stdio.h>
#include <stdlib.h>
#include <string.h>



int swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;

}

struct Student {
    char name[20];
    int age;
    int marks;
};

int studentData() {
    struct Student s1;
    struct Student s2;

    printf("\nStudent 1 name:");
    scanf("%s", s1.name);
    printf("\nStudent 1 age:");
    scanf("%d", &s1.age);
    printf("\nStudent 1 marks:");
    scanf("%d", &s1.marks);

    printf("\nStudent 2 name:");
    scanf("%s", s2.name);
    printf("\nStudent 2 age:");
    scanf("%d", &s2.age);
    printf("\nStudent 2 marks:");
    scanf("%d", &s2.marks);

    printf("\nStudent 1 name, age, marks: %s, %d, %d", s1.name, s1.age, s1.marks);
    printf("\nStudent 2 name, age, marks: %s, %d, %d", s2.name, s2.age, s2.marks);
    printf("\nAverage marks: %d", (s1.marks + s2.marks) / 2);

}

int intPtrs() {
    int a;
    int b;

    printf("\nInput A: ");
    scanf("%d", &a);
    printf("\nInput B: ");
    scanf("%d", &b);

    int* ptrA = &a;
    int* ptrB = &b;

    printf("\nResult: %d", *ptrA+*ptrB);

}

int stringIO() {
    char string[20];
    scanf("%s", string);

    printf("The characters of the string are:\n");
    for (int i = 0; i < strlen(string); i++) {
        printf("%c ", string[i]);
    }
    // printf("%s", string);
}

int matrix() {
    int matrix[3][3];
    printf("\nelement - [0],[0]: ");
    scanf("%d", &matrix[0][0]);
    printf("\nelement - [0],[1]: ");
    scanf("%d", &matrix[0][1]);
    printf("\nelement - [0],[2]: ");
    scanf("%d", &matrix[0][2]);
    printf("\nelement - [1],[0]: ");
    scanf("%d", &matrix[1][0]);
    printf("\nelement - [1],[1]: ");
    scanf("%d", &matrix[1][1]);
    printf("\nelement - [1],[2]: ");
    scanf("%d", &matrix[1][2]);
    printf("\nelement - [2],[0]: ");
    scanf("%d", &matrix[2][0]);
    printf("\nelement - [2],[1]: ");
    scanf("%d", &matrix[2][1]);
    printf("\nelement - [2],[2]: ");
    scanf("%d", &matrix[2][2]);

    for (int i = 0; i < 3; i++) {
        printf("%d %d %d\n", matrix[i][0], matrix[i][1], matrix[i][2]);
    }
}

struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

int dll() {
    int n;
    printf("\nNode count: ");
    scanf("%d", &n);

    struct Node* head = NULL;
    struct Node* next = NULL;
    struct Node* prev = NULL;

    for (int i = 1; i <= n; i++) {
        int data;
        printf("Input data for node %d:", i);
        scanf("%d", &data);

        if (i == 1) {
            head = malloc(sizeof(struct Node));
            head -> prev = NULL;
            head -> data = data;
            prev = head;
        } else {
            next = malloc(sizeof(struct Node));
            next -> prev = prev;
            next -> data = data;
            prev -> next = next;
            prev = next;
            next -> next = NULL;
        }
    }

    struct Node* current = head;
    for (int i = 1; i <= n; i++) {
        printf("node %d: %d\n", i, current->data);
        struct Node* temp = current;
        current = current -> next;
        free(temp);
    }
}

struct list {
    int *data; // Points to the memory where the list items are stored
    int numItems; // Indicates how many items are currently in the list
    int size; // Indicates how many items fit in the allocated memory
};

void addToList(struct list *myList, int item);

// int main() {
//     struct list myList;
//     int amount;
//
//     // Create a list and start with enough space for 10 items
//     myList.numItems = 0;
//     myList.size = 10;
//     myList.data = malloc(myList.size * sizeof(int));
//
//     // Find out if memory allocation was successful
//     if (myList.data == NULL) {
//         printf("Memory allocation failed");
//         return 1; // Exit the program with an error code
//     }
//
//     // Add any number of items to the list specified by the amount variable
//     amount = 44;
//     for (int i = 0; i < amount; i++) {
//         addToList(&myList, i + 1);
//     }
//
//     // Display the contents of the list
//     for (int j = 0; j < myList.numItems; j++) {
//         printf("%d ", myList.data[j]);
//     }
//
//     // Free the memory when it is no longer needed
//     free(myList.data);
//     myList.data = NULL;
//
//     return 0;
// }

// This function adds an item to a list
void addToList(struct list *myList, int item) {

    // If the list is full then resize the memory to fit 10 more items
    if (myList->numItems == myList->size) {
        myList->size += 10;
        myList->data = realloc( myList->data, myList->size * sizeof(int) );
    }

    // Add the item to the end of the list
    myList->data[myList->numItems] = item;
    myList->numItems++;
}

// int main(void) {
//     // printf("Hello, World!\n");
//     // swap(2,4);
//     // stringIO();
//     // studentData();
//     // intPtrs();
//     // matrix();
//     dll();
//     return 0;
// }

void show_bytes(unsigned char* start, size_t length) {
    for (int i = length -1; i >= 0; i--) printf(" %.2x", start[i]);
    printf("\n");
}

int a(x) { return x!=0; }
int b(x) { return x %2; }
int c(x) { return a(x&0xFF); }
int d(x) { return b(x&0xFF); }

int main() {
    // int x = 0x89abcdef;
    // int y = 0x76543210;
    // x = x & 0xFF;
    // y = y & 0xFFFFFF00;
    // int z = x + y;
    // unsigned char *bytes = (unsigned char *)&z;
    // show_bytes(bytes, sizeof(int));

    printf("%d\n", b());

    return 0;
}






