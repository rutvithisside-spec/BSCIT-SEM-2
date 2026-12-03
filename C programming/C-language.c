/*
 * Advanced-C-All-Programs.c
 * Complete single-file C practice workbook.
 *
 * HOW TO USE:
 *   1. Compile: gcc -std=c11 -Wall -Wextra Advanced-C-All-Programs.c -o advanced_c
 *   2. Run:     ./advanced_c
 *   3. Choose a section, then choose a program from its menu.
 *
 * Each exercise is implemented as a separate function. Only this file's
 * main() is active, so the complete file compiles as one standard C program.
 *
 * TABLE OF CONTENTS
 * 01-Basics            01.01 - 01.20
 * 02-Control-Statements 02.01 - 02.30
 * 03-Arrays            03.01 - 03.31
 * 04-Functions         04.01 - 04.27
 * 05-Pointers          05.01 - 05.26
 * 06-Structures        06.01 - 06.24
 * 07-Programs          07.01 - 07.25
 *
 * Sample output is included in each program's comment header where useful.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

#define MAX 100
#define STR 256
#define PI 3.14159265358979323846

/* --------------------------- Shared helpers --------------------------- */

static void clear_line(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) { }
}

static int read_int(const char *prompt) {
    int x;
    printf("%s", prompt);
    while (scanf("%d", &x) != 1) {
        printf("Invalid input. Enter an integer: ");
        clear_line();
    }
    return x;
}

static double read_double(const char *prompt) {
    double x;
    printf("%s", prompt);
    while (scanf("%lf", &x) != 1) {
        printf("Invalid input. Enter a number: ");
        clear_line();
    }
    return x;
}

static void read_string(const char *prompt, char *s, size_t size) {
    size_t n;
    printf("%s", prompt);
    clear_line();
    if (fgets(s, (int)size, stdin) == NULL) {
        s[0] = '\0';
        return;
    }
    n = strlen(s);
    if (n && s[n - 1] == '\n') s[n - 1] = '\0';
}

static int read_array(int a[], int max) {
    int n = read_int("Number of elements: ");
    int i;
    if (n < 1 || n > max) {
        printf("Size must be between 1 and %d.\n", max);
        return 0;
    }
    for (i = 0; i < n; ++i) {
        printf("Element %d: ", i + 1);
        a[i] = read_int("");
    }
    return n;
}

static void print_array(const int a[], int n) {
    int i;
    for (i = 0; i < n; ++i) printf("%d ", a[i]);
    putchar('\n');
}

static int gcd_int(int a, int b) {
    a = abs(a); b = abs(b);
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

static int is_prime_int(int n) {
    int i;
    if (n < 2) return 0;
    for (i = 2; i <= n / i; ++i) if (n % i == 0) return 0;
    return 1;
}

static int cmp_asc(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}

static void bubble_sort(int a[], int n) {
    int i, j;
    for (i = 0; i < n - 1; ++i)
        for (j = 0; j < n - i - 1; ++j)
            if (a[j] > a[j + 1]) {
                int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t;
            }
}

static int string_length(const char *s) {
    int n = 0;
    while (s[n]) ++n;
    return n;
}

static void reverse_text(char *s) {
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) { char t = s[i]; s[i++] = s[j]; s[j--] = t; }
}

static int is_pal_text(const char *s) {
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) {
        if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[j])) return 0;
        ++i; --j;
    }
    return 1;
}

static void menu(const char *title, const char *items[], int count) {
    int i;
    printf("\n========== %s ==========\n", title);
    for (i = 0; i < count; ++i) printf("%2d. %s\n", i + 1, items[i]);
    printf(" 0. Back\n");
}

/* =========================================================
   01-Basics
   ========================================================= */

/* 01.01 Hello World
   Sample: Hello, World! */
static void b01(void) { puts("Hello, World!"); }

/* 01.02 Print name, age and city */
static void b02(void) {
    char name[STR], city[STR];
    int age = read_int("Enter age: ");
    read_string("Enter name: ", name, sizeof name);
    read_string("Enter city: ", city, sizeof city);
    printf("Name: %s\nAge: %d\nCity: %s\n", name, age, city);
}

/* 01.03 Add two integers */
static void b03(void) {
    int a = read_int("First integer: "), b = read_int("Second integer: ");
    printf("Sum = %d\n", a + b);
}

/* 01.04 Add two floating-point numbers */
static void b04(void) {
    double a = read_double("First number: "), b = read_double("Second number: ");
    printf("Sum = %.2f\n", a + b);
}

/* 01.05 Subtract, multiply and divide */
static void b05(void) {
    double a = read_double("First number: "), b = read_double("Second number: ");
    printf("Difference = %.2f\nProduct = %.2f\n", a - b, a * b);
    if (b != 0) printf("Quotient = %.2f\n", a / b);
    else puts("Quotient undefined: division by zero.");
}

/* 01.06 Rectangle area and perimeter */
static void b06(void) {
    double l = read_double("Length: "), w = read_double("Width: ");
    printf("Area = %.2f\nPerimeter = %.2f\n", l * w, 2 * (l + w));
}

/* 01.07 Circle area and circumference */
static void b07(void) {
    double r = read_double("Radius: ");
    printf("Area = %.2f\nCircumference = %.2f\n", PI * r * r, 2 * PI * r);
}

/* 01.08 Celsius to Fahrenheit */
static void b08(void) {
    double c = read_double("Temperature in Celsius: ");
    printf("Fahrenheit = %.2f\n", c * 9.0 / 5.0 + 32);
}

/* 01.09 Fahrenheit to Celsius */
static void b09(void) {
    double f = read_double("Temperature in Fahrenheit: ");
    printf("Celsius = %.2f\n", (f - 32) * 5.0 / 9.0);
}

/* 01.10 Swap using a third variable */
static void b10(void) {
    int a = read_int("a: "), b = read_int("b: "), t;
    t = a; a = b; b = t;
    printf("After swap: a=%d, b=%d\n", a, b);
}

/* 01.11 Swap without a third variable */
static void b11(void) {
    int a = read_int("a: "), b = read_int("b: ");
    a ^= b; b ^= a; a ^= b; /* XOR swap; works for integer values. */
    printf("After swap: a=%d, b=%d\n", a, b);
}

/* 01.12 Simple interest */
static void b12(void) {
    double p = read_double("Principal: "), r = read_double("Rate (%): ");
    double t = read_double("Time (years): ");
    printf("Simple interest = %.2f\n", p * r * t / 100.0);
}

/* 01.13 Compound interest (annual compounding) */
static void b13(void) {
    double p = read_double("Principal: "), r = read_double("Annual rate (%): ");
    int t = read_int("Number of years: ");
    double amount = p * pow(1.0 + r / 100.0, t);
    printf("Amount = %.2f\nCompound interest = %.2f\n", amount, amount - p);
}

/* 01.14 Average of three numbers */
static void b14(void) {
    double a = read_double("First: "), b = read_double("Second: "), c = read_double("Third: ");
    printf("Average = %.2f\n", (a + b + c) / 3.0);
}

/* 01.15 ASCII value of a character */
static void b15(void) {
    char c;
    printf("Enter a character: ");
    scanf(" %c", &c);
    printf("ASCII value = %d\n", (unsigned char)c);
}

/* 01.16 Change letter case */
static void b16(void) {
    char c;
    printf("Enter an alphabet: ");
    scanf(" %c", &c);
    if (islower((unsigned char)c)) printf("Uppercase = %c\n", toupper((unsigned char)c));
    else if (isupper((unsigned char)c)) printf("Lowercase = %c\n", tolower((unsigned char)c));
    else puts("Input is not an alphabetic letter.");
}

/* 01.17 Vowel or consonant */
static void b17(void) {
    char c;
    printf("Enter an alphabet: ");
    scanf(" %c", &c);
    c = (char)tolower((unsigned char)c);
    if (!isalpha((unsigned char)c)) puts("Not an alphabet.");
    else if (strchr("aeiou", c)) puts("Vowel.");
    else puts("Consonant.");
}

/* 01.18 sizeof data types */
static void b18(void) {
    printf("sizeof(int) = %zu\nsizeof(float) = %zu\nsizeof(char) = %zu\nsizeof(double) = %zu\n",
           sizeof(int), sizeof(float), sizeof(char), sizeof(double));
}

/* 01.19 Type casting */
static void b19(void) {
    int a = 7, b = 2;
    printf("Integer division = %d\n", a / b);
    printf("After casting = %.2f\n", (double)a / b);
}

/* 01.20 Constants: #define and const */
#define TAX_RATE 0.05
static void b20(void) {
    const double price = 1000.0;
    printf("Price = %.2f\n#define TAX_RATE = %.2f\nTax = %.2f\n",
           price, TAX_RATE, price * TAX_RATE);
}

/* =========================================================
   02-Control-Statements
   ========================================================= */

/* 02.01 Even or odd */
static void c01(void) { int n=read_int("Number: "); puts(n%2==0?"Even":"Odd"); }

/* 02.02 Positive, negative or zero */
static void c02(void) {
    int n=read_int("Number: ");
    puts(n>0?"Positive":n<0?"Negative":"Zero");
}

/* 02.03 Greatest of two */
static void c03(void) {
    int a=read_int("First: "), b=read_int("Second: ");
    printf("Greatest = %d\n", a>b?a:b);
}

/* 02.04 Greatest of three */
static void c04(void) {
    int a=read_int("First: "), b=read_int("Second: "), c=read_int("Third: ");
    int m=a>b?a:b; if(c>m)m=c; printf("Greatest = %d\n",m);
}

/* 02.05 Leap year */
static void c05(void) {
    int y=read_int("Year: ");
    puts((y%400==0 || (y%4==0 && y%100!=0))?"Leap year":"Not a leap year");
}

/* 02.06 Alphabet, digit or special character */
static void c06(void) {
    char x; printf("Character: "); scanf(" %c",&x);
    puts(isalpha((unsigned char)x)?"Alphabet":isdigit((unsigned char)x)?"Digit":"Special character");
}

/* 02.07 Divisible by 5 and 11 */
static void c07(void) {
    int n=read_int("Number: ");
    puts(n%5==0 && n%11==0?"Divisible by both 5 and 11":"Not divisible by both");
}

/* 02.08 Grade from marks */
static void c08(void) {
    int m=read_int("Marks (0-100): ");
    if(m<0||m>100) puts("Invalid marks");
    else if(m>=90) puts("Grade A");
    else if(m>=80) puts("Grade B");
    else if(m>=70) puts("Grade C");
    else if(m>=60) puts("Grade D");
    else if(m>=40) puts("Grade E");
    else puts("Fail");
}

/* 02.09 Calculator using switch */
static void c09(void) {
    double a=read_double("First: "), b=read_double("Second: "); char op;
    printf("Operator (+ - * /): "); scanf(" %c",&op);
    switch(op) {
        case '+': printf("%.2f\n",a+b); break; case '-': printf("%.2f\n",a-b); break;
        case '*': printf("%.2f\n",a*b); break;
        case '/': if(b!=0)printf("%.2f\n",a/b);else puts("Cannot divide by zero."); break;
        default: puts("Invalid operator.");
    }
}

/* 02.10 Day of week */
static void c10(void) {
    int d=read_int("Day number (1-7): ");
    const char *days[]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
    if(d>=1&&d<=7) puts(days[d-1]); else puts("Invalid day.");
}

/* 02.11 Vowel or consonant using switch */
static void c11(void) {
    char x; printf("Alphabet: "); scanf(" %c",&x); x=(char)tolower((unsigned char)x);
    switch(x) {
        case 'a': case 'e': case 'i': case 'o': case 'u': puts("Vowel"); break;
        default: puts(isalpha((unsigned char)x)?"Consonant":"Not an alphabet");
    }
}

/* 02.12 Print 1 to N */
static void c12(void) { int n=read_int("N: "),i; for(i=1;i<=n;i++)printf("%d ",i); putchar('\n'); }

/* 02.13 Even numbers 1 to N */
static void c13(void) { int n=read_int("N: "),i; for(i=2;i<=n;i+=2)printf("%d ",i); putchar('\n'); }

/* 02.14 Odd numbers 1 to N */
static void c14(void) { int n=read_int("N: "),i; for(i=1;i<=n;i+=2)printf("%d ",i); putchar('\n'); }

/* 02.15 Sum of first N natural numbers */
static void c15(void) { int n=read_int("N: "); printf("Sum = %lld\n",(long long)n*(n+1)/2); }

/* 02.16 Multiplication table */
static void c16(void) { int n=read_int("Number: "),i; for(i=1;i<=10;i++)printf("%d x %d = %d\n",n,i,n*i); }

/* 02.17 Factorial */
static void c17(void) {
    int n=read_int("Non-negative integer: "),i; unsigned long long f=1;
    if(n<0||n>20){puts("Enter a value from 0 to 20.");return;}
    for(i=2;i<=n;i++)f*=i; printf("Factorial = %llu\n",f);
}

/* 02.18 Reverse a number */
static void c18(void) {
    int n=read_int("Number: "),sign=n<0?-1:1; long long x=llabs((long long)n),r=0;
    while(x){r=r*10+x%10;x/=10;} printf("Reverse = %lld\n",r*sign);
}

/* 02.19 Palindrome number */
static void c19(void) {
    int n=read_int("Number: "),x=n,r=0;
    if(n<0){puts("Not palindrome");return;}
    do{r=r*10+x%10;x/=10;}while(x);
    puts(r==n?"Palindrome":"Not palindrome");
}

/* 02.20 Count digits */
static void c20(void) {
    long long n=read_int("Number: "); int count=0; n=llabs(n);
    do{count++;n/=10;}while(n); printf("Digits = %d\n",count);
}

/* 02.21 Sum of digits */
static void c21(void) {
    int n=abs(read_int("Number: ")),s=0; do{s+=n%10;n/=10;}while(n);
    printf("Sum of digits = %d\n",s);
}

/* 02.22 Prime check */
static void c22(void) { int n=read_int("Number: "); puts(is_prime_int(n)?"Prime":"Not prime"); }

/* 02.23 All primes from 1 to N */
static void c23(void) {
    int n=read_int("N: "),i; for(i=2;i<=n;i++)if(is_prime_int(i))printf("%d ",i); putchar('\n');
}

/* 02.24 Armstrong number */
static void c24(void) {
    int n=read_int("Number: "),t=n,d=0,s=0,x;
    if(n<0){puts("Not Armstrong");return;}
    do{d++;t/=10;}while(t);
    t=n; do{x=t%10;s+=(int)pow(x,d);t/=10;}while(t);
    puts(s==n?"Armstrong":"Not Armstrong");
}

/* 02.25 Perfect number */
static void c25(void) {
    int n=read_int("Number: "),i,s=0;
    for(i=1;i<=n/2;i++)if(n>0&&n%i==0)s+=i;
    puts(n>0&&s==n?"Perfect number":"Not a perfect number");
}

/* 02.26 Fibonacci series for N terms */
static void c26(void) {
    int n=read_int("Number of terms: "),i; unsigned long long a=0,b=1,t;
    for(i=0;i<n;i++){printf("%llu ",a);t=a+b;a=b;b=t;} putchar('\n');
}

/* 02.27 Right triangle star pattern */
static void c27(void) {
    int n=read_int("Rows: "),i,j;
    for(i=1;i<=n;i++){for(j=1;j<=i;j++)putchar('*');putchar('\n');}
}

/* 02.28 Inverted right triangle */
static void c28(void) {
    int n=read_int("Rows: "),i,j;
    for(i=n;i>=1;i--){for(j=1;j<=i;j++)putchar('*');putchar('\n');}
}

/* 02.29 Pyramid */
static void c29(void) {
    int n=read_int("Rows: "),i,j;
    for(i=1;i<=n;i++){for(j=1;j<=n-i;j++)putchar(' ');for(j=1;j<=2*i-1;j++)putchar('*');putchar('\n');}
}

/* 02.30 Number and alphabet patterns */
static void c30(void) {
    int n=read_int("Rows: "),i,j;
    puts("Number pattern:");
    for(i=1;i<=n;i++){for(j=1;j<=i;j++)printf("%d ",j);putchar('\n');}
    puts("Alphabet pattern:");
    for(i=1;i<=n&&i<=26;i++){for(j=0;j<i;j++)printf("%c ",'A'+j);putchar('\n');}
}

/* =========================================================
   03-Arrays
   ========================================================= */

/* 03.01 Read and print array */
static void a01(void) { int x[MAX],n=read_array(x,MAX); if(n)print_array(x,n); }

/* 03.02 Sum of array */
static void a02(void) { int x[MAX],n=read_array(x,MAX),i,s=0; for(i=0;i<n;i++)s+=x[i]; printf("Sum = %d\n",s); }

/* 03.03 Average of array */
static void a03(void) { int x[MAX],n=read_array(x,MAX),i,s=0; for(i=0;i<n;i++)s+=x[i]; if(n)printf("Average = %.2f\n",(double)s/n); }

/* 03.04 Largest element */
static void a04(void) { int x[MAX],n=read_array(x,MAX),i,m; if(!n)return; m=x[0]; for(i=1;i<n;i++)if(x[i]>m)m=x[i]; printf("Largest = %d\n",m); }

/* 03.05 Smallest element */
static void a05(void) { int x[MAX],n=read_array(x,MAX),i,m; if(!n)return; m=x[0]; for(i=1;i<n;i++)if(x[i]<m)m=x[i]; printf("Smallest = %d\n",m); }

/* 03.06 Second largest distinct element */
static void a06(void) {
    int x[MAX],n=read_array(x,MAX),i,first,second,has=0;
    if(n<2)return; first=second=0;
    for(i=0;i<n;i++){if(i==0||x[i]>first){if(i&&x[i]!=first){second=first;has=1;}first=x[i];}
        else if(x[i]<first&&(!has||x[i]>second)){second=x[i];has=1;}}
    if(has)printf("Second largest = %d\n",second);else puts("No distinct second largest value.");
}

/* 03.07 Second smallest distinct element */
static void a07(void) {
    int x[MAX],n=read_array(x,MAX),i,small=0,second=0,has=0;
    if(!n)return; small=x[0];
    for(i=1;i<n;i++){if(x[i]<small){second=small;small=x[i];has=1;}
        else if(x[i]>small&&(!has||x[i]<second)){second=x[i];has=1;}}
    if(has)printf("Second smallest = %d\n",second);else puts("No distinct second smallest value.");
}

/* 03.08 Count even and odd */
static void a08(void) { int x[MAX],n=read_array(x,MAX),i,e=0; for(i=0;i<n;i++)if(x[i]%2==0)e++; printf("Even=%d Odd=%d\n",e,n-e); }

/* 03.09 Count positive, negative and zero */
static void a09(void) { int x[MAX],n=read_array(x,MAX),i,p=0,neg=0,z=0; for(i=0;i<n;i++){if(x[i]>0)p++;else if(x[i]<0)neg++;else z++;} printf("Positive=%d Negative=%d Zero=%d\n",p,neg,z); }

/* 03.10 Linear search */
static void a10(void) { int x[MAX],n=read_array(x,MAX),v,i; v=read_int("Search value: "); for(i=0;i<n&&x[i]!=v;i++); if(i<n)printf("Found at position %d\n",i+1);else puts("Not found."); }

/* 03.11 Delete element at position */
static void a11(void) {
    int x[MAX],n=read_array(x,MAX),p,i; p=read_int("Position to delete (1-based): ");
    if(p<1||p>n){puts("Invalid position.");return;}
    for(i=p-1;i<n-1;i++)x[i]=x[i+1]; print_array(x,n-1);
}

/* 03.12 Insert element at position */
static void a12(void) {
    int x[MAX],n=read_array(x,MAX),p,v,i; if(n==MAX){puts("Array full.");return;}
    p=read_int("Position (1-based): ");v=read_int("Value: ");
    if(p<1||p>n+1){puts("Invalid position.");return;}
    for(i=n;i>=p;i--)x[i]=x[i-1];x[p-1]=v;print_array(x,n+1);
}

/* 03.13 Reverse array */
static void a13(void) { int x[MAX],n=read_array(x,MAX),i; for(i=0;i<n/2;i++){int t=x[i];x[i]=x[n-1-i];x[n-1-i]=t;}print_array(x,n); }

/* 03.14 Bubble sort ascending */
static void a14(void) { int x[MAX],n=read_array(x,MAX); bubble_sort(x,n);print_array(x,n); }

/* 03.15 Bubble sort descending */
static void a15(void) { int x[MAX],n=read_array(x,MAX),i,j; for(i=0;i<n-1;i++)for(j=0;j<n-i-1;j++)if(x[j]<x[j+1]){int t=x[j];x[j]=x[j+1];x[j+1]=t;}print_array(x,n); }

/* 03.16 Selection sort */
static void a16(void) {
    int x[MAX],n=read_array(x,MAX),i,j;
    for(i=0;i<n-1;i++){int m=i;for(j=i+1;j<n;j++)if(x[j]<x[m])m=j;
        {int t=x[i];x[i]=x[m];x[m]=t;}}
    print_array(x,n);
}

/* 03.17 Insertion sort */
static void a17(void) {
    int x[MAX],n=read_array(x,MAX),i,j;
    for(i=1;i<n;i++){int key=x[i];j=i-1;while(j>=0&&x[j]>key){x[j+1]=x[j];j--;}x[j+1]=key;}
    print_array(x,n);
}

/* 03.18 Merge two arrays */
static void a18(void) {
    int x[MAX],y[MAX],z[2*MAX],n=read_array(x,MAX),m=read_array(y,MAX),i;
    for(i=0;i<n;i++)z[i]=x[i];for(i=0;i<m;i++)z[n+i]=y[i];print_array(z,n+m);
}

/* 03.19 Remove duplicates */
static void a19(void) {
    int x[MAX],n=read_array(x,MAX),i,j,k;
    for(i=0;i<n;i++)for(j=i+1;j<n;)if(x[i]==x[j]){for(k=j;k<n-1;k++)x[k]=x[k+1];n--;}else j++;
    print_array(x,n);
}

/* 03.20 Frequency of each element */
static void a20(void) {
    int x[MAX],seen[MAX]={0},n=read_array(x,MAX),i,j,count;
    for(i=0;i<n;i++)if(!seen[i]){count=1;for(j=i+1;j<n;j++)if(x[i]==x[j]){count++;seen[j]=1;}
        printf("%d occurs %d time(s)\n",x[i],count);}
}

/* 03.21 Missing number from 1 to N (one number missing) */
static void a21(void) {
    int x[MAX],n=read_array(x,MAX),i; long long expected=(long long)(n+1)*(n+2)/2,sum=0;
    for(i=0;i<n;i++)sum+=x[i]; printf("Missing value (assuming values 1..N+1) = %lld\n",expected-sum);
}

/* 03.22 Maximum difference (later element minus earlier element) */
static void a22(void) {
    int x[MAX],n=read_array(x,MAX),i,minv,best;
    if(n<2)return; minv=x[0];best=x[1]-x[0];
    for(i=1;i<n;i++){if(x[i]-minv>best)best=x[i]-minv;if(x[i]<minv)minv=x[i];}
    printf("Maximum difference = %d\n",best);
}

/* 03.23 Unique elements (occur exactly once) */
static void a23(void) {
    int x[MAX],n=read_array(x,MAX),i,j,c;
    for(i=0;i<n;i++){c=0;for(j=0;j<n;j++)if(x[i]==x[j])c++;if(c==1)printf("%d ",x[i]);}putchar('\n');
}

/* 03.24 Rotate array left by K positions */
static void a24(void) {
    int x[MAX],n=read_array(x,MAX),k,i,temp[MAX];
    if(!n)return;k=read_int("Rotate left by K: ");k%=n;if(k<0)k+=n;
    for(i=0;i<n;i++)temp[i]=x[(i+k)%n];print_array(temp,n);
}

/* 03.25 Check equality of arrays */
static void a25(void) {
    int x[MAX],y[MAX],n=read_array(x,MAX),m=read_array(y,MAX),i;
    if(n!=m){puts("Arrays are not equal.");return;}
    for(i=0;i<n&&x[i]==y[i];i++);puts(i==n?"Arrays are equal.":"Arrays are not equal.");
}

/* Matrix input helper */
static int read_matrix(int a[MAX][MAX], int *r, int *c) {
    int i,j;*r=read_int("Rows (max 100): ");*c=read_int("Columns (max 100): ");
    if(*r<1||*r>MAX||*c<1||*c>MAX){puts("Invalid dimensions.");return 0;}
    for(i=0;i<*r;i++)for(j=0;j<*c;j++){printf("[%d][%d]: ",i,j);a[i][j]=read_int("");}
    return 1;
}
static void print_matrix(int a[MAX][MAX],int r,int c){int i,j;for(i=0;i<r;i++){for(j=0;j<c;j++)printf("%5d",a[i][j]);putchar('\n');}}

/* 03.26 Matrix transpose */
static void a26(void) { int a[MAX][MAX],t[MAX][MAX],r,c,i,j;if(!read_matrix(a,&r,&c))return;for(i=0;i<r;i++)for(j=0;j<c;j++)t[j][i]=a[i][j];print_matrix(t,c,r); }

/* 03.27 Matrix addition */
static void a27(void) {
    int a[MAX][MAX],b[MAX][MAX],z[MAX][MAX],r,c,r2,c2,i,j;
    if(!read_matrix(a,&r,&c)||!read_matrix(b,&r2,&c2))return;
    if(r!=r2||c!=c2){puts("Dimensions must match.");return;}
    for(i=0;i<r;i++)for(j=0;j<c;j++)z[i][j]=a[i][j]+b[i][j];print_matrix(z,r,c);
}

/* 03.28 Matrix subtraction */
static void a28(void) {
    int a[MAX][MAX],b[MAX][MAX],z[MAX][MAX],r,c,r2,c2,i,j;
    if(!read_matrix(a,&r,&c)||!read_matrix(b,&r2,&c2))return;
    if(r!=r2||c!=c2){puts("Dimensions must match.");return;}
    for(i=0;i<r;i++)for(j=0;j<c;j++)z[i][j]=a[i][j]-b[i][j];print_matrix(z,r,c);
}

/* 03.29 Matrix multiplication */
static void a29(void) {
    int a[MAX][MAX],b[MAX][MAX],z[MAX][MAX]={0},r,c,r2,c2,i,j,k;
    if(!read_matrix(a,&r,&c)||!read_matrix(b,&r2,&c2))return;
    if(c!=r2){puts("Columns of first must equal rows of second.");return;}
    for(i=0;i<r;i++)for(j=0;j<c2;j++)for(k=0;k<c;k++)z[i][j]+=a[i][k]*b[k][j];
    print_matrix(z,r,c2);
}

/* 03.30 Row and column sums */
static void a30(void) {
    int a[MAX][MAX],r,c,i,j,s;if(!read_matrix(a,&r,&c))return;
    for(i=0;i<r;i++){s=0;for(j=0;j<c;j++)s+=a[i][j];printf("Row %d sum = %d\n",i+1,s);}
    for(j=0;j<c;j++){s=0;for(i=0;i<r;i++)s+=a[i][j];printf("Column %d sum = %d\n",j+1,s);}
}

/* 03.31 Symmetric matrix */
static void a31(void) {
    int a[MAX][MAX],r,c,i,j,ok=1;if(!read_matrix(a,&r,&c))return;
    if(r!=c){puts("Not symmetric (not square).");return;}
    for(i=0;i<r;i++)for(j=0;j<c;j++)if(a[i][j]!=a[j][i])ok=0;
    puts(ok?"Symmetric matrix":"Not symmetric");
}

/* =========================================================
   04-Functions
   ========================================================= */

/* 04.01-04.04 Arithmetic functions */
static int f_add(int a,int b){return a+b;}
static int f_sub(int a,int b){return a-b;}
static int f_mul(int a,int b){return a*b;}
static double f_div(double a,double b){return a/b;}
static void f01(void){int a=read_int("a: "),b=read_int("b: ");printf("Sum=%d\n",f_add(a,b));}
static void f02(void){int a=read_int("a: "),b=read_int("b: ");printf("Difference=%d\n",f_sub(a,b));}
static void f03(void){int a=read_int("a: "),b=read_int("b: ");printf("Product=%d\n",f_mul(a,b));}
static void f04(void){double a=read_double("a: "),b=read_double("b: ");if(b==0)puts("Cannot divide by zero.");else printf("Quotient=%.2f\n",f_div(a,b));}

/* 04.05 Greatest of two */
static int f_max2(int a,int b){return a>b?a:b;}
static void f05(void){printf("Greatest=%d\n",f_max2(read_int("a: "),read_int("b: ")));}

/* 04.06 Greatest of three */
static int f_max3(int a,int b,int c){return f_max2(f_max2(a,b),c);}
static void f06(void){int a=read_int("a: "),b=read_int("b: "),c=read_int("c: ");printf("Greatest=%d\n",f_max3(a,b,c));}

/* 04.07 Even or odd function */
static int f_even(int n){return n%2==0;}
static void f07(void){int n=read_int("Number: ");puts(f_even(n)?"Even":"Odd");}

/* 04.08 Prime function */
static void f08(void){int n=read_int("Number: ");puts(is_prime_int(n)?"Prime":"Not prime");}

/* 04.09 Recursive factorial */
static unsigned long long f_fact(int n){return n<=1?1:(unsigned long long)n*f_fact(n-1);}
static void f09(void){int n=read_int("0 to 20: ");if(n<0||n>20)puts("Out of range.");else printf("Factorial=%llu\n",f_fact(n));}

/* 04.10 Recursive Fibonacci */
static unsigned long long f_fib(int n){return n<2?(unsigned long long)n:f_fib(n-1)+f_fib(n-2);}
static void f10(void){int n=read_int("Number of terms (max 40): "),i;if(n<0||n>40)return;for(i=0;i<n;i++)printf("%llu ",f_fib(i));putchar('\n');}

/* 04.11 Recursive power */
static double f_power(double x,int n){return n==0?1:n>0?x*f_power(x,n-1):1.0/(x*f_power(x,n+1));}
static void f11(void){double x=read_double("Base: ");int n=read_int("Integer exponent: ");if(x==0&&n<0)puts("Undefined.");else printf("Power=%.4f\n",f_power(x,n));}

/* 04.12 Recursive reverse number */
static long long f_rev(long long n,long long r){return n==0?r:f_rev(n/10,r*10+n%10);}
static void f12(void){int n=read_int("Number: ");printf("Reverse=%lld\n",f_rev(llabs((long long)n),0)*(n<0?-1:1));}

/* 04.13 GCD */
static void f13(void){int a=read_int("a: "),b=read_int("b: ");printf("GCD=%d\n",gcd_int(a,b));}

/* 04.14 LCM */
static void f14(void){int a=read_int("a: "),b=read_int("b: "),g=gcd_int(a,b);printf("LCM=%lld\n",g?(long long)abs(a)/g*abs(b):0);}

/* 04.15 Call by value swap */
static void swap_value(int a,int b){int t=a;a=b;b=t;printf("Inside function: a=%d b=%d\n",a,b);}
static void f15(void){int a=read_int("a: "),b=read_int("b: ");swap_value(a,b);printf("In main: a=%d b=%d (unchanged)\n",a,b);}

/* 04.16 Call by reference using pointers */
static void swap_ref(int *a,int *b){int t=*a;*a=*b;*b=t;}
static void f16(void){int a=read_int("a: "),b=read_int("b: ");swap_ref(&a,&b);printf("After swap: a=%d b=%d\n",a,b);}

/* 04.17 Sum of array using function */
static int f_array_sum(const int a[],int n){int i,s=0;for(i=0;i<n;i++)s+=a[i];return s;}
static void f17(void){int a[MAX],n=read_array(a,MAX);printf("Sum=%d\n",f_array_sum(a,n));}

/* 04.18 Largest array element using function */
static int f_array_max(const int a[],int n){int i,m=a[0];for(i=1;i<n;i++)if(a[i]>m)m=a[i];return m;}
static void f18(void){int a[MAX],n=read_array(a,MAX);if(n)printf("Largest=%d\n",f_array_max(a,n));}

/* 04.19 Reverse array using function */
static void f_array_reverse(int a[],int n){int i;for(i=0;i<n/2;i++){int t=a[i];a[i]=a[n-1-i];a[n-1-i]=t;}}
static void f19(void){int a[MAX],n=read_array(a,MAX);f_array_reverse(a,n);print_array(a,n);}

/* 04.20 Sort array using function */
static void f20(void){int a[MAX],n=read_array(a,MAX);bubble_sort(a,n);print_array(a,n);}

/* 04.21 Circle area function */
static double f_circle(double r){return PI*r*r;}
static void f21(void){printf("Area=%.2f\n",f_circle(read_double("Radius: ")));}

/* 04.22 Rectangle area function */
static double f_rectangle(double l,double w){return l*w;}
static void f22(void){double l=read_double("Length: "),w=read_double("Width: ");printf("Area=%.2f\n",f_rectangle(l,w));}

/* 04.23 Palindrome number function */
static int f_pal_num(int n){int x=n,r=0;if(n<0)return 0;do{r=r*10+x%10;x/=10;}while(x);return r==n;}
static void f23(void){int n=read_int("Number: ");puts(f_pal_num(n)?"Palindrome":"Not palindrome");}

/* 04.24 Count vowels in string */
static int f_vowels(const char *s){int n=0;while(*s){if(strchr("aeiouAEIOU",*s))n++;s++;}return n;}
static void f24(void){char s[STR];read_string("Text: ",s,sizeof s);printf("Vowels=%d\n",f_vowels(s));}

/* 04.25 String length without strlen */
static void f25(void){char s[STR];read_string("Text: ",s,sizeof s);printf("Length=%d\n",string_length(s));}

/* 04.26 Copy string without strcpy */
static void f26(void){char s[STR],d[STR];int i=0;read_string("Text: ",s,sizeof s);do{d[i]=s[i];}while(s[i++]);printf("Copied: %s\n",d);}

/* 04.27 Concatenate strings without strcat */
static void f27(void){char a[STR],b[STR];int i=0,j=0;read_string("First: ",a,sizeof a);read_string("Second: ",b,sizeof b);while(a[i])i++;while(b[j]&&i<STR-1)a[i++]=b[j++];a[i]='\0';printf("Combined: %s\n",a);}

/* =========================================================
   05-Pointers
   ========================================================= */

/* 05.01 Pointer declaration and initialization */
static void p01(void){int x=25,*ptr=&x;printf("x=%d, *ptr=%d\n",x,*ptr);}

/* 05.02 Value and address using pointer */
static void p02(void){int x=read_int("Value: "),*p=&x;printf("Value=%d Address=%p\n",*p,(void*)p);}

/* 05.03 Add using pointers */
static void p03(void){int a=read_int("a: "),b=read_int("b: ");int *x=&a,*y=&b;printf("Sum=%d\n",*x+*y);}

/* 05.04 Swap using pointers */
static void p04(void){int a=read_int("a: "),b=read_int("b: ");swap_ref(&a,&b);printf("a=%d b=%d\n",a,b);}

/* 05.05 Greatest of two using pointers */
static void p05(void){int a=read_int("a: "),b=read_int("b: "),*x=&a,*y=&b;printf("Greatest=%d\n",*x>*y?*x:*y);}

/* 05.06 Greatest of three using pointers */
static void p06(void){int a=read_int("a: "),b=read_int("b: "),c=read_int("c: ");int *x=&a,*y=&b,*z=&c;printf("Greatest=%d\n",f_max3(*x,*y,*z));}

/* 05.07 String length using pointers */
static void p07(void){char s[STR],*p;read_string("Text: ",s,sizeof s);for(p=s;*p;p++);printf("Length=%ld\n",(long)(p-s));}

/* 05.08 Copy string using pointers */
static void p08(void){char s[STR],d[STR],*p=s,*q=d;read_string("Text: ",s,sizeof s);while((*q++=*p++));printf("Copy=%s\n",d);}

/* 05.09 Concatenate using pointers */
static void p09(void){char a[STR],b[STR],*p,*q;read_string("First: ",a,sizeof a);read_string("Second: ",b,sizeof b);p=a+strlen(a);q=b;while(*q&&p<a+STR-1)*p++=*q++;*p='\0';printf("%s\n",a);}

/* 05.10 Reverse string using pointers */
static void p10(void){char s[STR],*l,*r,t;read_string("Text: ",s,sizeof s);l=s;r=s+strlen(s);if(r>s)r--;while(l<r){t=*l;*l++=*r;*r--=t;}printf("%s\n",s);}

/* 05.11 Compare strings using pointers */
static void p11(void){char a[STR],b[STR],*x,*y;read_string("First: ",a,sizeof a);read_string("Second: ",b,sizeof b);x=a;y=b;while(*x&&*x==*y){x++;y++;}puts(*x==*y?"Equal":"Not equal");}

/* 05.12 Read and print array using pointer */
static void p12(void){int a[MAX],n=read_array(a,MAX),*p;for(p=a;p<a+n;p++)printf("%d ",*p);putchar('\n');}

/* 05.13 Sum array using pointers */
static void p13(void){int a[MAX],n=read_array(a,MAX),*p,s=0;for(p=a;p<a+n;p++)s+=*p;printf("Sum=%d\n",s);}

/* 05.14 Largest array value using pointers */
static void p14(void){int a[MAX],n=read_array(a,MAX),*p,m;if(!n)return;m=*a;for(p=a+1;p<a+n;p++)if(*p>m)m=*p;printf("Largest=%d\n",m);}

/* 05.15 Reverse array using pointers */
static void p15(void){int a[MAX],n=read_array(a,MAX),*l=a,*r=a+n-1;while(l<r){int t=*l;*l++=*r;*r--=t;}print_array(a,n);}

/* 05.16 Sort array using pointers */
static void p16(void){int a[MAX],n=read_array(a,MAX);qsort(a,(size_t)n,sizeof a[0],cmp_asc);print_array(a,n);}

/* 05.17 Search using pointers */
static void p17(void){int a[MAX],n=read_array(a,MAX),v=read_int("Search: "),*p;for(p=a;p<a+n&&*p!=v;p++);if(p<a+n)printf("Found at index %ld\n",(long)(p-a));else puts("Not found.");}

/* 05.18 Count vowels using pointers */
static void p18(void){char s[STR],*p;int n=0;read_string("Text: ",s,sizeof s);for(p=s;*p;p++)if(strchr("aeiouAEIOU",*p))n++;printf("Vowels=%d\n",n);}

/* 05.19 Count words using pointers */
static void p19(void){char s[STR],*p;int n=0,in=0;read_string("Text: ",s,sizeof s);for(p=s;*p;p++){if(!isspace((unsigned char)*p)&&!in){n++;in=1;}else if(isspace((unsigned char)*p))in=0;}printf("Words=%d\n",n);}

/* 05.20 Pointer arithmetic */
static void p20(void){int a[]={10,20,30,40},*p=a;printf("*p=%d *(p+1)=%d *(p+2)=%d\n",*p,*(p+1),*(p+2));}

/* 05.21 Pointer to pointer */
static void p21(void){int x=50,*p=&x,**q=&p;printf("x=%d **q=%d\n",x,**q);}

/* 05.22 malloc */
static void p22(void){int n=read_int("Number of integers: "),i,*p;if(n<1||n>MAX)return;p=malloc((size_t)n*sizeof *p);if(!p){puts("Allocation failed.");return;}for(i=0;i<n;i++){printf("Value: ");scanf("%d",&p[i]);}print_array(p,n);free(p);}

/* 05.23 calloc */
static void p23(void){int n=read_int("Number of integers: "),i,*p;if(n<1||n>MAX)return;p=calloc((size_t)n,sizeof *p);if(!p){puts("Allocation failed.");return;}puts("calloc initializes values to zero:");print_array(p,n);for(i=0;i<n;i++)p[i]=i+1;print_array(p,n);free(p);}

/* 05.24 realloc and free */
static void p24(void){int n=read_int("Initial count: "),m,i,*p,*q;if(n<1||n>MAX/2)return;p=malloc((size_t)n*sizeof *p);if(!p)return;for(i=0;i<n;i++)p[i]=i+1;m=read_int("New count: ");if(m<1||m>MAX){free(p);return;}q=realloc(p,(size_t)m*sizeof *p);if(!q){free(p);puts("Reallocation failed.");return;}p=q;for(i=n;i<m;i++)p[i]=i+1;print_array(p,m);free(p);}

/* 05.25 Function pointer */
static int square_int(int x){return x*x;}
static void p25(void){int (*operation)(int)=square_int,n=read_int("Number: ");printf("Square=%d\n",operation(n));}

/* 05.26 Array of pointers and pointer to array */
static void p26(void){int a=10,b=20,c=30,*ptrs[]={&a,&b,&c};int matrix[2][3]={{1,2,3},{4,5,6}},(*row)[3]=matrix;int i;puts("Array of pointers:");for(i=0;i<3;i++)printf("%d ",*ptrs[i]);printf("\nPointer to array: %d %d\n",row[0][1],row[1][2]);}

/* =========================================================
   06-Structures
   ========================================================= */

typedef struct { int roll; char name[50]; double marks; } Student;
typedef struct { int id; char name[50]; double salary; } Employee;
typedef struct { char title[80]; char author[60]; double price; } Book;
typedef struct { int day,month,year; } Date;
typedef struct { double real,imag; } Complex;

/* 06.01 Define and print student */
static void s01(void){Student s;s.roll=read_int("Roll: ");read_string("Name: ",s.name,sizeof s.name);s.marks=read_double("Marks: ");printf("%d %s %.2f\n",s.roll,s.name,s.marks);}

/* 06.02 Read and print N students */
static void s02(void){Student s[MAX];int n=read_int("Number of students (max 100): "),i;if(n<1||n>MAX)return;for(i=0;i<n;i++){s[i].roll=read_int("Roll: ");read_string("Name: ",s[i].name,sizeof s[i].name);s[i].marks=read_double("Marks: ");}for(i=0;i<n;i++)printf("%d %-20s %.2f\n",s[i].roll,s[i].name,s[i].marks);}

/* 06.03 Student with highest marks */
static void s03(void){Student s[MAX];int n=read_int("Students: "),i,b=0;if(n<1||n>MAX)return;for(i=0;i<n;i++){s[i].roll=read_int("Roll: ");read_string("Name: ",s[i].name,sizeof s[i].name);s[i].marks=read_double("Marks: ");if(s[i].marks>s[b].marks||i==0)b=i;}printf("Topper: %s (%.2f)\n",s[b].name,s[b].marks);}

/* 06.04 Average student marks */
static void s04(void){int n=read_int("Students: "),i;double sum=0,m;if(n<1||n>MAX)return;for(i=0;i<n;i++){m=read_double("Marks: ");sum+=m;}printf("Average=%.2f\n",sum/n);}

/* 06.05 Sort students by marks */
static void s05(void){Student s[MAX],t;int n=read_int("Students: "),i,j;if(n<1||n>MAX)return;for(i=0;i<n;i++){s[i].roll=read_int("Roll: ");read_string("Name: ",s[i].name,sizeof s[i].name);s[i].marks=read_double("Marks: ");}for(i=0;i<n-1;i++)for(j=0;j<n-i-1;j++)if(s[j].marks>s[j+1].marks){t=s[j];s[j]=s[j+1];s[j+1]=t;}for(i=0;i<n;i++)printf("%s %.2f\n",s[i].name,s[i].marks);}

/* 06.06 Sort students by name */
static void s06(void){Student s[MAX],t;int n=read_int("Students: "),i,j;if(n<1||n>MAX)return;for(i=0;i<n;i++){s[i].roll=read_int("Roll: ");read_string("Name: ",s[i].name,sizeof s[i].name);s[i].marks=read_double("Marks: ");}for(i=0;i<n-1;i++)for(j=0;j<n-i-1;j++)if(strcmp(s[j].name,s[j+1].name)>0){t=s[j];s[j]=s[j+1];s[j+1]=t;}for(i=0;i<n;i++)printf("%s\n",s[i].name);}

/* 06.07 Employee structure */
static void s07(void){Employee e;e.id=read_int("Employee ID: ");read_string("Name: ",e.name,sizeof e.name);e.salary=read_double("Salary: ");printf("%d %s %.2f\n",e.id,e.name,e.salary);}

/* 06.08 Employee salary and bonus */
static void s08(void){Employee e;double rate;e.id=read_int("ID: ");read_string("Name: ",e.name,sizeof e.name);e.salary=read_double("Basic salary: ");rate=read_double("Bonus rate (%): ");printf("Total salary=%.2f\n",e.salary+e.salary*rate/100);}

/* 06.09 Book structure */
static void s09(void){Book b;read_string("Title: ",b.title,sizeof b.title);read_string("Author: ",b.author,sizeof b.author);b.price=read_double("Price: ");printf("%s by %s - %.2f\n",b.title,b.author,b.price);}

/* 06.10 Store and display N books */
static void s10(void){Book b[MAX];int n=read_int("Books: "),i;if(n<1||n>MAX)return;for(i=0;i<n;i++){read_string("Title: ",b[i].title,sizeof b[i].title);read_string("Author: ",b[i].author,sizeof b[i].author);b[i].price=read_double("Price: ");}for(i=0;i<n;i++)printf("%s | %s | %.2f\n",b[i].title,b[i].author,b[i].price);}

/* 06.11 Most expensive book */
static void s11(void){Book b[MAX];int n=read_int("Books: "),i,best=0;if(n<1||n>MAX)return;for(i=0;i<n;i++){read_string("Title: ",b[i].title,sizeof b[i].title);read_string("Author: ",b[i].author,sizeof b[i].author);b[i].price=read_double("Price: ");if(i==0||b[i].price>b[best].price)best=i;}printf("Most expensive: %s (%.2f)\n",b[best].title,b[best].price);}

/* 06.12 Date structure */
static void s12(void){Date d={read_int("Day: "),read_int("Month: "),read_int("Year: ")};printf("%02d-%02d-%04d\n",d.day,d.month,d.year);}

/* 06.13 Add two dates (illustrative component-wise addition) */
static void s13(void){Date a,b; a.day=read_int("First day: ");a.month=read_int("First month: ");a.year=read_int("First year: ");b.day=read_int("Second day: ");b.month=read_int("Second month: ");b.year=read_int("Second year: ");printf("Component-wise sum: %d days, %d months, %d years\n",a.day+b.day,a.month+b.month,a.year+b.year);}

/* 06.14 Complex number structure */
static void s14(void){Complex z={read_double("Real part: "),read_double("Imaginary part: ")};printf("%.2f %+.2fi\n",z.real,z.imag);}

/* 06.15 Add and subtract complex numbers */
static void s15(void){Complex a,b;a.real=read_double("A real: ");a.imag=read_double("A imaginary: ");b.real=read_double("B real: ");b.imag=read_double("B imaginary: ");printf("Sum=%.2f%+.2fi\nDifference=%.2f%+.2fi\n",a.real+b.real,a.imag+b.imag,a.real-b.real,a.imag-b.imag);}

/* 06.16 Nested structures */
static void s16(void){struct Address{char city[50];int pin;};struct Person{char name[50];struct Address address;};struct Person p;read_string("Name: ",p.name,sizeof p.name);read_string("City: ",p.address.city,sizeof p.address.city);p.address.pin=read_int("PIN: ");printf("%s, %s, %d\n",p.name,p.address.city,p.address.pin);}

/* 06.17 Structure pointer */
static void s17(void){Student s={1,"Asha",88.5},*p=&s;printf("%d %s %.2f\n",p->roll,p->name,p->marks);}

/* 06.18 Array of structures */
static void s18(void){Student s[3]={{1,"Asha",80},{2,"Ravi",75},{3,"Mira",91}};int i;for(i=0;i<3;i++)printf("%d %s %.1f\n",s[i].roll,s[i].name,s[i].marks);}

/* 06.19 Pass structure to function */
static void show_student(Student s){printf("%s scored %.2f\n",s.name,s.marks);}
static void s19(void){Student s={read_int("Roll: "), "", 0};read_string("Name: ",s.name,sizeof s.name);s.marks=read_double("Marks: ");show_student(s);}

/* 06.20 Return structure from function */
static Student make_student(void){Student s;s.roll=read_int("Roll: ");read_string("Name: ",s.name,sizeof s.name);s.marks=read_double("Marks: ");return s;}
static void s20(void){Student s=make_student();printf("Returned: %d %s %.2f\n",s.roll,s.name,s.marks);}

/* 06.21 Union */
static void s21(void){union Data{int i;float f;char text[20];}d;d.i=25;printf("Integer=%d\n",d.i);d.f=3.5f;printf("Float=%.1f\n",d.f);}

/* 06.22 Structure vs union size */
static void s22(void){struct S{int i;double d;char c;};union U{int i;double d;char c;};printf("Structure size=%zu\nUnion size=%zu\n",sizeof(struct S),sizeof(union U));}

/* 06.23 typedef structure */
static void s23(void){typedef struct{int code;char label[40];}Item;Item x;x.code=read_int("Code: ");read_string("Label: ",x.label,sizeof x.label);printf("%d %s\n",x.code,x.label);}

/* 06.24 Enumerated data type */
static void s24(void){enum Day{MON=1,TUE,WED,THU,FRI,SAT,SUN};enum Day d=(enum Day)read_int("Day (1-7): ");if(d>=MON&&d<=SUN)printf("Day code=%d\n",d);else puts("Invalid day.");}

/* =========================================================
   07-Programs
   ========================================================= */

/* 07.01 String palindrome */
static void g01(void){char s[STR];read_string("String: ",s,sizeof s);puts(is_pal_text(s)?"Palindrome":"Not palindrome");}

/* 07.02 Reverse string */
static void g02(void){char s[STR];read_string("String: ",s,sizeof s);reverse_text(s);printf("%s\n",s);}

/* 07.03 Count vowels, consonants, digits and spaces */
static void g03(void){char s[STR],*p;int v=0,c=0,d=0,sp=0;read_string("String: ",s,sizeof s);for(p=s;*p;p++){if(isalpha((unsigned char)*p)){if(strchr("aeiouAEIOU",*p))v++;else c++;}else if(isdigit((unsigned char)*p))d++;else if(*p==' ')sp++;}printf("Vowels=%d Consonants=%d Digits=%d Spaces=%d\n",v,c,d,sp);}

/* 07.04 Uppercase without string conversion library */
static void g04(void){char s[STR];int i;read_string("String: ",s,sizeof s);for(i=0;s[i];i++)if(s[i]>='a'&&s[i]<='z')s[i]=(char)(s[i]-'a'+'A');puts(s);}

/* 07.05 Lowercase without string conversion library */
static void g05(void){char s[STR];int i;read_string("String: ",s,sizeof s);for(i=0;s[i];i++)if(s[i]>='A'&&s[i]<='Z')s[i]=(char)(s[i]-'A'+'a');puts(s);}

/* 07.06 Count words */
static void g06(void){char s[STR],*p;int n=0,in=0;read_string("String: ",s,sizeof s);for(p=s;*p;p++){if(!isspace((unsigned char)*p)&&!in){n++;in=1;}else if(isspace((unsigned char)*p))in=0;}printf("Words=%d\n",n);}

/* 07.07 Remove extra spaces */
static void g07(void){char s[STR],out[STR];int i=0,j=0,space=1;read_string("String: ",s,sizeof s);while(s[i]){if(!isspace((unsigned char)s[i])){out[j++]=s[i];space=0;}else if(!space){out[j++]=' ';space=1;}i++;}if(j&&out[j-1]==' ')j--;out[j]='\0';puts(out);}

/* 07.08 Frequency of each character */
static void g08(void){char s[STR];int f[256]={0},i;read_string("String: ",s,sizeof s);for(i=0;s[i];i++)f[(unsigned char)s[i]]++;for(i=0;i<256;i++)if(f[i])printf("'%c' : %d\n",isprint(i)?i:' ',f[i]);}

/* 07.09 Duplicate characters */
static void g09(void){char s[STR];int f[256]={0},i;read_string("String: ",s,sizeof s);for(i=0;s[i];i++)f[(unsigned char)s[i]]++;for(i=0;i<256;i++)if(f[i]>1)printf("%c occurs %d times\n",isprint(i)?i:' ',f[i]);}

/* 07.10 Remove duplicate characters */
static void g10(void){char s[STR],o[STR];int seen[256]={0},i,j=0;read_string("String: ",s,sizeof s);for(i=0;s[i];i++)if(!seen[(unsigned char)s[i]]){seen[(unsigned char)s[i]]=1;o[j++]=s[i];}o[j]='\0';puts(o);}

/* 07.11 Anagram check (ignores spaces and case) */
static void g11(void){char a[STR],b[STR];int f[256]={0},i;read_string("First: ",a,sizeof a);read_string("Second: ",b,sizeof b);for(i=0;a[i];i++)if(!isspace((unsigned char)a[i]))f[(unsigned char)tolower((unsigned char)a[i])]++;for(i=0;b[i];i++)if(!isspace((unsigned char)b[i]))f[(unsigned char)tolower((unsigned char)b[i])]--;for(i=0;i<256&&f[i]==0;i++);puts(i==256?"Anagrams":"Not anagrams");}

/* 07.12 Largest word */
static void g12(void){char s[STR],best[STR]="",word[STR];int i=0,j=0;read_string("Sentence: ",s,sizeof s);while(1){if(s[i]&&!isspace((unsigned char)s[i])){if(j<STR-1)word[j++]=s[i];}else{word[j]='\0';if(j>(int)strlen(best))strcpy(best,word);j=0;if(!s[i])break;}i++;}printf("Largest word: %s\n",best);}

/* 07.13 Smallest word */
static void g13(void){char s[STR],best[STR]="",word[STR];int i=0,j=0;read_string("Sentence: ",s,sizeof s);while(1){if(s[i]&&!isspace((unsigned char)s[i])){if(j<STR-1)word[j++]=s[i];}else{word[j]='\0';if(j&&(!best[0]||j<(int)strlen(best)))strcpy(best,word);j=0;if(!s[i])break;}i++;}printf("Smallest word: %s\n",best);}

/* 07.14 Count occurrences of a word */
static void g14(void){char s[STR],w[STR],copy[STR],*p,*token;int n=0;read_string("Sentence: ",s,sizeof s);read_string("Word: ",w,sizeof w);strcpy(copy,s);token=strtok(copy," \t.,!?;:");while(token){if(strcmp(token,w)==0)n++;token=strtok(NULL," \t.,!?;:");}printf("Occurrences=%d\n",n);(void)p;}

/* 07.15 Replace spaces with a chosen character */
static void g15(void){char s[STR],r;int i;read_string("String: ",s,sizeof s);printf("Replacement character: ");scanf(" %c",&r);for(i=0;s[i];i++)if(s[i]==' ')s[i]=r;puts(s);}

/* 07.16 Bank account using structure */
static void g16(void){struct Account{char name[50];double balance;};struct Account a;int ch; a.balance=0;read_string("Account holder: ",a.name,sizeof a.name);do{puts("1 Deposit  2 Withdraw  3 Balance  0 Exit");ch=read_int("Choice: ");if(ch==1){double x=read_double("Amount: ");if(x>0)a.balance+=x;}else if(ch==2){double x=read_double("Amount: ");if(x>0&&x<=a.balance)a.balance-=x;else puts("Invalid amount or insufficient balance.");}else if(ch==3)printf("%s balance = %.2f\n",a.name,a.balance);}while(ch!=0);}

/* 07.17 Student record management */
static void g17(void){Student s[MAX];int n=0,ch,i;do{puts("1 Add student  2 List students  0 Exit");ch=read_int("Choice: ");if(ch==1&&n<MAX){s[n].roll=read_int("Roll: ");read_string("Name: ",s[n].name,sizeof s[n].name);s[n].marks=read_double("Marks: ");n++;}else if(ch==2){for(i=0;i<n;i++)printf("%d %s %.2f\n",s[i].roll,s[i].name,s[i].marks);}}while(ch!=0);}

/* 07.18 Library book management */
static void g18(void){Book b[MAX];int n=0,ch,i;do{puts("1 Add book  2 List books  0 Exit");ch=read_int("Choice: ");if(ch==1&&n<MAX){read_string("Title: ",b[n].title,sizeof b[n].title);read_string("Author: ",b[n].author,sizeof b[n].author);b[n].price=read_double("Price: ");n++;}else if(ch==2){for(i=0;i<n;i++)printf("%s by %s (%.2f)\n",b[i].title,b[i].author,b[i].price);}}while(ch!=0);}

/* 07.19 Employee payroll */
static void g19(void){Employee e;double allowance,deduction;e.id=read_int("Employee ID: ");read_string("Name: ",e.name,sizeof e.name);e.salary=read_double("Basic salary: ");allowance=read_double("Allowance: ");deduction=read_double("Deduction: ");printf("Employee: %s\nGross: %.2f\nNet salary: %.2f\n",e.name,e.salary+allowance,e.salary+allowance-deduction);}

/* 07.20 Menu-driven calculator */
static void g20(void){int ch;double a,b;do{puts("1 Add 2 Subtract 3 Multiply 4 Divide 0 Exit");ch=read_int("Choice: ");if(ch>=1&&ch<=4){a=read_double("First: ");b=read_double("Second: ");switch(ch){case 1:printf("%.2f\n",a+b);break;case 2:printf("%.2f\n",a-b);break;case 3:printf("%.2f\n",a*b);break;case 4:if(b)printf("%.2f\n",a/b);else puts("Division by zero.");}}}while(ch!=0);}

/* 07.21 Number guessing game */
static void g21(void){int secret=37,guess,tries=0;puts("Guess the number from 1 to 100.");do{guess=read_int("Your guess: ");tries++;if(guess<secret)puts("Too low.");else if(guess>secret)puts("Too high.");}while(guess!=secret);printf("Correct in %d tries!\n",tries);}

/* 07.22 Simple ATM simulation */
static void g22(void){double balance=5000,amount;int pin=1234,ch;if(read_int("Enter demo PIN (1234): ")!=pin){puts("Incorrect PIN.");return;}do{puts("1 Balance 2 Deposit 3 Withdraw 0 Exit");ch=read_int("Choice: ");if(ch==1)printf("Balance=%.2f\n",balance);else if(ch==2){amount=read_double("Deposit: ");if(amount>0)balance+=amount;}else if(ch==3){amount=read_double("Withdraw: ");if(amount>0&&amount<=balance)balance-=amount;else puts("Invalid amount.");}}while(ch!=0);}

/* 07.23 To-do list using arrays */
static void g23(void){char tasks[20][STR];int n=0,ch,i;do{puts("1 Add task 2 View tasks 3 Delete last task 0 Exit");ch=read_int("Choice: ");if(ch==1&&n<20){read_string("Task: ",tasks[n],sizeof tasks[n]);n++;}else if(ch==2){for(i=0;i<n;i++)printf("%d. %s\n",i+1,tasks[i]);}else if(ch==3&&n>0)n--;}while(ch!=0);}

/* 07.24 Contact book using structures */
static void g24(void){struct Contact{char name[50],phone[25];};struct Contact c[50];int n=0,ch,i;do{puts("1 Add contact 2 List contacts 0 Exit");ch=read_int("Choice: ");if(ch==1&&n<50){read_string("Name: ",c[n].name,sizeof c[n].name);read_string("Phone: ",c[n].phone,sizeof c[n].phone);n++;}else if(ch==2){for(i=0;i<n;i++)printf("%s - %s\n",c[i].name,c[i].phone);}}while(ch!=0);}

/* 07.25 Quiz program */
static void g25(void){char ans;int score=0;puts("1. Which function prints formatted output?\na) scanf  b) printf  c) strlen");printf("Answer: ");scanf(" %c",&ans);if(tolower((unsigned char)ans)=='b')score++;puts("2. Which symbol gives an address?\na) *  b) &  c) %");printf("Answer: ");scanf(" %c",&ans);if(tolower((unsigned char)ans)=='b')score++;printf("Score: %d/2\n",score);}

/* --------------------------- Program menus --------------------------- */

static void run_menu(const char *title, const char *items[], int count, void (*const funcs[])(void)) {
    int ch;
    do {
        menu(title, items, count);
        ch = read_int("Select program: ");
        if (ch >= 1 && ch <= count) {
            puts("\n--- Program output ---");
            funcs[ch - 1]();
        } else if (ch != 0) puts("Invalid choice.");
    } while (ch != 0);
}

int main(void) {
    const char *sections[] = {
        "01-Basics", "02-Control-Statements", "03-Arrays",
        "04-Functions", "05-Pointers", "06-Structures", "07-Programs"
    };
    const char *basics[] = {
        "Hello World","Print name, age and city","Add two integers","Add two floating-point numbers",
        "Subtract, multiply and divide","Rectangle area and perimeter","Circle area and circumference",
        "Celsius to Fahrenheit","Fahrenheit to Celsius","Swap using third variable",
        "Swap without third variable","Simple interest","Compound interest","Average of three numbers",
        "ASCII value of character","Change letter case","Vowel or consonant","sizeof data types",
        "Type casting","Constants using #define and const"
    };
    const char *control[] = {
        "Even or odd","Positive, negative or zero","Greatest of two","Greatest of three","Leap year",
        "Alphabet, digit or special character","Divisible by 5 and 11","Grade from marks","Calculator using switch",
        "Day of week using switch","Vowel or consonant using switch","Print 1 to N","Even numbers to N",
        "Odd numbers to N","Sum of first N natural numbers","Multiplication table","Factorial","Reverse number",
        "Palindrome number","Count digits","Sum of digits","Prime check","Primes from 1 to N",
        "Armstrong number","Perfect number","Fibonacci series","Right triangle stars","Inverted triangle stars",
        "Pyramid stars","Number and alphabet patterns"
    };
    const char *arrays[] = {
        "Read and print array","Sum of elements","Average of elements","Largest element","Smallest element",
        "Second largest distinct element","Second smallest distinct element","Count even and odd",
        "Count positive, negative and zero","Linear search","Delete at position","Insert at position",
        "Reverse array","Bubble sort ascending","Bubble sort descending","Selection sort","Insertion sort",
        "Merge two arrays","Remove duplicates","Frequency of elements","Missing number from 1 to N+1",
        "Maximum difference","Unique elements","Rotate array left by K","Check array equality",
        "Transpose matrix","Add matrices","Subtract matrices","Multiply matrices","Row and column sums",
        "Symmetric matrix"
    };
    const char *functions[] = {
        "Add using function","Subtract using function","Multiply using function","Divide using function",
        "Greatest of two","Greatest of three","Even or odd function","Prime check function",
        "Factorial using recursion","Fibonacci using recursion","Power using recursion","Reverse number using recursion",
        "GCD function","LCM function","Swap by value","Swap by reference","Sum array using function",
        "Largest array element using function","Reverse array using function","Sort array using function",
        "Circle area function","Rectangle area function","Palindrome number function","Count vowels in string",
        "String length without strlen","Copy string without strcpy","Concatenate without strcat"
    };
    const char *pointers[] = {
        "Pointer declaration and initialization","Value and address using pointer","Add using pointers",
        "Swap using pointers","Greatest of two using pointers","Greatest of three using pointers",
        "String length using pointers","Copy string using pointers","Concatenate using pointers",
        "Reverse string using pointers","Compare strings using pointers","Read and print array using pointer",
        "Sum array using pointers","Largest array value using pointers","Reverse array using pointers",
        "Sort array using pointers","Search using pointers","Count vowels using pointers","Count words using pointers",
        "Pointer arithmetic","Pointer to pointer","Dynamic allocation using malloc","Dynamic allocation using calloc",
        "realloc and free","Function pointer","Array of pointers and pointer to array"
    };
    const char *structures[] = {
        "Student structure","N student records","Student with highest marks","Average student marks",
        "Sort students by marks","Sort students by name","Employee structure","Employee salary and bonus",
        "Book structure","N book records","Most expensive book","Date structure","Add two dates component-wise",
        "Complex number structure","Add and subtract complex numbers","Nested structures","Structure pointer",
        "Array of structures","Pass structure to function","Return structure from function","Union",
        "Structure vs union size","typedef with structure","Enumerated data type"
    };
    const char *programs[] = {
        "String palindrome","Reverse string","Count vowels, consonants, digits and spaces",
        "Uppercase without library conversion","Lowercase without library conversion","Count words",
        "Remove extra spaces","Frequency of each character","Duplicate characters","Remove duplicate characters",
        "Anagram check","Largest word","Smallest word","Count occurrences of a word",
        "Replace spaces with character","Bank account using structure","Student record management",
        "Library book management","Employee payroll","Menu-driven calculator","Number guessing game",
        "ATM simulation","To-do list using arrays","Contact book using structures","Quiz program"
    };

    void (*const basic_fn[])(void)={b01,b02,b03,b04,b05,b06,b07,b08,b09,b10,b11,b12,b13,b14,b15,b16,b17,b18,b19,b20};
    void (*const control_fn[])(void)={c01,c02,c03,c04,c05,c06,c07,c08,c09,c10,c11,c12,c13,c14,c15,c16,c17,c18,c19,c20,c21,c22,c23,c24,c25,c26,c27,c28,c29,c30};
    void (*const array_fn[])(void)={a01,a02,a03,a04,a05,a06,a07,a08,a09,a10,a11,a12,a13,a14,a15,a16,a17,a18,a19,a20,a21,a22,a23,a24,a25,a26,a27,a28,a29,a30,a31};
    void (*const function_fn[])(void)={f01,f02,f03,f04,f05,f06,f07,f08,f09,f10,f11,f12,f13,f14,f15,f16,f17,f18,f19,f20,f21,f22,f23,f24,f25,f26,f27};
    void (*const pointer_fn[])(void)={p01,p02,p03,p04,p05,p06,p07,p08,p09,p10,p11,p12,p13,p14,p15,p16,p17,p18,p19,p20,p21,p22,p23,p24,p25,p26};
    void (*const structure_fn[])(void)={s01,s02,s03,s04,s05,s06,s07,s08,s09,s10,s11,s12,s13,s14,s15,s16,s17,s18,s19,s20,s21,s22,s23,s24};
    void (*const program_fn[])(void)={g01,g02,g03,g04,g05,g06,g07,g08,g09,g10,g11,g12,g13,g14,g15,g16,g17,g18,g19,g20,g21,g22,g23,g24,g25};

    int choice;
    (void)sections;
    do {
        puts("\n========== ADVANCED C PRACTICE WORKBOOK ==========");
        puts("1. 01-Basics");
        puts("2. 02-Control-Statements");
        puts("3. 03-Arrays");
        puts("4. 04-Functions");
        puts("5. 05-Pointers");
        puts("6. 06-Structures");
        puts("7. 07-Programs");
        puts("0. Exit");
        choice=read_int("Choose a section: ");
        switch(choice) {
            case 1: run_menu("01-Basics",basics,20,basic_fn); break;
            case 2: run_menu("02-Control-Statements",control,30,control_fn); break;
            case 3: run_menu("03-Arrays",arrays,31,array_fn); break;
            case 4: run_menu("04-Functions",functions,27,function_fn); break;
            case 5: run_menu("05-Pointers",pointers,26,pointer_fn); break;
            case 6: run_menu("06-Structures",structures,24,structure_fn); break;
            case 7: run_menu("07-Programs",programs,25,program_fn); break;
            case 0: puts("Goodbye! Keep practising C."); break;
            default: puts("Invalid section.");
        }
    } while(choice!=0);
    return 0;
}
