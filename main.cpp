#include <iostream>

int main() {
    std::cout<< "Hello world\n";
    int x = 6;
    int y = 7;
    std::cout << x+y<<"\n";
    double a = 6.734;
    double b = 8.36;
    double prod = a*b;
    double divi = a/b;
    std::cout<<divi<< "\n";
    std::cout<<prod<<"\n";
    return 0;
    [[maybe_unused]] double num {3.4564775};
    
    
    
    
    
}


My first simple calculator in c++

#include <iostream>
#include <string>
# include <cmath>
int main() {
    std::cout<<"Enter a number: ";
    double x;
    std::cin>>x;
    std::cout<<"Enter another a number: ";
    double y;
    std::cin>>y; 
    std::cout<<"Enter an operand(+,-,*,/): ";
    std::string symbol; 
    std::cin>>symbol;
    if(symbol == "+"){
       double sum = x+y;
       std::cout<<sum<< '\n' ;
    }
    else if (symbol== "-"){
        double difference = x-y;
        std::cout<<difference<< '\n';
    }
    else if(symbol == "*"){
        double product = x*y;
        std::cout<<product<< '\n';
    }
    else if(symbol == "/"){
        double division = x/y;
        std::cout<<division<< '\n';
    }
    else if (symbol == "^"){
        double result = std::pow(x,y);
        std::cout<< result << '\n';
    }
}



Area of a square
#include <iostream>
#include <string>
int main(){
    std::cout<< "Enter the length of a side: ";
    double length1;
    std::cin>>length1;
    std::cout<< "Enter the length of another side: ";
    double length2;
    std::cin>> length2;
    double area = length1*length2;
    std::cout<< "The area of this shape is " << area<< '\n';





Quadratic equation calculator
#include <iostream>
#include <string>
#include <cmath>
int main(){
    std::cout << "Enter the coefficient of x^2: ";
    double a;
    std::cin>>a;
     std::cout << "Enter the coefficient of x: ";
    double b;
    std::cin>>b;
     std::cout << "Enter the constant term: ";
    double c;
    std::cin>>c;
    double root1 = (-b+sqrt(b*b-4*a*c))/(2*a);
    double root2 = (-b-sqrt(b*b-4*a*c))/(2*a);
    std::cout<< "The roots of this equation are " <<root1<< "and" <<root2<< '\n';





Input numbers program

#include <iostream>
#include <string>
#include <cmath>
int main(){
    std::cout<< "Enter three numbers: ";
    int x{};
    std::cin>>x;
    int y{};
    std::cin>>y;
    int z{};
    std::cin>>z;
    std::cout<< "the numbers you have entered are: " << x << " " << y<< " " << z << '\n';


Currency converter 
#include <iostream>
#include <string>

int main() {
    while (true) {
        std::cout << "Enter the amount of money (): ";
        double x {}; 
        std::cin >> x;

        std::cout << "Enter the currency type you have right now (e.g., USD, or 'q' to quit): ";
        std::string y;
        std::cin >> y;

        if (y == "q" || x <= 0) {
            std::cout << "This program has been terminated.\n";
            break; 
        }

        std::cout << "Enter the currency type you would like to convert it into: ";
        std::string z;
        std::cin >> z;
        
        if (y == "USD" && z == "GBP") { 
            x = 0.76 * x;
            std::cout << "Your new amount in British Pounds is: " << x << "\n\n";
        } 
        else if (y == "USD" && z == "EUR") {
            x = 0.8783 * x;
            std::cout << "Your new amount in Euros is: " << x << "\n\n";
        } 
        else if (y == "USD" && z == "INR") {
            x = 94.36 * x;
            std::cout << "Your new amount in Indian Rupees is: " << x << "\n\n";
        } 
        else if (y == "USD" && z == "CNY") {
            x = x * 6.80;
            std::cout << "Your new amount in Chinese Yuan is: " << x << "\n\n";
        } 
        else {
            std::cout << "This currency conversion is not supported.\n\n";
        }
    }
    return 0;
}


Leap year program 

    
#include <iostream>
#include <string>

int main() {
   std::cout<< "Enter a year: ";
   int x {};
   std::cin>>x;
   if(x%4==0 && x%100==0 && x%400==0){
       std::cout<< "the year " << x << "is a leap year" << '\n';
    }
    else if (x%4==0 && x&100!=0){
         std::cout<< "the year " << x << "is a leap year" << '\n';
    }
    else{
        std::cout<< "the year " << x << "is not  a leap year" << '\n';
    }
    
   
}



Number guessing game 

#include <iostream>
#include <string>
#include <random>

int main() {
    
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distribution(1, 100);
    int secretNumber = distribution(gen);
    int numberofGueses =0;
    

    // 2. NOW you can use it to create your variable:
   
    while(true) {
        std::cout<< "Enter your  guess: ";
        int inputNumber{};
        std::cin >> inputNumber;
        if(inputNumber<secretNumber){
            std::cout << "The number you have guessed is lower than the target number"<< '\n';
            numberofGueses +=1;
    }
        else if (inputNumber>secretNumber){
            std::cout << "The number you have guessed is greater than the target number"<< '\n';
                numberofGueses +=1;
    }
        else if(inputNumber==secretNumber){
            std::cout <<"you have guessed the number correctly"
        << "and it has taken you" <<   numberofGueses <<"tries." << "The number was" << secretNumber<< '\n';
            break;
        }
        else if (numberofGueses>=6){
            std::cout << "You have lost the game";
        }
    
    }
    
   
    
}



Traversing through an array to find max , min , average score
#include <iostream>
#include <string>
#include <vector>

int main() {
    int max;
    int min;
    int sum;
    double scores[5] = {45,38,23,46,54};
    for(int i =0; i<4;i++){
        sum = sum+scores[i];
        if(scores[i]<scores[i+1]){
            max = scores[i+1];
        }
        else if (scores[i]>scores[i+1]){
            min = scores[i+1];
            
        }
    }
    double average = sum/5;
    std::cout <<"the highest score is " <<max << " points and the lowest score is " << min << " points"<< '\n';
    std:: cout << "the average score of the class is " << average << " points" << '\n';
}



Palindrome 
#include <iostream>

int main() {
    std::cout<< "Enter a number: ";
    int x;
    std::cin>>x;
    int rnum=0;
    int digit;
    int originalX =x;
    while(x>0){
        digit = x%10;
        rnum = rnum*10 + digit;
        x= x/10;
    }
    if(originalX==rnum){
        std::cout<< "this number is a palindrome number";
    }
    else{
        std::cout<< "this number isn't a palindrome number";
    }

    return 0;
}

Prime number program

#include <iostream>
int main() {
    std::cout<< "Enter a number: ";
    int x;
    std::cin>>x;
    for(int i=2;i=x/2;i++){
        if(x%i!=0){
            std::cout<< "This number is a prime number";
            break;
        }
        else{
             std::cout<< "This number is not a prime number";
             break;
        }
    }
    return 0;
}
Printing numbers in rows and columns
#include <iostream>
int main(){
    std::cout<< "Enter a number";
    int x{};
    std::cin>>x;
    for(int i =1; i<=x;i++){
        for(int j=1 ; j<=i; j++){
            std::cout<< j << " " ;
            
        }
        std::cout << '\n';
    }
    
}


Prime factor calculator 

#include <iostream>
int main() {
    std::cout << "Enter a number: ";
    int x{};
    std::cin >> x;
    
    for(int i=2; i<=x/2; i++){
        if(x%i==0){
            std::cout << i <<" is a factor" << '\n';
            bool isPrime = true; 
            
            for(int j = 2; j<=i-1; j++){
               
                if(i%j==0){
                    isPrime = false;
                    break;
                }
               
            }
            if(isPrime) {
                std::cout << i << " is a prime factor of " << x << '\n';
            }
        }
    }
}

Reverse Array
#include <iostream>

int main() {
int x=0;
int y = 4;
int numbers[] = {10,20,30,40,50};
int length = std::size(numbers);
        for(int i=0;i<=length-1;i++){
            if(x>=y){
                continue;
         }
         if(numbers[x]<numbers[y]){
             int temp = numbers[x];
             numbers[x] = numbers[y];
             numbers[y] = temp;
             x+=1;
             y-=1;
         }  
     }
        for(int j=0;j<=length-1;j++){
            std::cout<<numbers[j]<< '\n';
        }
     
 }














