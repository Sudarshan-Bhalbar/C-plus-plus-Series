


// ---------------------------------------------------- Function Basic syntax  -------------------------------------------------------------------




//         return_type function_name(parameters)                     This is the basic syntax of a function in C++
//         {
//             statements
//         }





// ------------------------------------------------------------- Main Function --------------------------------------------------------------------


// #include <iostream>
// using namespace std;

// int main()
// {
//     cout << "Hello C++";

//     return 0; 
// }  
// Output: Hello C++




// ----------------------------------------------------------------  Function Prototype --------------------------------------------------------------------



// #include <iostream>
// using namespace std;

// int add(int, int);   // Function prototype

// int main()
// {
//     cout << add(10, 20);

//     return 0;
// }

// int add(int a, int b)
// {
//     return a + b;
// }



// ------------------------------------------------------------- Function Add --------------------------------------------------------------------

// #include <iostream>
// using namespace std;

// int add(int a, int b)
// {
//     return a + b;
// }

// int main()
// {
//     int result = add(10, 20);

//     cout << "Sum = " << result;

//     return 0;
// }




// ------------------------------------------------------------- Function Call --------------------------------------------------------------------



// #include <iostream>
// using namespace std;

// void greet()
// {
//     cout << "Hello Student!";
// }

// int main()
// {
//     greet();       // Function Call

//     return 0;
// }



// ------------------------------------------------------------- Call by Value --------------------------------------------------------------------


// #include <iostream>
// using namespace std;

// void change(int x)
// {
//     x = 100;
    
//     cout << "Inside function: " << x << endl;
// }

// int main()
// {
//     int a = 10;

//     cout << "Before function: " << a << endl;

//     change(a);

//     cout << "After function: " << a << endl;

//     return 0;
// }







// ------------------------------------------------------------- Call by Reference --------------------------------------------------------------------


// #include <iostream>
// using namespace std;

// void change(int &x)
// {
//     x = 100;
// }

// int main()
// {
//     int a = 10;

//     cout << "Before function: " << a << endl;

//     change(a);

//     cout << "After function: " << a << endl;

//     return 0;
// }






//--------------------------------------------------------------- Swapping Two Numbers --------------------------------------------------------------------





// #include <iostream>
// using namespace std;

// void swapNumbers(int &a, int &b)
// {
//     int temp = a;
//     a = b;
//     b = temp;
// }

// int main()
// {
//     int x = 10;
//     int y = 20;

//     cout << "Before swap: " << x << " " << y << endl;

//     swapNumbers(x, y);

//     cout << "After swap: " << x << " " << y << endl;

//     return 0;
// }







//--------------------------------------------------------------- Time Function --------------------------------------------------------------------





// #include <iostream>
// #include <ctime>
// using namespace std;

// int main()
// {
//     time_t currentTime = time(nullptr);

//     cout << "Current Date and Time: ";
//     cout << ctime(&currentTime);

//     return 0;
// }







//--------------------------------------------------------------- Math Function --------------------------------------------------------------------





// #include <iostream>
// #include <cmath>
// using namespace std;

// int main()
// {
//     int number = 64;

//     cout << "Square root = " << sqrt(number);

//     return 0;
// }








// #include <iostream>
// #include <cmath>
// using namespace std;

// int main()
// {
//     cout << sin(0) << endl;
//     cout << cos(0) << endl;
//     cout << tan(0) << endl;

//     return 0;
// }





// --------------------------------------------------------------- Creating a Class --------------------------------------------------------------------





// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     int rollNo;
//     string name;
// };

// int main()
// {
//     return 0;
// }



// --------------------------------------------------------------- Creating an Object --------------------------------------------------------------------




// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     int rollNo;
//     string name;
// };

// int main()
// {
//     Student s1;
//     Student s2;

//     s1.rollNo = 101;
//     s1.name = "Rahul";

//     s2.rollNo = 102;
//     s2.name = "Amit";

//     cout << s1.rollNo << " " << s1.name << endl;
//     cout << s2.rollNo << " " << s2.name;

//     return 0;
// }






// --------------------------------------------------------------- Defining Data Members --------------------------------------------------------------------





// #include <iostream>
// using namespace std;

// class Employee
// {
// public:
//     int id;
//     string name;
//     float salary;
// };

// int main()
// {
//     Employee e1;

//     e1.id = 101;
//     e1.name = "Raj";
//     e1.salary = 25000;

//     cout << "ID: " << e1.id << endl;
//     cout << "Name: " << e1.name << endl;
//     cout << "Salary: " << e1.salary;

//     return 0;
// }





// --------------------------------------------------------------- Defining Member Functions --------------------------------------------------------------------




// #include <iostream>
// using namespace std;

// class Calculator
// {
// public:
//     int add(int a, int b)
//     {
//         return a + b;
//     }
// };

// int main()
// {
//     Calculator c;

//     cout << "Sum = " << c.add(10, 20);

//     return 0;
// }





// --------------------------------------------------------------- Accessing Class Members --------------------------------------------------------------------


// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     int rollNo;

//     void display()
//     {
//         cout << "Student information";
//     }
// };

// int main()
// {
//     Student s1;

//     // Accessing data member
//     s1.rollNo = 101;

//     // Accessing member function
//     s1.display();

//     cout << "\nRoll No: " << s1.rollNo;

//     return 0;
// }





// --------------------------------------------------------------- public Access Specifier --------------------------------------------------------------------




// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     int rollNo;
// };

// int main()
// {
//     Student s1;

//     s1.rollNo = 101;

//     cout << "Roll No = " << s1.rollNo;

//     return 0;
// }





// --------------------------------------------------------------- private Access Specifier --------------------------------------------------------------------



// #include <iostream>
// using namespace std;

// class Student
// {
// private:
//     int marks;

// public:
//     void setMarks(int m)
//     {
//         marks = m;
//     }

//     void display()
//     {
//         cout << "Marks = " << marks;
//     }
// };

// int main()
// {
//     Student s1;

//     s1.setMarks(85);
//     s1.display();

//     return 0;
// }




// --------------------------------------------------------------- protected Access Specifier --------------------------------------------------------------------




// #include <iostream>
// using namespace std;

// class Parent
// {
// protected:
//     int number;
// };

// class Child : public Parent
// {
// public:
//     void setNumber()
//     {
//         number = 100;
//     }

//     void display()
//     {
//         cout << "Number = " << number;
//     }
// };

// int main()
// {
//     Child c;

//     c.setNumber();
//     c.display();

//     return 0;
// }



// --------------------------------------------------------------- Private vs Public vs Protected --------------------------------------------------------------------



// #include <iostream>
// using namespace std;

// class Example
// {
// private:
//     int a;

// protected:
//     int b;

// public:
//     int c;

// public:
//     void setValues()
//     {
//         a = 10;
//         b = 20;
//         c = 30;
//     }

//     void display()
//     {
//         cout << a << endl;
//         cout << b << endl;
//         cout << c << endl;
//     }
// };

// int main()
// {
//     Example obj;

//     obj.setValues();
//     obj.display();

//     // obj.a = 10;  // Error: private
//     // obj.b = 20;  // Error: protected
//     obj.c = 30;     // Allowed: public

//     return 0;
// }







//---------------------------------------------- Member Function Defined Inside Class --------------------------------------------------------------------





// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     void display()
//     {
//         cout << "Hello Student";
//     }
// };

// int main()
// {
//     Student s;

//     s.display();

//     return 0;
// }





// --------------------------------------------------------------- Member Function Defined Outside Class --------------------------------------------------------------------






// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     void display();
// };

// // Function definition outside the class
// void Student::display()
// {
//     cout << "Hello Student";
// }

// int main()
// {
//     Student s;

//     s.display();

//     return 0;
// }






// --------------------------------------------------------------- Scope Resolution Operator :: --------------------------------------------------------------------



// The :: operator tells the compiler which class the function belongs to.



// #include <iostream>
// using namespace std;

// class Calculator
// {
// public:
//     int square(int);
// };

// int Calculator::square(int n)
// {
//     return n * n;
// }

// int main()
// {
//     Calculator c;

//     cout << "Square = " << c.square(5);

//     return 0;
// }






// --------------------------------------------------------------- Data Members + Member Functions Together --------------------------------------------------------------------






// #include <iostream>
// using namespace std;

// class Rectangle
// {
// public:
//     int length;
//     int breadth;

//     int area()
//     {
//         return length * breadth;
//     }
// };

// int main()
// {
//     Rectangle r;

//     r.length = 10;
//     r.breadth = 5;

//     cout << "Area = " << r.area();

//     return 0;
// }




// --------------------------------------------------------------- Private Data + Public Member Functions --------------------------------------------------------------------



// #include <iostream>
// using namespace std;

// class BankAccount
// {
// private:
//     int balance;

// public:
//     void deposit(int amount)
//     {
//         balance = balance + amount;
//     }

//     void displayBalance()
//     {
//         cout << "Balance = " << balance;
//     }
// };

// int main()
// {
//     BankAccount account;

//     account.deposit(5000);
//     account.displayBalance();

//     return 0;
// }





// -------------------------------------------------------- Complete Example Using Everything ----------------------------------------------------


// #include <iostream>
// using namespace std;

// class Student
// {
// private:
//     int rollNo;
//     float marks;

// protected:
//     int age;

// public:
//     void setData(int, float, int);
//     void display();
// };

// // Defining member function outside class
// void Student::setData(int r, float m, int a)
// {
//     rollNo = r;
//     marks = m;
//     age = a;
// }

// // Defining another member function outside class
// void Student::display()
// {
//     cout << "Roll No: " << rollNo << endl;
//     cout << "Marks: " << marks << endl;
//     cout << "Age: " << age << endl;
// }

// int main()
// {
//     // Creating object
//     Student s1;

//     // Accessing public member functions
//     s1.setData(101, 87.5, 18);

//     s1.display();

//     return 0;
// }

