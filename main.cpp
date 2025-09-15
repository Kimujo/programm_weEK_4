#include <iostream>
using namespace std;

/* Problem_1
 int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    if (number >- 0) {
        cout << "Positive Number";
    } else if (number == 0) {
        cout << "Neither Positive nor Negative number";
    }
    else {
        cout << "Negative Number";
    }
    return 0;
}
Problem_2
int main() {
    int number;
    cout << "Enter an imaginary number: ";
    cin >> number;
    if (number == 0) {
        cout << "Come on, man! It is zero.";
    } else if (number%2==0) {
        cout << "Your number is even, my friend!";
    }
    else {
        cout << "Your number is odd, my friend!";
    }
    return 0;
}
Problem_3
int main() {
    int x, y;
    int max;
    cout << "Enter your two favourite integers: ";
    cin >> x >> y;
    if (x == y) {
        cout << "I said two different. They are the same";
        max=0;
    } else if (x > y) {
        max = x;
    } else {
        max = y;
    }
    cout << max << endl;

    return 0;
}
Problem_4
int main() {
    int num1, num2, num3;
    int max;
    cout << "Now enter three numbers, my friend: " << endl;
    cin >> num1 >> num2 >> num3;
    if (num1 > num2) {
        if (num1 > num3)
            max = num1;
        else
            max = num3;
    } else {
        if (num2 > num3)
            max = num2;
        else
            max = num3;
    }
    cout << max << endl;


    return 0;
}
Problem_5
int main() {
    int year;
    cout<<"Enter a Year to check if it's a Leap year: ";
    cin>>year;
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        cout<<"It's a Leap year. Congrats!";
    }
    else {
        cout<<"It's not a Leap year. Unfortunate choice.";
    }
    return 0;
}
Problem_6
int main() {
    int mark;
    cout << "Okay, let's take a look at your mark(your fate): ";
    cin >> mark;
    if (mark >= 50) {
        cout << "Good. You PASSED!";
    } else {
        cout << "Bad. You FAILED!";
    }
    return 0;
}
Problem_7
int main() {
    int number;
    cout << "Enter a number already: ";
    cin >> number;
    if (number == 0) {
            cout << "Zero (Zorro) here.";
    } else if (number < 0) {
        cout << "Negative Number here.";
    } else if (number > 0) {
        cout << "Positive Number here.";
    }

    return 0;
}
Problem_8
int main() {
    int number, abs_v;
    cout << "Enter a number again: ";
    cin >> number;
   if (number>0) {
       abs_v=number;
   } else {
       abs_v=-number;
   }
    cout << "The absolute value is this: "<< abs_v << endl;


    return 0;
}
Problem_12
int main() {
    double score;
    cout<< "Enter the student score for it is highly important: ";
    cin >> score;
    if (score >= 90) {
        cout<< "A. Good*Good";
    } else if (score >= 80) {
        cout<< "B. Good";
    } else if (score >= 70) {
        cout<< "C. Not Bad";
    } else if (score >= 60) {
        cout<< "D. Come on, a little bad.";
    } else {
        cout<< "F. Unfortunate.";
    }
    return 0;
}
Problem_16
int main() {
    int x;
    cout << "Enter an integer immediately or else nothing happens: ";
    cin >> x;
    if (x%3==0 && x%5==0) {
        cout << "Congrats! Divisible by both! Perfect Number.";
    } else {
        cout << "Not divisible by both. A little messed up number.";
    }
    return 0;
}
Problem_20
int main() {
    int n, m;
    cout << "Enter whatever two number you desire: ";
    cin >> n >> m;
    if (m==0) {
        cout << "You kidding? Can't divide by O. ";
    } else if (m > n) {
        cout << "Don't make the second number bigger than the former one. ";
    } else {
        int remainder = n%m;
        cout << "Your precious Remainder is: " << remainder << endl;
    }


    return 0;
}


Problem_20_First unprofessional code
    if (m != 0) {
        int remainder = n%m;
        cout << "Your precious Remainder is: " << remainder << endl;
    } else if (m > n) {
        cout << "Don't make the second number bigger than the former one. " << endl;
    } else{
        cout << "You kidding? Can't divide by O. " << endl;
    }


    return 0;
}*/
