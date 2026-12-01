#include <stdio.h>
#define MAX 40

void insert(int a[], int *n)
{
    int pos, val;
    if (*n == MAX)
    {
        printf("Array is full\n");
        return;
    }
    printf("Enter the position (0 to %d): ", *n);
    scanf("%d", &pos);
    if (pos < 0 || pos > *n)
    {
        printf("Invalid position\n");
        return;
    }
    printf("Enter the value: ");
    scanf("%d", &val);
    for (int i = *n; i > pos; i--)
        a[i] = a[i - 1];
    a[pos] = val;
    (*n)++;
    printf("Element inserted successfully!\n");
}

void deleteElement(int a[], int *n)
{
    int pos, val;
    if (*n == 0)
    {
        printf("Array is empty\n");
        return;
    }
    printf("Enter the position (0 to %d): ", *n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= *n)
    {
        printf("Invalid position\n");
        return;
    }
    val = a[pos];
    for (int i = pos; i < *n - 1; i++)
        a[i] = a[i + 1];
    (*n)--;
    printf("Deleted element is %d\n", val);
    printf("Element deleted successfully!\n");
}

void search(int a[], int n)
{
    int key, found = 0;
    printf("Enter the key to find: ");
    scanf("%d", &key);
    for (int i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            printf("Element found at position %d\n", i);
            found = 1;
            break;
        }
    }
    if (found == 0)
        printf("Element not found\n");
}

void display(int a[], int n)
{
    if (n == 0)
    {
        printf("Array is empty\n");
        return;
    }
    printf("Array elements: ");
    for (int i = 0; i < n; i++)
        printf("%d\t", a[i]);
    printf("\n");
}

int main()
{
    int a[MAX], n = 0, ch;
    while (1)
    {
        printf("\n--ARRAY OPERATIONS--\n");
        printf("1. Insert\n2. Delete\n3. Search\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
            case 1: insert(a, &n);      
                    break;
            case 2: deleteElement(a, &n);
                    break;
            case 3: search(a, n);        
                    break;
            case 4: display(a, n);       
                    break;
            case 5: printf("Program terminated\n");
                    return 0;
            default: printf("Wrong choice!\n");
        }
    }
}
