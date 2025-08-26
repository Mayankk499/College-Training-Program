// Binary Search Tree operations in C

#include <stdio.h>
#include <stdlib.h>

struct node 
{
  int key;
  struct node *left, *right;
};

struct node *newNode(int );    // Create a node
void inorder(struct node *);   // Inorder Traversal
struct node *insert(struct node *, int ); // Insert a node
struct node *minValueNode(struct node *); // Find the inorder successor
struct node *deleteNode(struct node *, int );  // Deleting a node

// Driver code
int main() 
{
  struct node *root = NULL;
  root = insert(root, 8);  // first copy ( NULL, 8)
  root = insert(root, 3);
  root = insert(root, 1);
  root = insert(root, 6);
  root = insert(root, 7);
  root = insert(root, 10);
  root = insert(root, 14);
  root = insert(root, -5);   //first copy ( root, -5)

  printf("Inorder traversal: ");
  inorder(root);

  printf("\nAfter deleting 10\n");
  root = deleteNode(root, 10);
  printf("Inorder traversal: ");
  inorder(root);

}//end of main()



// Create a node
struct node *newNode(int item) 
{
  struct node *temp = (struct node *)malloc(sizeof(struct node));
  temp->key = item;
  temp->left = temp->right = NULL;
  return temp;
}


// Preorder Traversal
void preorder(struct node *root) 
{
  if (root != NULL) 
  { printf("%d -> ", root->key);  // Traverse root    
    preorder(root->left);    // Traverse left  
	preorder(root->right);   // Traverse right
  }
}

// Inorder Traversal
void inorder(struct node *root) 
{ if (root != NULL) 
  { inorder(root->left);  // Traverse left    
    printf("%d -> ", root->key);  // Traverse root    
    inorder(root->right);   // Traverse right
  }
}

// Postorder Traversal
void postorder(struct node *root) 
{
  if (root != NULL) 
  { postorder(root->left);    // Traverse left  
	postorder(root->right);   // Traverse right
	printf("%d -> ", root->key);  // Traverse root 
  }
}
// Insert a node
struct node *insert(struct node *node, int key) 
{
  // Return a new node if the tree is empty
  if (node == NULL) 
  {   return newNode(key);
  }
  // Traverse to the right place and insert the node
  if (key < node->key)
    node->left = insert(node->left, key);
  else
    node->right = insert(node->right, key);

  return node;
}

// Find the inorder successor
struct node *minValueNode(struct node *node) 
{
  struct node *current = node;

  // Find the leftmost leaf
  while (current != NULL && current->left != NULL)
    current = current->left;

  return current;
}

// Deleting a node
struct node *deleteNode(struct node *root, int key) 
{
    // Return if the tree is empty
    if (root == NULL) 
        return root;

    // Find the node to be deleted
    if (key < root->key)
    {   root->left = deleteNode(root->left, key);
    }
	else if (key > root->key)
    {	root->right = deleteNode(root->right, key);
    }
    else 
    {
        // If the node is with only one child or no child
        if (root->left == NULL) 
	    {
            struct node *temp = root->right;
            free(root);
            return temp;
        } 
	    else if (root->right == NULL) 
	    {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        // If the node has two children
        struct node *temp = minValueNode(root->right);

        // Place the inorder successor in position of the node to be deleted
        root->key = temp->key;

        // Delete the inorder successor
        root->right = deleteNode(root->right, temp->key);

   }//end of else block

  return root;
  
}//end of deleteNode()

