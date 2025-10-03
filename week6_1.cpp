// problem1
// #include <iostream>
// using namespace std;
// int product(int a,int b){
//     return a*b;}
// int main(){
//     int x,y;
//     cin>>x>>y;
//     cout<<product(x,y);
// }
// problem2
// #include <iostream>
// using namespace std;
// double acceleration(double v1,double v2,double t){
//     return (v2-v1)/t;}
// int main(){
//     double v1,v2,t;
//     cin>>v1>>v2>>t;
//     cout<<acceleration(v1,v2,t);
// }
// problem3
// #include <iostream>
// using namespace std;
// double circumference(double r){
//     return 2*3.1415*r;}
// double area(double r){
//     return 3.1415*r*r;}
// int main(){
//     double r;
//     cin>>r;
//     cout<<"Circumference of circle is "<<circumference(r)<<" and area is "<<area(r);
// }
// problem4
// #include <iostream>
// using namespace std;
// double perimeter(double a,double b){
//     return 2*(a+b);}
// double area(double a,double b){
//     return a*b;}
// int main(){
//     double a,b;
//     cin>>a>>b;
//     cout<<"Perimeter of rectangle is "<<perimeter(a,b)<<" and area is "<<area(a,b);
// }
// problem5
// #include <iostream>
// using namespace std;
// void swapNumbers(int &a,int &b){
//     a=a+b;
//     b=a-b;
//     a=a-b;
// }
// int main(){
//     int a,b;
//     cin>>a>>b;
//     swapNumbers(a,b);
//     cout<<a<<" "<<b;
// }
// problem6
// #include <iostream>
// using namespace std;
// int Factorial(int n=1){
//     int f=1;
//     for(int i=1;i<=n;i++)
//         f*=i;
//     return f;
// }
// int main(){
//     int n;
//     cin>>n;
//     cout<<Factorial(n);
// }
// problem7
// #include <iostream>
// using namespace std;
// int gcd(int a,int b){
//     while(b!=0){
//         int t=b;
//         b=a%b;
//         a=t;
//     }
//     return a;
// }
// int main(){
//     int x,y;
//     cin>>x>>y;
//     cout<<gcd(x,y);
// }
// problem8
// #include <iostream>
// using namespace std;
// int maximum(int a,int b,int c){
//     if(a>=b && a>=c)return a;
//     if(b>=a && b>=c)return b;
//     return c;
// }
// int minimum(int a,int b,int c){
//     if(a<=b && a<=c)return a;
//     if(b<=a && b<=c)return b;
//     return c;
// }
// int main(){
//     int a,b,c;
//     cin>>a>>b>>c;
//     cout<<"Maximum: "<<maximum(a,b,c)<<"  Minimum: "<<minimum(a,b,c);
// }
// problem9
// #include <iostream>
// using namespace std;
// int sum(int a,int b){
//     return a+b;}
// int subtract(int a,int b){
//     return a-b;}
// int product(int a,int b){
//     return a*b;}
// double division(int a,int b){
//     return (double)a/b;}
// int main(){
//     int x,y;
//     cin>>x>>y;
//     cout<<sum(x,y)<<" "<<subtract(x,y)<<" "<<product(x,y)<<" "<<division(x,y);
// }
// problem10 
// #include <iostream>
// using namespace std;
// int getTriangularNumber(int n){
//     return n*(n+1)/2;}
// int main(){
//     for(int i=1;i<=75;i++){
//         cout<<getTriangularNumber(i)<<" ";
//         if(i%5==0){
//             cout<<"\n";
//         }
//     }
// }
// problem11
// #include <iostream>
// using namespace std;
// void displayEven(int number){
//     while(number>0){
//         int d=number%10;
//         if(d%2==0) cout<<d<<" ";
//         number/=10;
//     }
// }
// int main(){
//     int n;cin>>n;
//     displayEven(n);
// }
// problem12
// #include <iostream>
// using namespace std;
// int cubeOfDigits(int number){
//     int sum=0;
//     while(number>0){
//         int d=number%10;
//         sum+=d*d*d;
//         number/=10;
//     }
//     return sum;
// }
// void isArmstrong(int sum,int number){
//     if(sum==number){
//         cout<<"Armstrong";
//     }
//     else cout<<"Not Armstrong";
// }
// int main(){
//     int n;
//     cin>>n;
//     isArmstrong(cubeOfDigits(n),n);
// }
// problem13
// #include <iostream>
// using namespace std;
// int numberOfDaysInFebruary(int year){
//     if ((year % 4 == 0 and year % 100 != 0) or year % 400 == 0){
//         return 29;
//     }
//     return 28;
// }
// int main(){
//     for(int y=1985;y<=1993;y++){
//         cout<<y<<": "<<numberOfDaysInFebruary(y)<<"\n";
//     }
// }
// problem14
// #include <iostream>
// #include <cmath>
// using namespace std;
// double futureInvestmentValue(double investmentAmount,double monthlyInterestRate,int years){
//     return investmentAmount*pow(1+monthlyInterestRate,years*12);
// }
// int main(){
//     double amount,rate;cin>>amount>>rate;
//     for(int y=1;y<=30;y++) cout<<y<<" "<<futureInvestmentValue(amount,rate/12,y)<<"\n";
// }
// problem15
// #include <iostream>
// using namespace std;
// void printASCII(char ch1,char ch2,int numberPerLine){
//     int count=0;
//     for(char c=ch1;c<=ch2;c++){
//         cout<<c<<":"<<(int)c<<" ";
//         count++;
//         if(count%numberPerLine==0) cout<<"\n";
//     }
// }
// int main(){
//     printASCII('a','m',6);
// }
// problem22
// #include <iostream>
// #include <cmath>
// using namespace std;
// double area(int n,double side){
//     return (n*side*side)/(4*tan(3.1415/n));
// }
// int main(){
//     int n;double s;cin>>n>>s;
//     cout<<area(n,s);
// }
