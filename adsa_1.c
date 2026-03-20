#include<stdio.h>
#include<stdlib.h>
#define SIZE 11
 
int hashTable[SIZE];
 
struct node
{
    int data;
    struct node *next;
};
struct node *chain[SIZE];
void initialize()
{
    int i;
    for(i=0;i<SIZE;i++)
    {
        hashTable[i] = -1;
        chain[i] = NULL;
    }
}

int hashFunction(int key)
{
    return key % SIZE;
}

/* -------- Linear Probing -------- */
void linearInsert(int key)
{
    int index = hashFunction(key);
    int i = index;

    while(hashTable[i] != -1)
    {
        i = (i + 1) % SIZE;

        if(i == index)
        {
            printf("Hash Table Full\n");
            return;
        }
    }

    hashTable[i] = key;
    printf("Inserted at index %d\n",i);
}

/* -------- Quadratic Probing -------- */
void quadraticInsert(int key)
{
    int index = hashFunction(key);
    int i = 0;
    int newIndex;
    while(i < SIZE)
    {
        newIndex = (index + i*i) % SIZE;

        if(hashTable[newIndex] == -1)
        {
            hashTable[newIndex] = key;
            printf("Inserted at index %d\n",newIndex);
            return;
        }

        i++;
    }
    printf("Hash Table Full\n");
}

/* -------- Separate Chaining -------- */
void chainInsert(int key)
{
    int index = hashFunction(key);

    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = key;
    newNode->next = NULL;
    if(chain[index] == NULL)
    {
        chain[index] = newNode;
    }
    else
    {
        struct node *temp = chain[index];
        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    printf("Inserted in chain at index %d\n",index);
}

/* -------- Display Functions -------- */
void displayOpenAddress()
{
    int i;
    printf("\nHash Table:\n");

    for(i=0;i<SIZE;i++)
    {
        printf("%d -> ",i);

        if(hashTable[i] == -1)
            printf("Empty");
        else
            printf("%d",hashTable[i]);

        printf("\n");
    }
}
void displayChain()
{
    int i;
    struct node *temp;
    printf("\nHash Table with Chains:\n");
    for(i=0;i<SIZE;i++)
    {
        printf("%d -> ",i);
        temp = chain[i];
        while(temp != NULL)
        {
            printf("%d -> ",temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main()
{
    int choice,key;
    initialize();
    while(1)
    {
        printf("\n---- Hashing Techniques ----\n");
        printf("1.Linear Probing\n");
        printf("2.Quadratic Probing\n");
        printf("3.Separate Chaining\n");
        printf("4.Display Table\n");
        printf("5.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
             case 1:
                printf("Enter key: ");
                scanf("%d",&key);
                linearInsert(key);
                break;
            case 2:
                printf("Enter key: ");
                scanf("%d",&key);
                quadraticInsert(key);
                break;
            case 3:
                printf("Enter key: ");
                scanf("%d",&key);
                chainInsert(key);
                break;
            case 4:
                displayOpenAddress();
                displayChain();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid Choice\n");
        }
    }
    return 0;
}

       

