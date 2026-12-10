#include<stdio.h>
struct st{
    int rollno;
    float marks;
    char name[30];
};
int main(){
    struct st s1;
    printf("Enter the student roll no.- \n");
    scanf("%d",& s1.rollno);
    printf("Enter the student marks - \n");
    scanf("%f",& s1.marks);
    printf("Enter the student name - \n");
    getchar();
    fgets(s1.name,30,stdin);
    printf("Student details are \n");
    printf("Roll No. - %d\n",s1.rollno);
    printf("Marks - %.2f\n",s1.marks);
    printf("Name: %s\n",s1.name);
return 0;
}

//
struct st{
    int rollno;
    float marks;
    char name[30];
};
int main(){
    struct st s1 ={101,10.5,"Rahul"};
    printf("%d\n%f\n%s",s1.rollno,s1.marks,s1.name);
    return 0;
}

// Create 2D vector using structures
struct vector{
      int i;
      int j;
};
int main(){
    struct vector v ={4,5};
    printf("The vector is %di + %dj ",v.i,v.j);
    return 0;
}

// sum of 2D vector using functions in strcutures

typedef struct vector{
      int i;
      int j;
}v;
v sumvector(v v1, v  v2){
    v v3 = {v1.i + v2.i ,v1.j+v2.j};
    return v3;
}
int main(){
    v v1 ={4,5};
    v v2 ={6,5};
    v v3 = sumvector( v1, v2);
    printf("The vector is %di + %dj ",v3.i,v3.j);
    return 0;
}

//Write a program to illustrate the use of arrow operator → in C.

typedef struct student{
    int rollno ;
    float marks;
    char name [50];

} st;
int main (){
    st s1={15,100,"Aditya Tiwari"};
    st *ptr;
    ptr = &s1;
    printf("Student Details are\n");
    printf("%d\n%f\n%s",ptr->rollno,ptr->marks,ptr->name);
    return 0;
}

//Create an array of 5 complex numbers created in Problem 5 and display them with the help of a display function. The values must be taken as an input from the user.
typedef struct complex{
    int r;
    int imag;

}c;
void display (c c1){
    printf("The complex no is %d + %di \n",c1.r,c1.imag);

}
int main(){
   int i;
    c c1[5];
    for(i=0;i<5;i++){
        printf("Enter the real part: \n");
        scanf("%d",&c1[i].r);
        printf("Enter the imaginary part: \n");
        scanf("%d",&c1[i].imag);
        display(c1[i]);

    }
return 0;
}
