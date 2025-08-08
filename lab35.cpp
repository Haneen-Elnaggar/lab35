
#include <iostream>
using namespace std;

int factorial(int);

int main()
{
    int num;

    cout << "enter the number : ";
    cin >> num;

    cout << factorial(num);
    
}

int factorial(int num){
    int result = num;
    if (num > 1) {
        result = num * factorial(num - 1);
    }
    else {
        return result;
    }

}

