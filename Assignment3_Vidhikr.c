/* 1 */
#include <stdio.h>
int main() {
    int a;
    for(a=1;a<=10;a++) {
        printf("%d ",a);
    }
    return 0;
}
/* OUTPUT: 1 2 3 4 5 6 7 8 9 10 */


/* 2 */
#include <stdio.h>
int main() {
    int a;
    for(a=1;a<=19;a+=2) {
        printf("%d ",a);
    }
    return 0;
}
/* OUTPUT: 1 3 5 7 9 11 13 15 17 19 */


/* 3 */
#include <stdio.h>
int main() {
    int a;
    for(a=2;a<=20;a+=2) {
        printf("%d ",a);
    }
    return 0;
}
/* OUTPUT: 2 4 6 8 10 12 14 16 18 20 */


/* 4 */
#include <stdio.h>
int main() {
    int n,a;
    scanf("%d",&n);
    for(a=1;a<=n;a++) {
        printf("%d ",a);
    }
    return 0;
}
/* INPUT: 5
   OUTPUT: 1 2 3 4 5 */


/* 5 */
#include <stdio.h>
int main() {
    int n,a;
    scanf("%d",&n);
    for(a=1;a<=2*n;a+=2) {
        printf("%d ",a);
    }
    return 0;
}
/* INPUT: 5
   OUTPUT: 1 3 5 7 9 */


/* 6 */
#include <stdio.h>
int main() {
    int n,a;
    scanf("%d",&n);
    for(a=2;a<=2*n;a+=2) {
        printf("%d ",a);
    }
    return 0;
}
/* INPUT: 5
   OUTPUT: 2 4 6 8 10 */


/* 7 */
#include <stdio.h>
int main() {
    int n,a,s=0;
    scanf("%d",&n);
    for(a=1;a<=n;a++) {
        s=s+a;
    }
    printf("%d",s);
    return 0;
}
/* INPUT: 5
   OUTPUT: 15 */


/* 8 */
#include <stdio.h>
int main() {
    int n,a,s=0;
    scanf("%d",&n);
    for(a=1;a<=2*n;a+=2) {
        s=s+a;
    }
    printf("%d",s);
    return 0;
}
/* INPUT: 5
   OUTPUT: 25 */


/* 9 */
#include <stdio.h>
int main() {
    int n,a,s=0;
    scanf("%d",&n);
    for(a=2;a<=2*n;a+=2) {
        s=s+a;
    }
    printf("%d",s);
    return 0;
}
/* INPUT: 5
   OUTPUT: 30 */


/* 10 */
#include <stdio.h>
int main() {
    int n,a,f=1;
    scanf("%d",&n);
    for(a=1;a<=n;a++) {
        f=f*a;
    }
    printf("%d",f);
    return 0;
}
/* INPUT: 5
   OUTPUT: 120 */


/* 11 */
#include <stdio.h>
int main() {
    int n,a;
    char name[50];
    scanf("%d",&n);
    scanf("%s",name);
    for(a=1;a<=n;a++) {
        printf("%s\n",name);
    }
    return 0;
}
/* INPUT: 3 Raj
   OUTPUT:
   Raj
   Raj
   Raj */


/* 12 */
#include <stdio.h>
int main() {
    int n,a;
    char name[50];
    scanf("%d",&n);
    scanf("%s",name);
    for(a=1;a<=n;a++) {
        printf("%s\n",name);
    }
    return 0;
}
/* INPUT: 2 Ravi
   OUTPUT:
   Ravi
   Ravi */


/* 13 */
#include <stdio.h>
int main() {
    int a,s=0;
    for(a=1;a<=100;a++) {
        if(a%13==0) s=s+a;
    }
    printf("%d",s);
    return 0;
}
/* OUTPUT: 403 */


/* 14 */
#include <stdio.h>
int main() {
    int a,s=0;
    float m;
    for(a=1;a<=10;a++) {
        int x;
        scanf("%d",&x);
        s=s+x;
    }
    m=s/10.0;
    printf("%d %.2f",s,m);
    return 0;
}
/* INPUT: 1 2 3 4 5 6 7 8 9 10
   OUTPUT: 55 5.50 */


/* 15 */
#include <stdio.h>
int main() {
    int n,a,s=0;
    float m;
    scanf("%d",&n);
    for(a=1;a<=n;a++) {
        int x;
        scanf("%d",&x);
        s=s+x;
    }
    m=s/(float)n;
    printf("%d %.2f",s,m);
    return 0;
}
/* INPUT: 5 and 1 2 3 4 5
   OUTPUT: 15 3.00 */


/* 16 */
#include <stdio.h>
int main() {
    int a,b,x;
    scanf("%d",&x);
    int big,small;
    scanf("%d",&a);
    big=small=a;
    for(b=2;b<=x;b++) {
        int y;
        scanf("%d",&y);
        if(y>big) big=y;
        if(y<small) small=y;
    }
    printf("%d %d",big,small);
    return 0;
}
/* INPUT: 5 and 2 8 1 9 4
   OUTPUT: 9 1 */


/* 17 */
#include <stdio.h>
int main() {
    int n,a,p=0,neg=0,z=0,x;
    scanf("%d",&n);
    for(a=1;a<=n;a++) {
        scanf("%d",&x);
        if(x>0) p++;
        else if(x<0) neg++;
        else z++;
    }
    printf("%d %d %d",p,neg,z);
    return 0;
}
/* INPUT: 5 and 1 -2 0 3 -4
   OUTPUT: 2 2 1 */


/* 18 */
#include <stdio.h>
int main() {
    int a,b=0,g=0,x;
    for(a=1;a<=50;a++) {
        scanf("%d",&x);
        if(x==1) b++;
        else g++;
    }
    printf("%d %d",b,g);
    return 0;
}
/* INPUT: 50 values (1 for boy, 2 for girl)
   OUTPUT: boys girls */


/* 19 */
#include <stdio.h>
int main() {
    int a;
    for(a=1;a<=100;a++) {
        if(a%5==0) printf("%d ",a);
    }
    return 0;
}
/* OUTPUT: 5 10 15 ... 100 */


/* 20 */
#include <stdio.h>
int main() {
    int a,s=0;
    for(a=1;a<=100;a++) {
        if(a%3==0) s=s+a;
    }
    printf("%d",s);
    return 0;
}
/* OUTPUT: 1683 */


/* 21 */
#include <stdio.h>
int main() {
    int n,a;
    scanf("%d",&n);
    while(n>0) {
        a=n%10;
        printf("%d ",a);
        n=n/10;
    }
    return 0;
}
/* INPUT: 351
   OUTPUT: 1 5 3 */


/* 22 */
#include <stdio.h>
int main() {
    int n,c=0;
    scanf("%d",&n);
    while(n>0) {
        n=n/10;
        c++;
    }
    printf("%d",c);
    return 0;
}
/* INPUT: 351
   OUTPUT: 3 */


/* 23 */
#include <stdio.h>
int main() {
    int n,s=0;
    scanf("%d",&n);
    while(n>0) {
        s=s+n%10;
        n=n/10;
    }
    printf("%d",s);
    return 0;
}
/* INPUT: 351
   OUTPUT: 9 */


/* 24 */
#include <stdio.h>
int main() {
    int n,r=0;
    scanf("%d",&n);
    while(n>0) {
        r=r*10+n%10;
        n=n/10;
    }
    printf("%d",r);
    return 0;
}
/* INPUT: 12321
   OUTPUT: 12321 */


/* 25 */
#include <stdio.h>
int main() {
    int n,t,r=0;
    scanf("%d",&n);
    t=n;
    while(n>0) {
        r=r*10+n%10;
        n=n/10;
    }
    if(r==t) printf("Palindrome");
    else printf("Not Palindrome");
    return 0;
}
/* INPUT: 121
   OUTPUT: Palindrome */


/* 26 */
#include <stdio.h>
int main() {
    int n,t,s=0,d;
    scanf("%d",&n);
    t=n;
    while(n>0) {
        d=n%10;
        s=s+d*d*d;
        n=n/10;
    }
    if(s==t) printf("Armstrong");
    else printf("Not Armstrong");
    return 0;
}
/* INPUT: 153
   OUTPUT: Armstrong */


/* 27 */
#include <stdio.h>
int main() {
    int n,a;
    scanf("%d",&n);
    for(a=1;a<=n;a++) {
        if(n%a==0) printf("%d ",a);
    }
    return 0;
}
/* INPUT: 6
   OUTPUT: 1 2 3 6 */


/* 28 */
#include <stdio.h>
int main() {
    int n,a,s=0;
    scanf("%d",&n);
    for(a=1;a<=n/2;a++) {
        if(n%a==0) s=s+a;
    }
    if(s==n) printf("Perfect");
    else printf("Not Perfect");
    return 0;
}
/* INPUT: 6
   OUTPUT: Perfect */


/* 29 */
#include <stdio.h>
int main() {
    int n,a,c=0;
    scanf("%d",&n);
    for(a=2;a<=n/2;a++) {
        if(n%a==0) c=1;
    }
    if(c==0 && n>1) printf("Prime");
    else printf("Not Prime");
    return 0;
}
/* INPUT: 7
   OUTPUT: Prime */


/* 30 */
#include <stdio.h>
int main() {
    int n,a,c;
    for(n=2;n<=500;n++) {
        c=0;
        for(a=2;a<=n/2;a++) {
            if(n%a==0) {
                c=1;
                break;
            }
        }
        if(c==0) printf("%d ",n);
    }
    return 0;
}
/* OUTPUT: 2 3 5 7 ... 499 */
