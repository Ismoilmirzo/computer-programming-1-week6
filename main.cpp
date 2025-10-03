#include <bits/stdc++.h>
using namespace std;

// problem 1
// int product(int a, int b){ return a*b; }
// int main(){
//     int a, b; 
//     cin >> a >> b;
//     cout << product(a,b) << "\n";
//     return 0;
// }

// problem 2
// double acceleration(double v1, double v2, double t){ return (v2 - v1) / t; }
// int main(){
//     double v1, v2, t; 
//     cin >> v1 >> v2 >> t;
//     cout << acceleration(v1,v2,t) << "\n";
//     return 0;
// }

// problem 3
// void fun(double r){
//     const double PI = 3.141592653589793;
//     double c = 2*PI*r;
//     double a = PI*r*r;
//     cout << c << " " << a << "\n";
// }
// int main(){
//     double r; 
//     cin >> r;
//     fun(r);
//     return 0;
// }

// problem 4
// void fun(double a, double b){
//     double p = 2*(a+b);
//     double s = a*b;
//     cout << p << " " << s << "\n";
// }
// int main(){
//     double a,b; 
//     cin >> a >> b;
//     fun(a,b);
//     return 0;
// }

// problem 5
// void swapNumbers(int &a, int &b){
//     if(&a!=&b){ a-=b; b+=a; a=b-a; }
// }
// int main(){
//     int a,b; 
//     cin >> a >> b;
//     cout << a << " " << b << "\n";
//     swapNumbers(a,b);
//     cout << a << " " << b << "\n";
//     return 0;
// }

// problem 6
// long long Factorial(int n = 1){
//     long long f = 1;
//     for(int i=2;i<=n;i++) f*=i;
//     return f;
// }
// int main(){
//     int n; 
//     cin >> n;
//     cout << Factorial(n) << "\n";
//     return 0;
// }

// problem 7
// int gcd(int a,int b){
//     a = abs(a); b = abs(b);
//     while(b){ int r = a % b; a = b; b = r; }
//     return a;
// }
// int main(){
//     int x,y; 
//     cin >> x >> y;
//     cout << gcd(x,y) << "\n";
//     return 0;
// }

// problem 8
// int max3(int a,int b,int c){ return max(a, max(b,c)); }
// int min3(int a,int b,int c){ return min(a, min(b,c)); }
// int main(){
//     int a,b,c; 
//     cin >> a >> b >> c;
//     cout << "Maximum: " << max3(a,b,c) << "\n";
//     cout << "Minimum: " << min3(a,b,c) << "\n";
//     return 0;
// }

// problem 9
// double sum(double a,double b){ return a+b; }
// double subtract(double a,double b){ return a-b; }
// double product(double a,double b){ return a*b; }
// double division(double a,double b){ return a/b; }
// int main(){
//     double a,b; 
//     cin >> a >> b;
//     cout << sum(a,b) << "\n";
//     cout << subtract(a,b) << "\n";
//     cout << product(a,b) << "\n";
//     cout << division(a,b) << "\n";
//     return 0;
// }

// problem 10
// int getTriangularNumber(int n){ return n*(n+1)/2; }
// int main(){
//     int perLine = 5, count = 0;
//     for(int i=1;i<=75;i++){
//         cout << getTriangularNumber(i) << " ";
//         count++; 
//         if(count%perLine==0) cout << "\n";
//     }
//     if(count%perLine) cout << "\n";
//     return 0;
// }

// problem 11
// void displayEven(int number){
//     if(number==0){ cout << 0 << "\n"; return; }
//     string s = to_string(abs(number));
//     bool first = true;
//     for(char c : s){
//         int d = c - '0';
//         if(d%2==0){
//             if(!first) cout << " ";
//             cout << d;
//             first = false;
//         }
//     }
//     cout << "\n";
// }
// int main(){
//     int n; 
//     cin >> n;
//     displayEven(n);
//     return 0;
// }

// problem 12
// int cubeOfDigits(int number){
//     int n = abs(number), s = 0;
//     if(n==0) return 0;
//     while(n){ int d = n%10; s += d*d*d; n/=10; }
//     return s;
// }
// void isArmstrong(int sum, int number){
//     if(sum==number) cout << "Armstrong\n";
//     else cout << "Not Armstrong\n";
// }
// int main(){
//     int n; 
//     cin >> n;
//     isArmstrong(cubeOfDigits(n), n);
//     return 0;
// }

// problem 13
// int numberOfDaysInFebruary(int year){
//     bool leap = (year%400==0) || (year%4==0 && year%100!=0);
//     return leap ? 29 : 28;
// }
// int main(){
//     for(int y=1985; y<=2035; y++){
//         cout << y << ": " << numberOfDaysInFebruary(y) << "\n";
//     }
//     return 0;
// }

// problem 14
// double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years){
//     return investmentAmount * pow(1.0 + monthlyInterestRate, years*12);
// }
// int main(){
//     double amount, annualRate;
//     cin >> amount >> annualRate;
//     double mir = (annualRate/100.0)/12.0;
//     cout.setf(ios::fixed);
//     cout << setprecision(2);
//     int y; cin>>y;
//     cout<<futureInvestmentValue(amount, mir, y) << "\n";
//     return 0;
// }

// problem 15
// void printASCII(char ch1, char ch2, int numberPerLine){
//     int cnt = 0;
//     for(char c = ch1; c <= ch2; c++){
//         cout << setw(3) << int(char(c));
//         cnt++;
//         if(cnt % numberPerLine == 0) cout << "\n";
//         else cout << " ";
//     }
//     if(cnt % numberPerLine) cout << "\n";
// }
// int main(){
//     printASCII('a','m',6);
//     return 0;
// }

// problem 16
// void printMatrix(int n){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             cout << (rand()%1001) << " ";
//         }
//         cout << "\n";
//     }
// }
// int main(){
//     int n; 
//     cin >> n;
//     srand((unsigned)time(0));
//     printMatrix(n);
//     return 0;
// }