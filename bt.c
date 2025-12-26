#include<stdio.h>
#include<alloc.h>
#include<conio.h>
typedef struct bin
{
int data;
struct bin *left;
struct bin *right;
}node;/Binary tree Structure/
void insert(node*,node*);
void inorder(node*);
void preorder(node*);
void postorder(node*);
node *get_node();
void main()
{
int choice;
char ans='n';
node *New,*root;
root=NULL;
clrscr();
do
{
printf("\n program for implementing simple binary tree");
printf("\n 1. create");
printf("\n 2.inorder");
printf("\n 3. preorder");
printf("\n 4. postorder");
printf("\n 5. exit");
printf("\n \t enter your choice:");
scanf("%d",&choice);
switch(choice){
case 1:root=NULL;
do
{
New=get_node();
printf("\n enter the element:");
scanf("%d",&New->data);
if(root==NULL)
root=New;
else
insert(root,New);
printf("\n do you want to enter more elements?(y/n):");
ans=getche();
}
while(ans=='y' || ans=='Y');
clrscr();
break;
case 2:if(root==NULL)
printf("tree is not created!");
else
inorder(root);
break;
case 3:if(root==NULL)
printf("tree is not created!");
else
preorder(root);
break;
case 4:if(root==NULL)
printf("tree is not created!");
else
postorder(root);
break;
}
}
while(choice!=5);
}
node *get_node()
{
node *temp;
temp=(node *)malloc(sizeof(node));
temp->left=NULL;
temp->right=NULL;
return temp;
}
void insert(node *root,node *New)
{
char ch;
printf("\n where to insert left/right of %d:",root->data);
ch=getche();
if((ch=='r')||(ch=='R'))
{
if(root->right==NULL)
{
root->right=New;
}
else
insert(root->right,New);
}
else
{
if(root->left==NULL)
{
root->left=New;
}
else
insert(root->left,New);
}
}
void inorder(node *temp)
{
if(temp!=NULL)
{
inorder(temp->left);
printf(" %d ",temp->data);
inorder(temp->right);
}
}
void preorder(node *temp)
{
if(temp!=NULL)
{
printf(" %d ",temp->data);
preorder(temp->left);
preorder(temp->right);
}
}
void postorder(node *temp)
{
if(temp!=NULL)
{
postorder(temp->left);
postorder(temp->right);
printf( " %d ",temp->data);
}
}