// binary search tree operations
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};
struct Node *root = NULL;
int choice, data, key;
struct Node* insert(struct Node *node, int val);
struct Node* delete_node(struct Node *node, int val);
struct Node* find_min(struct Node *node);
void search(struct Node *node, int key);
void inorder(struct Node *node);
void preorder(struct Node *node);
void postorder(struct Node *node);
int main(){
    while(1){
        printf("\n---Binary Search Tree---\n");
        printf("1.Insert\n2.Delete\n3.Search\n4.Inorder\n5.Preorder\n6.Postorder\n7.Exit\n");
        printf("Enter the choice: ");
        scanf("%d", &choice);
        switch(choice){
        case 1:
            printf("Enter the element: ");
            scanf("%d", &data);
            root = insert(root, data);
            break;
        case 2:
            printf("Enter element to delete: ");
            scanf("%d", &data);
            root = delete_node(root, data);
            break;
        case 3:
            printf("Enter element to search: ");
            scanf("%d", &key);
            search(root, key);
            break;
        case 4:
            if(root == NULL) printf("Tree Empty!!!");
            else inorder(root);
            printf("\n");
            break;
        case 5:
            if(root == NULL) printf("Tree Empty!!!");
            else preorder(root);
            printf("\n");
            break;
        case 6:
            if(root == NULL) printf("Tree Empty!!!");
            else postorder(root);
            printf("\n");
            break;
        case 7:
            exit(0);
        default:
            printf("Invalid choice!!!\n");
        }
    }
}
struct Node* insert(struct Node *node, int val){
    if(node == NULL){
        struct Node *new_node = malloc(sizeof(struct Node));
        new_node->data = val;
        new_node->left = NULL;
        new_node->right = NULL;
        return new_node;
    }
    if(val < node->data){
        node->left = insert(node->left, val);
    } else if(val > node->data){
        node->right = insert(node->right, val);
    } else{
        printf("Duplicate element!!!\n");
    }
    return node;
}
struct Node* find_min(struct Node *node){
    while(node->left != NULL){
        node = node->left;
    }
    return node;
}
struct Node* delete_node(struct Node *node, int val){
    if(node == NULL){
        printf("Element not found!!!\n");
        return NULL;
    }
    if(val < node->data){
        node->left = delete_node(node->left, val);
    } else if(val > node->data){
        node->right = delete_node(node->right, val);
    } else{
        if(node->left == NULL){
            struct Node *temp = node->right;
            free(node);
            return temp;
        } else if(node->right == NULL){
            struct Node *temp = node->left;
            free(node);
            return temp;
        }
        struct Node *temp = find_min(node->right);
        node->data = temp->data;
        node->right = delete_node(node->right, temp->data);
    }
    return node;
}
void search(struct Node *node, int key){
    if(node == NULL){
        printf("Element %d not found!!!\n", key);
        return;
    }
    if(node->data == key){
        printf("Element %d found in BST\n", key);
    } else if(key < node->data){
        search(node->left, key);
    } else{
        search(node->right, key);
    }
}
void inorder(struct Node *node){
    if(node != NULL){
        inorder(node->left);
        printf("%d\t", node->data);
        inorder(node->right);
    }
}
void preorder(struct Node *node){
    if(node != NULL){
        printf("%d\t", node->data);
        preorder(node->left);
        preorder(node->right);
    }
}
void postorder(struct Node *node){
    if(node != NULL){
        postorder(node->left);
        postorder(node->right);
        printf("%d\t", node->data);
    }
}
