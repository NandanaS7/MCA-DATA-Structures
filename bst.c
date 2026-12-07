
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node *root = NULL;


struct node* createNode(int value)
{
    struct node *newnode;

    newnode = malloc(sizeof(struct node));

    newnode->data = value;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}


void insert(int value)
{
    struct node *newnode, *temp, *parent;

    newnode = createNode(value);

    if(root == NULL)
    {
        root = newnode;
        return;
    }

    temp = root;

    while(temp != NULL)
    {
        parent = temp;

        if(value < temp->data)
            temp = temp->left;

        else if(value > temp->data)
            temp = temp->right;

        else
        {
            printf("Duplicate value not allowed\n");
            free(newnode);
            return;
        }
    }

    if(value < parent->data)
        parent->left = newnode;
    else
        parent->right = newnode;
}


void search(int value)
{
    struct node *temp = root;

    while(temp != NULL)
    {
        if(value == temp->data)
        {
            printf("Element found\n");
            return;
        }

        else if(value < temp->data)
            temp = temp->left;

        else
            temp = temp->right;
    }

    printf("Element not found\n");
}

struct node* findMin(struct node *temp)
{
    while(temp != NULL && temp->left != NULL)
        temp = temp->left;

    return temp;
}


void deleteNode(int value)
{
    struct node *temp = root;
    struct node *parent = NULL;
    struct node *child;
    struct node *successor;

  
    while(temp != NULL && temp->data != value)
    {
        parent = temp;

        if(value < temp->data)
            temp = temp->left;
        else
            temp = temp->right;
    }

    if(temp == NULL)
    {
        printf("Element not found\n");
        return;
    }

   
    if(temp->left == NULL || temp->right == NULL)
    {
        if(temp->left != NULL)
            child = temp->left;
        else
            child = temp->right;

        if(parent == NULL)
            root = child;

        else if(parent->left == temp)
            parent->left = child;

        else
            parent->right = child;

        free(temp);
    }

   
    else
    {
        parent = temp;
        successor = temp->right;

        while(successor->left != NULL)
        {
            parent = successor;
            successor = successor->left;
        }

        temp->data = successor->data;

        if(parent->left == successor)
            parent->left = successor->right;
        else
            parent->right = successor->right;

        free(successor);
    }

    printf("Node deleted\n");
}


void inorder(struct node *temp)
{
    if(temp != NULL)
    {
        inorder(temp->left);
        printf("%d ", temp->data);
        inorder(temp->right);
    }
}

void preorder(struct node *temp)
{
    if(temp != NULL)
    {
        printf("%d ", temp->data);
        preorder(temp->left);
        preorder(temp->right);
    }
}


void postorder(struct node *temp)
{
    if(temp != NULL)
    {
        postorder(temp->left);
        postorder(temp->right);
        printf("%d ", temp->data);
    }
}


void minimum()
{
    struct node *temp = findMin(root);

    if(temp == NULL)
        printf("Tree is empty\n");
    else
        printf("Minimum = %d\n", temp->data);
}

void maximum()
{
    struct node *temp = root;

    if(temp == NULL)
    {
        printf("Tree is empty\n");
        return;
    }

    while(temp->right != NULL)
        temp = temp->right;

    printf("Maximum = %d\n", temp->data);
}


int main()
{
    int choice, value;

    while(1)
    {
        printf("\n\n1.Insert");
        printf("\n2.Search");
        printf("\n3.Delete");
        printf("\n4.Inorder");
        printf("\n5.Preorder");
        printf("\n6.Postorder");
        printf("\n7.Minimum");
        printf("\n8.Maximum");
        printf("\n9.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                printf("Enter value to search: ");
                scanf("%d", &value);
                search(value);
                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                deleteNode(value);
                break;

            case 4:
                printf("Inorder: ");
                inorder(root);
                break;

            case 5:
                printf("Preorder: ");
                preorder(root);
                break;

            case 6:
                printf("Postorder: ");
                postorder(root);
                break;

            case 7:
                minimum();
                break;

            case 8:
                maximum();
                break;

            case 9:
                exit(0);

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}
