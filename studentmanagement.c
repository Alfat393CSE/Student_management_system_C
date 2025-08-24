#include<stdio.h>
struct Student
{
    char name[100],father_name[100],mother_name[100],phoneNumber[100],email[100];
    char advisor[100],semester[100],address[100],date_of_birth[20],gender[5];
    char nationality[100],religion[100],document_verified[20],paid[20];

    float cgpa;
    int graduation_year,semester_no,credit,total_payment;
    int id;


};

struct Student st[5];
//viewing All students
void all_student(struct Student st[])
{
    for(int i=0;i<5;i++)
    {
        printf("Name: %s\t ID: %d\n",st[i].name,st[i].id);
    }

}

void information(struct Student st[])
{
    strcpy(st[0].name,"Nasim");
    strcpy(st[0].father_name,"Abdur Rahim");
    strcpy(st[0].mother_name,"Nasreen Begum");
    strcpy(st[0].phoneNumber,"01762491926");
    strcpy(st[0].email,"nasimahamed84@gmail.com");
    strcpy(st[0].advisor,"Professor Mustak Mia");
    strcpy(st[0].address,"38 No Bahadur Pur Lean, Faridabad, Dhaka");
    strcpy(st[0].date_of_birth,"16/10/2000");
    strcpy(st[0].semester,"Spring 2022");
    strcpy(st[0].gender,"Male");
    strcpy(st[0].nationality,"Bangladeshi");
    strcpy(st[0].religion,"Islam");
    strcpy(st[0].document_verified,"Yes");
    strcpy(st[0].paid,"Yes");

    st[0].id=1;
    st[0].cgpa=3.15;
    st[0].graduation_year=2023;
    st[0].semester_no=8;
    st[0].credit=18;
    st[0].total_payment=(st[0].credit*3500)+6000;

    //for student 2
    strcpy(st[1].name,"John");
    strcpy(st[1].father_name,"Chiris Henry");
    strcpy(st[1].mother_name,"Jolia");
    strcpy(st[1].phoneNumber,"01723659");
    strcpy(st[1].email,"john@gmail.com");
    strcpy(st[1].advisor,"Professor Mustak Mia");
    strcpy(st[1].address,"40 Tikatuli, Dhaka");
    strcpy(st[1].date_of_birth,"19/7/2001");
    strcpy(st[1].semester,"Spring 2022");
    strcpy(st[1].gender,"Male");
    strcpy(st[1].nationality,"Bangladeshi");
    strcpy(st[1].religion,"Christian");
    strcpy(st[1].document_verified,"Yes");
    strcpy(st[1].paid,"Yes");

    st[1].id=2;
    st[1].cgpa=3.45;
    st[1].graduation_year=2023;
    st[1].semester_no=8;
    st[1].credit=18;
    st[1].total_payment=(st[0].credit*3500)+6000;


}

void general_info(struct Student st[],int id)
{
    printf("Name: %s\n",st[id].name);
    printf("Id: %d\n",id+1);
    printf("Cgpa: %.2f\n",st[id].cgpa);
    printf("Phone Number: %s\n",st[id].phoneNumber);
    //printf("Father Name: %s\n",st[id].father_name);
    //printf("Mother Name: %s\n",st[id].mother_name);
    printf("Email : %s\n",st[id].email);
    printf("Current semester : %s \n",st[id].semester);
    //printf("Address: %s\n",st[id].address);
    //printf("Date of Birth: %s\n",st[id].date_of_birth);
    //printf("Nationality: %s\n",st[id].nationality);

    //fflush(stdin);
    printf("Gender: %s\n",st[id].gender);
}
void bio_info(struct Student st[],int id){
    printf("Name: %s\n",st[id].name);
    printf("Father Name: %s\n",st[id].father_name);
    printf("Mother Name: %s\n",st[id].mother_name);
    printf("Date of Birth: %s\n",st[id].date_of_birth);
    printf("Address: %s\n",st[id].address);
    printf("Gender: %s\n",st[id].gender);
    printf("Nationality: %s\n",st[id].nationality);
    printf("Religion : %s \n",st[id].religion);
    printf("Document Verification: %s \n",st[id].document_verified);
    //printf("Id: %d\n",id+1);
    //printf("Cgpa: %.2f\n",st[id].cgpa);
   // printf("Phone Number: %s\n",st[id].phoneNumber);

    //printf("Email : %s\n",st[id].email);
    //printf("Current semester : %s \n",st[id].semester);
    //fflush(stdin);

}
void course_info(struct Student st[],int id){
    printf("Name: %s\n",st[id].name);
    printf("Id: %d\n",id+1);
    printf("Advisor : %s \n",st[id].advisor);
    printf("Current Cgpa: %.2f\n",st[id].cgpa);
    printf("Current Semester: %s\n",st[id].semester);
    printf("No. of Semester: %d \n",st[id].semester_no);
    printf("Email: %s \n",st[id].email);
    printf("Graduation Year: %d\n",st[id].graduation_year);
}
void payment_info(struct Student st[],int id){
    printf("Name: %s\n",st[id].name);
    printf("Id: %d\n",id+1);
    printf("Credit: %d\n",st[id].credit);
    printf("Total Payment: %d/=\n",st[id].total_payment);
    printf("Paid : %s\n",st[id].paid);

}



int main()
{
    information(st);
    printf("Available Students:\n");
    all_student(st);
    char c;
    do
    {
        int id;
        printf("Enter Id of Student: ");
        scanf("%d",&id);
        printf("What Do You Want to See:\n");
        printf("Enter 1 for General Information: \n");
        printf("Enter 2 for Bio Information: \n");
        printf("Enter 3 for Course Information: \n");
        printf("Enter 4 for Payment Information: \n");
        int choose;
        scanf("%d",&choose);

        switch(choose)
        {
        case 1:
            printf("General Information: \n");
            general_info(st,id-1);
            break;
        case 2:
            printf("Bio Information: \n");
            bio_info(st,id-1);
            break;
        case 3:
            printf("Course Information : \n");
            course_info(st,id-1);
            break;
        case 4:
            printf("Payment Information : \n");
            payment_info(st,id-1);
            break;

        default:
            printf("Invalid Choice!\n");
            break;
        }
        printf("Do You want to continue? \n");
        printf("Press y for continue else n:");
        fflush(stdin);
        scanf("%c",&c);



    }
    while(c=='y');
    printf("Thank You for using Student Information System.");

    return 0;
}

