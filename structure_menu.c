#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct student{
    char name[30],course[20];
    int roll_no;
    int sub[3];
    struct student *next;
}typedef stude;
void insert(stude **root);
void display(stude *root);
void search(stude **root);
void delete(stude **root);
void update(stude **root);
void sort(stude **root);
int main(){
    stude *root=NULL;
    int n;
    do{
        printf("\n1 for insertion\n2 for display record\n3 for search\n4 for delete\n5 for update\n6 for sorting\n7 for exit\nenter choice: ");
        scanf("%d",&n);
    switch(n){
        case 1:
            insert(&root);
            break;
        case 2:
            display(root);
            break;
        case 3:
            search(&root);
            break;
        case 4:
            delete(&root);
            break;
        case 5:
            update(&root);
            break;
        case 6:
            sort(&root);
            break;
        case 7:
            printf("exiting menu!");
            break;
        default:
            printf("invalid input!");
            break;
    }}while(n<7);
    return 0;
}
void insert(stude**root){
    stude *temp = *root;
    char n[30],c[20];
    int r,x;
    int s[3];
    stude *p=NULL;
    p=(stude*) malloc(sizeof(stude));
    if(p!=NULL){
        printf("enetr the value: ");
        scanf("%s",n);
        strcpy(p->name,n);
        printf("enter course: ");
        scanf("%s",c);
        strcpy(p->course,c);
        printf("enter roll no:");
        scanf("%d",&r);
        p->roll_no=r;
        for(int i=0;i<3;i++){
            printf("enter sub no.%d",i);
            scanf("%d",&x);
            p->sub[i]=x;
        }
        p->next=NULL;
        if(*root == NULL){
            *root = p;      
        }
        else{
            while(temp->next != NULL){
                temp = temp->next;
            }
            temp->next = p;
        }
    }
}
void display(stude *root){
    if (root==NULL){
        printf("link list is empty ");
    }
    else{
        while(root!=NULL){
            printf("%s %s %d",root->name,root->course,root->roll_no);
            for(int i=0;i<3;i++){
                printf(" %d",root->sub[i]);
            }
            root=root->next;
            printf("\n");
        }
    }
}
void search(stude **root){
    stude *r=*root;
    int x;
    int f=0;
    printf("enter the roll no. of the student to search: ");
    scanf("%d",&x);
    if(r!=NULL){
        while(r!=NULL){
            if(r->roll_no==x){
            printf("Name: %s\nCourse:%s\nroll no:%d\n",r->name,r->course,r->roll_no);
            for(int i=0;i<3;i++){
                printf("sub no.%d marks=%d\n",i,r->sub[i]);
            }
            f=1;
            break;
            }
            r=r->next;
        }
        if(f==0){
            printf("student not found!\n");
        }
    }
}
void delete(stude **root){
    stude *r=*root;
    stude *t,*p;
    int f=0,x;
    printf("enter the roll no of the student's record to delete: ");
    scanf("%d",&x);
    if (r!=NULL){
        while(r!=NULL){
            if(r->roll_no==x){
                if(*root==r){
                    *root=r;
                }
                t=r;
                p->next=p->next->next;
                printf("record deleted! ");
                f=1;
                free(t);
                break;
            }
            p=r;
            r=r->next;
        }
        if(f==0){
            printf("student record not found!\n");
        }
    }
}
void update(stude **root){
    stude *r=*root;
    char na[30],co[20];
    int f=0,x,roll,s[3];
    printf("enter the roll no of the student whose record you want to update: ");
    scanf("%d",&x);
    if(r!=NULL){
        while(r!=NULL){
            if(r->roll_no==x){
                printf("enter new name: ");
                scanf("%s",na);
                strcpy(r->name,na);
                printf("enter new course: ");
                scanf("%s",co);
                strcpy(r->course,co);
                printf("enter new roll no: ");
                scanf("%d",&roll);
                r->roll_no=roll;
                for(int i=0;i<3;i++){
                    printf("enter new marks for sub no.%d: ",i);
                    scanf("%d",&s[i]);
                    r->sub[i]=s[i];
                }
                printf("record updated! ");
                f=1;
                break;
            }
            r=r->next;
        }
        if(f==0){
            printf("record not found!");
        }
    }
}
void sort(stude **root){
    if(*root == NULL){
        printf("List is empty.\n");
        return;
    }

    stude *i, *j;
    int tempRoll, tempSub[3];
    char tempName[30], tempCourse[20];

    for(i = *root; i->next != NULL; i = i->next){
        for(j = i->next; j != NULL; j = j->next){
            if(i->roll_no > j->roll_no){
                strcpy(tempName, i->name);
                strcpy(i->name, j->name);
                strcpy(j->name, tempName);

                strcpy(tempCourse, i->course);
                strcpy(i->course, j->course);
                strcpy(j->course, tempCourse);

                tempRoll = i->roll_no;
                i->roll_no = j->roll_no;
                j->roll_no = tempRoll;

                for(int k=0; k<3; k++){
                    tempSub[k] = i->sub[k];
                    i->sub[k] = j->sub[k];
                    j->sub[k] = tempSub[k];
                }
            }
        }
    }
    printf("List sorted by roll number!\n");
}
