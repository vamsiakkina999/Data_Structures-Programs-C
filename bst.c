#include <stdio.h> 
#include <stdlib.h> 
// Node structure 
struct Node { 
int data; 
struct Node* le ; 
struct Node* right; 
}; 
// Func on to create a new node 
struct Node* createNode(int value) { 
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node)); 
    newNode->data = value; 
    newNode->le = newNode->right = NULL; 
    return newNode; 
} 
 
// Insert node into BST 
struct Node* insert(struct Node* root, int value) { 
    if (root == NULL) 
        return createNode(value); 
 
    if (value < root->data) 
        root->le = insert(root->le , value); 
    else if (value > root->data) 
        root->right = insert(root->right, value); 
 
    return root; 
} 
 
// Inorder Traversal (Le , Root, Right) 
void inorder(struct Node* root) { 
    if (root != NULL) { 
        inorder(root->le ); 
        printf("%d ", root->data); 
        inorder(root->right); 
    } 
} 
 
// Preorder Traversal (Root, Le , Right) 
void preorder(struct Node* root) { 
    if (root != NULL) { 
        printf("%d ", root->data); 
        preorder(root->le ); 
        preorder(root->right); 
    } 
} 
 
// Postorder Traversal (Le , Right, Root) 
void postorder(struct Node* root) { 
    if (root != NULL) { 
        postorder(root->le ); 
        postorder(root->right); 
        printf("%d ", root->data); 
    } 
} 
struct Node* findMin(struct Node* root) {
    while (root && root->le != NULL)
        root = root->le;
    return root;
}

// Delete a node
struct Node* deleteNode(struct Node* root, int value) {
    if (root == NULL) return root;

    if (value < root->data)
        root->le = deleteNode(root->le, value);
    else if (value > root->data)
        root->right = deleteNode(root->right, value);
    else {
        // Node found
        if (root->le == NULL) {
            struct Node* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            struct Node* temp = root->le;
            free(root);
            return temp;
        }
        // Node with two children
        struct Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}
 
// Main func on 
int main() { 
    struct Node* root = NULL; 
    int choice, value; 
 
    while (1) { 
        printf ("\n1. Insert\n2. Inorder Traversal\n3. Preorder Traversal\n4. Postorder Traversal\n5.Delete\n6. Exit\n"); 
        printf("Enter your choice: "); 
        scanf("%d", &choice); 
 
        switch (choice) { 
            case 1: 
                printf("Enter value to insert: "); 
                scanf("%d", &value); 
                root = insert(root, value); 
                break; 
            case 2: 
                printf("Inorder Traversal: "); 
                inorder(root); 
                printf("\n"); 
                break; 
            case 3: 
                printf("Preorder Traversal: "); 
                preorder(root); 
                printf("\n"); 
                break; 
            case 4: 
                printf("Postorder Traversal: "); 
                postorder(root); 
                printf("\n"); 
                break; 
            case 5: 
                printf("Enter value to delete: "); 
                scanf("%d", &value); 
                root = deleteNode(root, value); 
                break; 
            case 6: 
                exit(0); 
            default: 
                printf("Invalid choice\n"); 
        } 
    } 
    return 0; }
