//Первое задание
#include <iostream>
using namespace std;

int main(){
    int num1,num2,num3,num4,num5;
    int sum = 0;
    cout <<"Введите 5 чисел: ";
    cin >> num1 >> num2 >> num3 >> num4 >> num5;
    if (num1>0) sum +=num1;
    if (num2>0) sum +=num2;
    if (num3>0) sum +=num3;
    if (num4>0) sum +=num4;
    if (num5>0) sum +=num5;

    cout <<"Сумма положительных: " << sum <<endl;
    return 0;
}



//Второе задание
# include <iostream>
#include <cmath>
using namespace std;

int main() {
      double x, y;

    cout <<"Введите х:";
    cin >> x;

    if (x<1) {
        y = (cbrt(5 * pow(x,2) + 9*x) +3*x);
    }
    else if (x<4){
        y = pow(x,3) - 2* pow(x,4) - 5.0/(2*pow(x,3)) +exp(-1);
    }
    else{
        y = 6*x +cos(5*pow(x,3) + 8);
    }

    cout << "y = " << y << endl;
    return 0;
}
  
 
