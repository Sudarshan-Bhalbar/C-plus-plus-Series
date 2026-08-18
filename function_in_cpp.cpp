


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

















































