#include<iostream>
using namespace std;
class Student {
public :
    string Name;
    int Age;
void display (){
    cout<<"Student Name: "<<Name<<endl;
    cout<<"Student Age: "<<Age<<endl;
    }   
};
int main(){
    Student s;
    cout<<"Enter your Beautiful Name: ";
    cin>>s.Name>>s.Age;
    s.display();
}



#include<iostream>
using namespace std;
class Animal{

public:
     void eat(){
         cout<<"Animal eats food\n";
     }
};

class dog : public Animal{
   public:
     void woow(){
         cout<<"Make woow sound\n";
     }
};

class cat : public Animal {
   public:
     void meow(){
         cout<<"Make meow sound\n";
     }
};

class snake : public Animal {
   public:
     void shuu(){
         cout<<"Make shuu sound\n";
     }
};
int main(){
   dog d;
   d.eat();
   d.woow();
   cat c;
   c.eat();
   c.meow();
   snake s;
   s.eat();
   s.shuu();
}


#include<iostream>  
using namespace std;

void swap(int &a, int &b){
          
          int temp = a;
              a = b;
              b = temp;
}

int main(){
     int a=10,b=20;
     cout << "Before swap: a: "<<a<<" | b: "<<b<<"\n";
     swap(a,b);
     cout << "After swap: a: "<<a<<" | b: "<<b<<"\n";
}


#include<iostream>
using namespace std;
class Math{
      int a,b,c;
public:      
   public:
     Math(){
         a=0;
         b=0;
         cout << "constructor called" << endl<<"a: "<<a<<"b: "<<b<<"\n";
     } 
     Math(int x,int y){
         a=x;
         b=y;
         cout<<"\nparameterized constructor called";
     }
     Math(Math &x){
         a = x.a;
         b = x.b;
         cout<<"\ncopy constructor called";
     }   
     void add(){
         c = a+b;
         cout << "Total:" << c; 
     }
     
};


int main(){
    Math o1;
    Math o2(10,20);
    Math o3(o2);
    o1.add();
    o2.add();
    o3.add();
}


#include<iostream>
using namespace std;
class Math{
  int a,b,c;
public :
  Math(int x,int y){
    a=x;
    b=y;
    cout<<"constructor called";
    }
  void add(){
      c=a+b;
      cout<<"\nTotal:"<<c;
      }
};
int main(){
  Math s(20,30);
  s.add();
}


#include<iostream>
using namespace std;
class student{
   int id;
public :
   void setid(int x){
   id = x;
   }
   void display (){
      cout<<"student Id:"<<id;
   }  
};
int main()
{
    student o;
    o.setid(5821);
    o.display();
}



#include<stdio.h>
int main()
{
  int a=10,b=20,temp;
  a=a+b;
  b=a-b;
  a=a-b;
  printf("a=%d b=%d",a,b);
  }
  
  
  #include<stdio.h>
int main() {
    int year;
     printf("Enter the year:");
     scanf("%d",&year);
     if(year%4 == 0 ||year%400== 0) {
       if( year%100!=0){
       printf("%d is leap year",year);
}

else{
     printf("%d is not leap year",year);
}

}
else{
     printf("%d is not leap year",year);
}
}


include <stdio.h>
#include <limits.h>
int main() {
    int arr[5] = {40, 20, 30, 10, 60, 70, 50},i,found=0,t=70;
    int n = sizeof(arr) / sizeof(int);
    for( i = 0; i < n; i++){
        if(arr[i]==t){
        printf("Target value found at :%d",i);
        found=1;
        break;
        }
    }
        if(!found){
        printf("%d Target value not found");
        }
} 



#include <stdio.h>
#include <limits.h>
int main() {
    int arr[5] = {40, 20, 30},i,found=0,t=20;
    int n = sizeof(arr) / sizeof(int);
    for( i = 0; i < n; i++){
        if(arr[i]==t){
        printf("Target value found at :%d",i);
        found=1;
        break;
        }
    }
        if(!found){
        printf("%d Target value not found");
        }
}



#include <stdio.h>
#include <limits.h>
int main() {
    int arr[5] = {40, 20, 30}, l = INT_MIN, s = INT_MIN;
    int n = sizeof(arr) / sizeof(int);
    
    for(int i = 0; i < n; i++){
        if(arr[i] > l){
            s = l;
            l = arr[i];
        }
        else if(arr[i] > s && arr[i] != l){
            s = arr[i];
        }
    }
   
    printf("Largest element: %d\n", l);
    printf("Second largest element: %d", s);
}


#include <stdio.h>
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(int);
    printf("Size: %d\n", n);
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}


#include <stdio.h>
int main()
{
    int i, j, n;
    printf("Enter pattern rows:");
    scanf("%d",&n);
    for(i=1;i<=n;i++) {
    {
        for(j=1;j<=n;j++){
          if(i==1 || i==3 || i==5 || j==1 && i<3 ||j==5 && i>3){
             printf("* ");
          }
          else {
             printf("  ");
          }
      }
      printf("  ");
        for(j=1;j<=n;j++){
          if(i==1 || i==3 || i==5 || j==1 && i<3 ||j==5 && i>3){
             printf("* ");
          }
          else {
             printf("  ");
          }
        }
      printf("\n");
     }
    }
}



include <stdio.h>

int main()
{
    int i, j, k, l, row;
     printf("Enter the rows:");
     scanf("%d",&row);
    for (i = 1; i <= row; i++)
    {
        for (j = 1; j <= row - i; j++)
            printf(" ");  
        for (k= i; k>= 1; k--)
            printf("%d", k);
        for (l= 2; l<= i; l++)
            printf("%d", l);

        printf("\n");
    }

    return 0;
}



#include<stdio.h>
int main()
{
    int i, j, row, letter = 65;
    printf("Enter the row: ");
    scanf("%d", &row);
    for(i = 1; i <= row; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%c", letter);
            letter++;
        }
        printf("\n");
    }
}


#include <stdio.h>
int main() 
{
    int sum=0;
    for(int i=0;i<=10;i++){
      sum=sum+i;
       if(i==5){
            goto dhanush;
           }
       }
    dhanush:
    printf("sum=%d",sum);
    return 0;
}



#include <stdio.h>
int main() {
    int i,sum=0,v,n=5;
    
    for(i=1; i<=n;i++){
        printf("Enter the values:");
        scanf("%d",&v);
        if(v<0){
            continue;
        }
        sum +=v;
    }
    printf("sum :%d",sum);
}



#include <stdio.h>
int main()
{
    int i, n = 20;
    for(i = 0; i <= n; i++)
    {
      if(i==6)
      {
        continue;
        }
      if(i >= 5 && i <= 10)
       {
        continue;
       }
        printf(" %d", i);
    }
    return 0;
}


#include<stdio.h>
int main()
{
    int p,c;
    float b=5000,a;
    printf("Enter PIN: ");
    scanf("%d",&p);
    if(p==7448)
    {
        do{
            printf("\n1.Balance  2.Deposit  3.Withdraw  4.Exit\n");
            scanf("%d",&c);

            switch(c)
            {
                case 1: printf("Balance=%.2f",b); break;
                case 2: printf("Amount: "); scanf("%f",&a); b+=a; break;
                case 3: printf("Amount: "); scanf("%f",&a);
                        if(a<=b) b-=a;
                        else printf("Insufficient Balance");
                        break;
                case 4: printf("Thank you!");
            }
        }while(c!=4);
    }
    else
        printf("Wrong PIN");

    return 0;
}


#include<stdio.h>
int main()
{
    int n = 50, i, j, count;
    for(j = 1; j <= n; j++)
    {
      count = 0;
        for(i = 1; i <= j; i++)
        {
            if(j % i == 0)
            {
                count++;
            }
        }
        if(count == 2)
        {
            printf("%d prime\n", j);
      }
    }
    return 0;
}


#include<stdio.h>
int main()
{
    int n, i, count = 0;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i = 1; i <= n; i++)
    {
        if(n % i == 0)
        {
            count++;
        }
    }
    if(count == 2)
    {
        printf("%d is a prime number", n);
    }
    else
    {
        printf("%d is not a prime number", n);
    }
    return 0;
}


#include <stdio.h>
int main()
{
    int n, temp, rev = 0,r;
    printf("Enter a number:");
    scanf("%d",&n);
    temp = n;
    while (n > 0)
    {
        r = n % 10;
        rev=rev*10+r;
        n /= 10;
    }
    if (temp == rev)
    {
        printf("%d palindrome number",rev);
    }
    else
    {
        printf("%d It is not an palindrome number", rev);
    }
    return 0;
}


#include <stdio.h>
int main()
{
    int n, temp, r, sum = 0;
    printf("Enter a Number: ");
    scanf("%d", &n);
    temp = n;
    while (n > 0)
    {
        r = n % 10;
        sum += r * r * r;
        n /= 10;
    }
    if (temp == sum)
    {
        printf("%d Armstrong number", sum);
    }
    else
    {
        printf("%d It is not an Armstrong number", sum);
    }
    return 0;
}


#include<stdio.h>
int main()
{
 int n=344,sum=0,r;
 while (n>0)
 {
  r=n%10;
  sum+=r;
  n/=10;
  }
  printf("Sum of natural:%d",sum);
}


#include<stdio.h>
int main()
{
    char ch;
    printf("Enter your choice: ");
    scanf(" %c", &ch);
    switch(ch)
    {
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("It is a vowel");
            break;

        default:
            printf("It is not a vowel");
    }
    return 0;
}



#include<stdio.h>
int main()
{
  int ch,qty;
  float bill=0;
  printf("~~~~~~Saravana bhavan~~~~~~~~");
  printf("\n 1) Lolly pop \n 2) Briyani");
  printf("\nEnter the your choice: ");
  scanf("%d",&ch);
  switch(ch){
    case 1:
          printf("Enter the quantity:");
          scanf("%d",&qty);
          bill +=qty*120;
          printf("Bill:%f",bill);
          break;
    case 2:
          printf("Enter the quantity: ");
          scanf("%d",&qty);
          bill +=qty*200;
          printf("Bill:%f",bill);
          break;
    default:
          printf("Invalid input");    
          break;  
    
  }
  }
  
  
#include<stdio.h>
int main ()
{
 int Hus,wife;
 int husage,wifeage;
 printf("Enter Husband salary:");
 scanf("%d",&Hus);
 printf("Enter Husband age:");
 scanf("%d",&husage);
 printf("Enter Wife salary:");
 scanf("%d",&wife);
 printf("Enter wife age:");
 scanf("%d",&wifeage);
 if(((Hus>=100000)&&wife>=50000)&&(husage>=30&& wifeage>=25))
   {
     printf("Elegible for loan");
   }
 else 
   {
    printf("Not Elegible for loan.");
    printf("\nSalary or Age is not acceptable.");
   }
 }
  