#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void selectionsort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        
        int temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
}
void bubblesort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
       
        for (int j = 0; j < n - i - 1; j++) {
           
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void insertionsort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
      
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}
void mergesort(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

  
        mergesort(arr, left, mid);
        mergesort(arr, mid + 1, right);

       
        merge(arr, left, mid, right);
    }
}
void merge(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

   
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    
    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }


    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

   
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}
int getMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}


void countingSort(int arr[], int n, int exp) {
    int output[n]; 
    int count[10] = {0}; 


    for (int i = 0; i < n; i++) {
        count[(arr[i] / exp) % 10]++;
    }

    
    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }

  
    for (int i = n - 1; i >= 0; i--) {
        output[count[(arr[i] / exp) % 10] - 1] = arr[i];
        count[(arr[i] / exp) % 10]--;
    }

    
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}


void radixsort(int arr[], int n) {
    
    int max = getMax(arr, n);

    
    for (int exp = 1; max / exp > 0; exp *= 10) {
        countingSort(arr, n, exp);
    }
}
void printarray(int arr[],int size){
	for(int i=0;i<size;i++){
		printf("%d ",arr[i]);
	}
}
// border .............................
int binarysearch(int arr[], int left, int right, int target) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
       
        if (arr[mid] == target)
            return mid;

    
        if (arr[mid] < target)
            left = mid + 1;

  
        else
            right = mid - 1;
    }

    
    return -1;
}
int linearsearch(int arr[],int size,int element){
	for(int i=0;i<size;i++){
		if(arr[i]==element){
			printf("the value %d is  found at index %d\n",element,i);
		}
		
	}
}
//border........................................

struct noder{
	int data;
	struct noder*right;
	struct noder*left;
};
struct noder*search(struct noder*root,int p){
	if(root==NULL){

		return NULL;
	}
    if(root->data==p){
   
		return root;
	}
    if(root->data>p){
		
		return search(root->left,p);
	}
    if(root->data<p){
		

		return search(root->right,p);
	}
	
}
struct noder*createnode(int val){
	struct noder*n=(struct noder*)malloc(sizeof(struct noder));
	n->data=val;
	n->right=NULL;
	n->left=NULL;
}
void preorder(struct noder*root){
	if(root!=NULL){
		printf(" %d ",root->data);
		preorder(root->left);
		preorder(root->right);
	}
	
}
void inorder(struct noder*root){
	if(root!=NULL){
		inorder(root->left);
		printf(" %d ",root->data);
		inorder(root->right);
	}
}
void postorder(struct noder*root){
	if(root!=NULL){
		postorder(root->left);
		postorder(root->right);
		printf(" %d ",root->data);
	}
}
//border..................................................
struct nod*f=NULL;
struct nod*r=NULL;
struct queue{
	int size;
	int f;
	int r;
	int *arr;
};
int isepty(struct queue*q){
	if(q->f==q->r){
		return 1;
	}
	else{
		return 0;
	}
}
int isull(struct queue*q){
	if(q->r==q->size-1){
		return 1;
	}
	else{
		return 0;
	}
}
void enque(struct queue*q,int val){
	if(isull(q)==1){
		printf("queue  is already full\n");
		
	}
	else{
		q->r++;
		q->arr[q->r]=val;
	}
}
int deque(struct queue*q){
	int a;
	if(isepty(q)==1){
		printf("queue is already empty\n");
		
	}
	else{
		q->f++;
		a=q->arr[q->f];
        printf("%d\n",a);
        
	}
	return a;
	
	
}
//struct node*f=NULL;
//struct node*r=NULL;
struct nod{
	int data;
	struct nod*next;
};
void enquee(int val){
	struct nod*n=(struct nod*)malloc(sizeof(struct nod));
	if(n==NULL){
		printf("queue is full\n");
	}
	else{
		if(f==NULL){
			f=r=n;
		}
		n->data=val;
		r->next=n;
		n->next=NULL;
		r=n;
		
	
	}
}
int dequee(){
	int val=-1;
	struct nod*ptr=f;
	if(f==NULL){
		printf("!!queue is empty!!\n");
	}
	else{
		f=f->next;
		val=ptr->data;
		free(ptr);
		printf("%d\n",val);
	}
	return val;
	
}
// border..............................
struct nodee* top= NULL;
struct nodee{
	int data;
	struct nodee * next;
};
int isempty(struct nodee*top){
	if(top==NULL){
		return 1;
	}
	else{
		return -1;
	}
}
int isfull(struct nodee*top){
	struct nodee*p=(struct nodee*)malloc(sizeof(struct nodee));
	if(p==NULL){
		return 1;
	}
	else{
		return -1;
	}
}
void traversal(struct nodee* top){
	
	while(top!=NULL){
		printf(" %d ",top->data);
		top=top->next;
		
	}
}

struct nodee*push(struct nodee*top,int x){
	if(isfull(top)==1){
		printf("stack overflow\n");
	}
	struct nodee*n=(struct nodee*)malloc(sizeof(struct nodee));
	n->data=x;
	n->next=top;
	top=n;
	return top;
	
}
struct nodee*pop(struct nodee*top){
	if(isempty(top)==1){
		printf("stack is empty\n");
	}
	else{
	
		struct nodee*n=top;
		top=top->next;
		int x=n->data;
		free(n);
	    printf("%d\n",x);
	    return top;
	    
	}
	
}
struct nodee*peek(struct nodee*top){
	if(isempty(top)==1){
		printf("stack underflow\n");
	}
	else{
		printf("%d",top->data);
		
	}
}
struct stack{
	int size;
	int top;
	int *arr;
	
};
int isemptyy(struct stack*ptr){
	if(ptr->top== -1){
		return 1;
	}
	else{
		return 0;
	}
}
int isfulll(struct stack*ptr){
	if(ptr->top== ptr->size-1){
		return 1;
		
	}
	else{
		return 0;
	}
}
void pushh(struct stack*ptr,int val){
	if(isfulll(ptr)){
		printf("stack overflow\n");
	}
	else{
		ptr->top++;
		ptr->arr[ptr->top]=val;
	}
}
int popp(struct stack*ptr){
	if(isemptyy(ptr)){
		printf("stack undeflow\n");
		return -1;
	}
	else{
		int val=ptr->arr[ptr->top];
		ptr->top--;
	    printf("%d\n",val);
	}

}
int peekk(struct stack*ptr){
	if(isemptyy(ptr)==1){
		printf("stack undeflow\n");
	}
	else{
		printf("topmost element is%d:",ptr->arr[ptr->top]);
	}
	
}
// border..............................
struct node{
	int data;
	struct node*next;
};
void traversall(struct node*ptr){
	while(ptr!=NULL){
		printf("Element %d :",ptr->data);
		ptr=ptr->next;
	}
	printf("\n");
}
struct node* insertbeg(struct node*head,int value){
	struct node*ptr;
	ptr=(struct node*)malloc(sizeof(struct node));
	ptr->data=value;
	ptr->next=head;

//	return ptr;
}

struct node*deletegi(struct node*head, int va){
	struct node*p=head;
	struct node*q=head->next;
	while(q->data!=va&&q->next!=NULL){
		p=p->next;
		q=q->next;
	}
	if(q->data==va){
		p->next=q->next;
		free(q);
		return head;
	}
}
struct node* deletebeg(struct node*head){
	struct node*p=head;
	head=head->next;
	free(p);
	return head;
}
struct node* insertend(struct node*head,int data){
	struct node*ptr;
	ptr=(struct node*)malloc(sizeof(struct node));
	ptr->data=data;
	struct node*p=head;
	while(p->next!=NULL){
		p=p->next;
		
	}
	p->next=ptr;
	ptr->next=NULL;
	return head;
	
}
void traversa(int arr[],int size){
	for(int i=0;i<size;i++){
		printf("%d",arr[i]);
	}
	printf("\n");
}
int indinsertion(int arr[],int size,int element, int index){
	for(int i=(size-1);i>=index;i--){
		arr[i+1]=arr[i];
	}
	arr[index]=element;
	for(int i=0;i<size+1;i++){
		printf("%d",arr[i]);
	}
	
}
 void inddeletion(int arr[],int size,int index){
	for(int i=index;i<=size-1;i++){
		arr[i]=arr[i+1];
	}
	for(int i=0;i<size-1;i++){
		printf("%d",arr[i]);
	}
}
void copyarray(int arr[],int size){
	int arr2[size];
	printf("array 1 before copying\n");
	for(int i=0;i<size;i++){
		printf("%d",arr[i]);
	}
	printf("\n");
	printf("array2 after copying\n");
	for(int i=0;i<size;i++){
		arr2[i]=arr[i];
	}
	for(int i=0;i<size;i++){
		printf("%d",arr2[i]);
	}
	printf("\n");
	
}
void mergetwoarraytothird() {
    int size1, size2, size3;
    printf("Enter size of array1: ");
    scanf("%d", &size1);
    int array1[size1];
    printf("Enter elements of array1 in sorted: ");
    for (int i = 0; i < size1; i++) {
        scanf("%d", &array1[i]);
    }
    printf("Enter size of array2: ");
    scanf("%d", &size2);
    int array2[size2];
    printf("Enter elements of array2 in sorted: ");
    for (int i = 0; i < size2; i++) {
        scanf("%d", &array2[i]);
    }
    size3 = size1 + size2;
    int array3[size3];
    int i = 0, j = 0, k = 0;
    while (i < size1 && j < size2) {
        if (array1[i] < array2[j])
            array3[k++] = array1[i++];
        else
            array3[k++] = array2[j++];
    }
    while (i < size1)
        array3[k++] = array1[i++];
    while (j < size2)
        array3[k++] = array2[j++];
    printf("Merged Array in sorted order:\n");
    for (int i = 0; i < size3; i++) {
        printf("%d ", array3[i]);
    }
    printf("\n");
}
void reversearray(int arr[],int size){
	int i, j;
	int arr3[size];
	for( i=size-1,j=0;j<size;i--,j++){
		arr3[j]=arr[i];
		
	}
	for(int i=0;i<size;i++){
		printf("%d",arr3[i]);
	}
	printf("\n");
}
int main(){
	// main...............................................

		
	   int choices;
	   char p[6];
	   printf("!!Enter the Passkey !!\n");
	   for(int i=0;i<6;i++){
	   	scanf("%c",&p[i]);
	   }
	  
	  	if(p[0]=='p'&&p[1]=='i'&&p[2]=='y'&&p[3]=='u'&&p[4]=='s'&&p[5]=='h'){
	  		
		  
	  
	   
	   
	   printf("!!Welcome this software is developed by Anshul Singh!!\n");
	   final:
		printf("Enter zero(0) for terminate the program\n");
    	printf("1-> Enter in Array section\n2-> Enter in singly linked list section\n3-> Enter in the Stack section\n4-> Enter in Queue Section\n5-> Enter in the Binary tree Section\n6-> Enter in the Seaerching operations\n7-> Enter in the sorting operations\n");
	    scanf("%d",&choices);
	}
	else{
		printf("!!Meet Anshul To Know Password!!\n");
		printf("Please restart the program \n");
	}

	    // stop 1......................................
    if(choices==1){
    int size;
	int a;
    printf("Enter the size of array\n");
	scanf("%d",&size);
	int arr[size];
	printf("enter the elements of the array\n");
	for(int i=0;i<size;i++){
   	  scanf("%d",&arr[i]);
	   }
  
        jump:
    	
    	    printf("!! press zero(0) for exit!!\n");
    	    printf("!! press ten(10) for main menu!!\n");
            printf("1->traversal\n2->merge two array into the third\n3->copy array\n4->reverse array\n5->insert at index\n6->deletion at index\n");
            printf("This is the list of operations\n");
            scanf("%d",&a);
        if(a==1){
    	  traversa(arr,size);
    	goto jump;
    
     	}
    	if(a==2){
		mergetwoarraytothird();
		goto jump;
     	}
    	if(a==3){
		copyarray(arr,size);
		goto jump;
    	}
	    if(a==4){
		reversearray(arr,size);
		goto jump;
    	}
	   if(a==5){
		int ind,element ;
		printf("enter index\n");
		scanf("%d",&ind);
		printf("enter element\n");
		scanf("%d",&element);
		indinsertion(arr,size,element,ind);
	
	    }
     	if(a==6){
		int ind2;
		printf("enter index\n");
		scanf("%d",&ind2);
		inddeletion(arr,size,ind2);
	    }
	    if(a==0){
	 	return 0;
	    }
	     if(a==10){
		goto final;
	   }
	
     	}
	// stop 2........................
     	if(choices==2){
		int a;
	    struct node*head;
     	struct node*second;
	    struct node*third;
     	head=(struct node*)malloc(sizeof(struct node));
     	second=(struct node*)malloc(sizeof(struct node));
	    third=(struct node*)malloc(sizeof(struct node));
	     head->data=4;
	    head->next=second;
     	second->data=23;
	    second->next=third;
      	third->data=8;
    	third->next=NULL;
     	jump2:
		     printf("!! press zero(0) for exit!!\n");
		     printf("!! press ten(10) for main menu!!\n");
             printf("This is the list of the operations\n");
             printf("1->traversal\n2->insert after a node\n3-> delete at given val\n4->delete at begining\n5->insert at end\n");
             scanf("%d",&a);
        if(a==1){
    	traversall(head);
    	goto jump2;
     	}
     	if(a==2){
		int value;
		printf("enter the value");
		scanf("%d",&value);
		
	    head=insertbeg(head,value);
	    traversall(head);
		goto jump2;
		
     	}
	    if(a==3){
		int va;
		printf("enter the value\n");
		scanf("%d",&va);
    	head=deletegi(head,va);
    	traversall(head);
       	}
    	if(a==4){
		head=deletebeg(head);
		traversall(head);
		goto jump2;
	     }
	    if(a==5){
		int vall;
		printf("enter the value\n");
		scanf("%d",&vall);
		head=insertend(head,vall);
		traversall(head);
		goto jump2;
    	}
	    if(a==0){
		return 0;
		
     	}
     	if(a==10){
		goto final;
	  }
	  }
	// stop 3...............
	   if(choices==3){
		int a;
        printf("!!!! press zero(0) for exit!!!\n");
        printf("1->using array for making stack\n2->using linkedlist making stack\n");
        scanf("%d",&a);
        if(a==1){
    	int b;
	    struct stack *sp=(struct stack*)malloc(sizeof(struct stack));
	    sp->size=10;
	    sp->top=-1;
	    sp->arr=(int*)malloc(sp->size*sizeof(int));
	    jump3:
	           printf("!!!! press zero(0) for exit!!!\n");	
              printf("1->push\n2->pop\n3->peek\n");
              scanf("%d",&b);
     	if(b==1){
		   int p;
		   printf("enter element\n");
		    scanf("%d",&p);
		   pushh(sp,p);
		   goto jump3;
		
      	}
     	if(b==2){

		    popp(sp);
		    goto jump3;
	
     	}
	    if(b==3){
		  peekk(sp);
	   }
	   if(b==0){
		return 0;
     	} 
        }  
       if(a==2){
	   struct nodee* top= NULL;
	    int g;
	    jump4:
		     printf("!!!! press zero(0) for exit!!!\n");
		
     	      printf("1->push\n2->pop\n3->traversing\n4->peek\n");
	         scanf("%d",&g);
	    if(g==1){
		   int l;
		   printf("enter the element\n");
		   scanf("%d",&l);
		  top=push(top,l);
		  goto jump4;
		
	   }
	if(g==2){
		top=pop(top);
		goto jump2;
	}
	if(g==3){
		traversal(top);
	}
	if(g==4){
		top=peek(top);
	}
	if(g==0){
		return 0;
	}
	
	
}
if(a==0){
	return 0;
}

	}
	// stop 4.............................................
	if(choices==4){
		int a;
printf("Press Zero(0) for exit\n");	
ajjao:
	
    printf("enter your choice \n");
    printf("1->make Queue using array\n2->make Queue using linkedlist\n");
scanf("%d",&a);
if(a==1){
	int b;
	struct queue *q=(struct queue*)malloc(sizeof(struct queue));
	q->size=100;
	q->f=q->r=-1;
	q->arr=(int*)malloc(q->size*sizeof(int));
	bapis:
	  printf("Press Zero(0) for exit\n");
	  printf("Press seven(7)for main menu\n");		
	  printf("choose further\n");
	  printf("1->enqueue\n2->dequeue\n");
	  scanf("%d",&b);
	if(b==1){
		int g;
		printf("enter element \n");
		scanf("%d",&g);
		enque(q,g);
	    goto bapis;	
	}
	if(b==2){
		deque(q);
		goto bapis;
	}
	if(b==0){
		return 0;
	}
	if(b==7){
		goto ajjao;
	}
}
if(a==2){
	int c;
	dobara:
	   printf("Press Zero(0) for exit\n");
	    printf("Press seven(7)for main menu\n");				
	   printf("choose further\n");
	   printf("1->enque\n2->deque\n");
	   scanf("%d",&c);
	if(c==1){
		int o;
		printf("enter element\n");
		scanf("%d",&o);
		enquee(o);
		goto dobara;
		
	}
	if(c==2){
		dequee();
		goto dobara;
	}
	if(c==0){
		return 0;
	}
	if(c==7){
		goto ajjao;
	}
	
	
}
if(a==0){
	return 0;
}
		
	}
	// stop 5..................................
	if(choices==5){
		int c;
		
    struct noder*p=createnode(5);
	struct noder*q=createnode(3);
	struct noder*r=createnode(1);
	struct noder*s=createnode(4);
	struct noder*t=createnode(6);
	p->left=q;
	p->right=t;
	q->left=r;
	q->right=s;
	checkkro:
	printf("\npress 10 for main menu\n");
	printf("Enter zero(0) for exit\n");
		
	  printf("!!Your Tree is look likes!!\n");
	  printf("   5\n");
	  printf("  / \\");
	  printf("\n");
	  printf(" 3   6\n");
	  printf("/ \\ ");
	  printf("\n");
	  printf("1 4\n");
	  printf("lists of operations \n");
	  printf("1->preorder traversal\n2->inorder traversal\n3->postorder traversal\n4->Searching in tree\n");
	  scanf("%d",&c);
	if(c==1){
		preorder(p);
		goto checkkro;
	}
	if(c==2){
		inorder(p);
		goto checkkro;
	}
	if(c==3){
		postorder(p);
		goto checkkro;
	}
	if(c==4){
		int t;
		printf("enter the element you want to search\n");
		scanf("%d",&t);
		struct noder*k=search(p,t);
		if(k!=NULL){
			printf("Element found: ",k->data);
			
			
		}
		else{
			printf("Element not found\n");
		}
		
	}
	if(c==10){
		goto final;
	}
	if(c==0){
		return 0;
	}

	 
	
	
	}
	// stop6..........................
	if(choices==6){
		int c;
printf("1->linear search\n2->binary search\n");
scanf("%d",&c);
if(c==1){
	int size , element;
printf("enter the  size of array\n");
scanf("%d",&size);
printf("enter the element of the array\n");
int arr[size];
for(int i=0;i<size;i++){
	scanf("%d",&arr[i]);
}
printf("enter the element you want to search\n");
scanf("%d",&element);
linearsearch(arr,size,element);
	
}
if(c==2){
int size;
int element;
printf("enter the size of array\n");
scanf("%d",&size);	
int arr[size];
printf("ensure that array should be sorted\n");
printf("!!enter the elements!!\n");
for(int i=0;i<size;i++){
	scanf("%d",&arr[i]);
}
printf("enter the element you want to search\n");
scanf("%d",&element);
int searchindex=binarysearch(arr,0,size-1,element);
printf("%d element is on %d index",element,searchindex);

	


}
	}
if(choices==7){
	int size,c;
	printf("enter the size of array\n");
	scanf("%d",&size);
	int arr[size];
	printf("enter the element of the array\n");
	for(int i=0;i<size;i++){
		scanf("%d",&arr[i]);
		
	}
	printf("1->Selection sort\n2->bubble sort\n3->Insertion sort\n4->merge sort\n5->Radix sort\n");
	
	scanf("%d",&c);
	if(c==1){
		printf("array before sort\n");
		printarray(arr,size);
		printf("\n");
		printf("array after sort\n");
		selectionsort(arr,size+1);
		printarray(arr,size);
	}
	if(c==2){
		printf("array before sort\n");
		printarray(arr,size);
		printf("\n");
		printf("array after sort\n");
		bubblesort(arr,size+1);
		printarray(arr,size);
		
		
	}
	if(c==3){
		printf("array before sort\n");
		printarray(arr,size);
		printf("\n");
		printf("array after sort\n");
		insertionsort(arr,size+1);
		printarray(arr,size);
		
		
	}
	if(c==4){
		printf("array before sort\n");
		printarray(arr,size);
		printf("\n");
		printf("array after sort\n");
		mergesort(arr,0,size-1);
		printarray(arr,size);
		
		
	}
	if(c==5){
		printf("array before sort\n");
		printarray(arr,size);
		printf("\n");
		printf("array after sort\n");
		radixsort(arr,size);
		printarray(arr,size);
		
	}
	



}
if(choices==0){
	return 0; 
}




	
}