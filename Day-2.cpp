//--------------------------------------------------------------------🏗️ Basic Program Structure in C++----------------------------------------------

// #include <iostream>   // Header file for input/output
// using namespace std;  // Standard namespace

// int main() {          // Main function - entry point
//     // Your code goes here
//     return 0;         // Return statement
// }





//-------------------------------------------------✍️ Writing First Program in C++------------------------------------------------------



// #include <iostream>
// using namespace std;

// int main() {
//     // This is a single-line comment
//     /* This is a multi-line comment */

//     cout << "Hello, World!" << endl;  // Output operator (<<)
//     int age;
//     cout << "Enter your age: ";
//     cin >> age;                       // Input operator (>>)
//     cout << "You entered: " << age << endl;

//     return 0;
// }




// ------------------------------------------------------- 🧩 Example with Class--------------------------------------------------------


// #include <iostream>
// using namespace std;

// class Student {          // Class definition
// public:
//     string name;         // Data member
//     int rollNo;

//     void display() {     // Member function
//         cout << "Name: " << name << ", Roll No: " << rollNo << endl;
//     }
// };

// int main() {
//     Student s1;          // Object creation
//     s1.name = "Sudarshan";
//     s1.rollNo = 101;
//     s1.display();        // Calling member function

//     return 0;
// }





// ------------------------------------------------------------✨Without using namespace std;----------------------------------------------


// #include <iostream>

// int main() {
//     std::cout << "Hello World";   // Must use std:: prefix
//     return 0;
// }

// ------------------------------------------------------------✨With using namespace std;----------------------------------------------


// #include <iostream>
// using namespace std;

// int main() {
//     cout << "Hello World";        // No need for std:: prefix
//     return 0;
// }



// ------------------------------------------------------------ Comments------------------------------------------------

// Single-line: // This is a comment


/* This is 
   a multi-line comment */



// ------------------------------------------------------------📤 Output Operator (<<)--------------------------------------------

// cout << "Sum = " << result;




// ------------------------------------------------------------📥 Input Operator (>>)---------------------------------------


// int age;
// cin >> age;





//---------------------------------------------------- Variables-----------------------------------------------------


// int age = 20;
// float salary = 25000.50;


// ------------------------------------------------------------ Constants------------------------------------------------


// const float PI = 3.14159;

// ---------------------------------------------------------------Strings------------------------------------------------



// string name = "Sudarshan";
// cout << "Hello " << name;



//--------------------------------------------------------Identifiers in C++--------------------------------------------


// int age;        // 'age' is an identifier
// float salary;   // 'salary' is an identifier



// 📂 Rules for Identifiers
// 1. Allowed characters → Alphabets (A–Z, a–z), digits (0–9), and underscore _.

// 2. Cannot start with a digit → e.g., 1value ❌, but value1 ✅.

// 3. Case-sensitive → Age and age are different identifiers.

// 4. No special characters → @, #, $, % are not allowed.

// 5. Cannot be a keyword → e.g., int, class, return cannot be used as identifiers.

// 6. Length → No strict limit, but should be meaningful and readable.


// #include <iostream>
// using namespace std;

// int main() {
//     int rollNo = 101;      // 'rollNo' is identifier
//     string studentName = "Sudarshan"; // 'studentName' is identifier

//     cout << studentName << " has roll number " << rollNo;
//     return 0;
// }


// rollNo → variable identifier

// studentName → variable identifier

// main → function identifier

// cout → object identifier (from standard library)








// -------------------------------------------------------------C++ strings Concept-----------------------------------------------------


// #include <string> // Header for string file




// ================================================= Common constructors

// std::string s1;                       // empty string
// std::string s2("hello");              // from C-string
// std::string s3(s2);                   // copy constructor
// std::string s4(s2, 1, 3);             // substring: from pos 1, length 3 -> "ell"
// std::string s5(5, 'x');               // fill constructor -> "xxxxx"
// std::string s6(begin_it, end_it);     // from iterator range




// ======================================================== Assignment


// s1 = "new";
// s1 = s2;          // copy
// s1 = std::move(s2); // move assignment (s2 becomes unspecified)



// ======================================================== Capacity and size queries

// if (!s.empty()) { size_t n = s.size(); }
// s.reserve(100);
// s.shrink_to_fit();


// ================================================================Element access

// char c = s[0];
// char d = s.at(0); // safer
// const char* cstr = s.c_str();


// ======================================================== Modifying content (in-place)

// s.append(" world");
// s += '!';
// s.insert(5, ", dear");
// s.erase(5, 6);
// s.replace(0, 5, "Hello");
// s.pop_back();
// s.swap(t);


// ======================================================== Searching and substrings


// size_t p = s.find("world");
// if (p != std::string::npos) { /* found */ }
// std::string sub = s.substr(2, 4);

// ======================================================== Comparison

// if (s == "hello") { ... }
// int cmp = s.compare("abc");

// ======================================================= Conversion and numeric parsing

// -------------------std::stoi → String to int


// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     string s = "123";
//     int num = stoi(s);   // converts "123" → 123
//     cout << "Integer: " << num << endl;
//     return 0;
// }

// ----------------------------------std::stol → String to long

// string s = "98765";
// long num = stol(s);   // converts "98765" → 98765
// cout << "Long: " << num << endl;



// ----------------------------------std::stoll → String to long long


// string s = "1234567890123";
// long long num = stoll(s);   // converts to long long
// cout << "Long long: " << num << endl;



// ----------------------------------std::stof → String to float

// string s = "3.14";
// float num = stof(s);   // converts "3.14" → 3.14f
// cout << "Float: " << num << endl;


// ---------------------------------std::stod → String to double

// string s = "2.71828";
// double num = stod(s);   // converts "2.71828" → 2.71828
// cout << "Double: " << num << endl;

// ---------------------------------std::stold → String to long double

// string s = "1.6180339887";
// long double num = stold(s);   // converts to long double
// cout << "Long double: " << num << endl;















// ---------------------------------------------------------Tokenizing by Delimiter -----------------------------------------------------


// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     string s = "apple,banana,grape";
//     size_t pos = 0;
//     string token;

//     while ((pos = s.find(',')) != string::npos) {   // ',' is delimiter
//         token = s.substr(0, pos);   // extract substring before delimiter
//         cout << token << endl;
//         s.erase(0, pos + 1);        // remove processed part
//     }
//     cout << s << endl;              // print last token
//     return 0;
// }







// ---------------------------------------------------------if-else Statement-----------------------------------------------------

// #include <iostream>
// using namespace std;

// int main() {
//     int age = 18;

//     if (age >= 18) {
//         cout << "You are eligible to vote." << endl;
//     } else {
//         cout << "You are not eligible to vote." << endl;
//     }
//     return 0;
// }




// ----------------------------------------------------------Nested else if Statement -----------------------------------------------------



// #include <iostream>
// using namespace std;

// int main() {
//     int marks = 72;

//     if (marks >= 90) {
//         cout << "Grade: A+" << endl;
//     } else if (marks >= 75) {
//         cout << "Grade: A" << endl;
//     } else if (marks >= 60) {
//         cout << "Grade: B" << endl;
//     } else if (marks >= 40) {
//         cout << "Grade: C" << endl;
//     } else {
//         cout << "Fail" << endl;
//     }
//     return 0;
// }




// ---------------------------------------------------------Switch Statement-----------------------------------------------------


// #include <iostream>
// using namespace std;

// int main() {
//     int day = 3;

//     switch (day) {
//         case 1: cout << "Monday"; break;
//         case 2: cout << "Tuesday"; break;
//         case 3: cout << "Wednesday"; break;
//         case 4: cout << "Thursday"; break;
//         case 5: cout << "Friday"; break;
//         default: cout << "Weekend";
//     }
//     return 0;
// }



// ---------------------------------------------------------Ternary Operator-----------------------------------------------------



// #include <iostream>
// using namespace std;

// int main() {
//     int age = 20;
//     string eligibility = (age >= 18) ? "Eligible to vote" : "Not eligible to vote";
//     cout << eligibility << endl;
//     return 0;
// }



// ---------------------------------------------------------break Statement-----------------------------------------------------


// for (int i = 1; i <= 5; i++) {
//     if (i == 3) break;   // exit loop when i == 3
//     cout << i << " ";
// }




// ---------------------------------------------------------goto & Labels-----------------------------------------------------


// #include <iostream>
// using namespace std;

// int main() {
//     int n = 1;

//     start:   // label
//     cout << n << " ";
//     n++;
//     if (n <= 5) goto start;   // jump back to label

//     return 0;
// }



// ---------------------------------------------------------continue Statement-----------------------------------------------------



// for (int i = 1; i <= 5; i++) {
//     if (i == 3) continue;   // skip when i == 3
//     cout << i << " ";
// }



// ---------------------------------------------------------for Loop-----------------------------------------------------


// for (int i = 1; i <= 5; i++) {
//     cout << i << " ";
// }


// ---------------------------------------------------------while Loop-----------------------------------------------------



// int i = 1;
// while (i <= 5) {
//     cout << i << " ";
//     i++;
// }




// ---------------------------------------------------------do-while Loop-----------------------------------------------------

// int i = 1;
// do {
//     cout << i << " ";
//     i++;
// } while (i <= 5);



// ---------------------------------------------------------Arrays-----------------------------------------------------


// =========================================One‑Dimensional Arrays


// int a[5];            // 5 ints, uninitialized (automatic storage)
// int b[3] = {1, 2, 3}; // initialized







// =========================================std::array (fixed-size, safer):


// #include <array>
// std::array<int,5> arr = {0,1,2,3,4};




// =========================================std::vector (dynamic-size):



// #include <vector>
// std::vector<int> v = {1,2,3};




// =========================================One‑Dimensional Arrays



// -----------------Two‑Dimensional Arrays


// int m[3][4];                    // 3 rows, 4 columns
// int mat[2][3] = {{1,2,3},{4,5,6}};

// -----------------std::vector of std::vector (dynamic-size):

// std::vector<std::vector<int>> vv(3, std::vector<int>(4, 0)); // 3x4 zeroed










// ---------------------------------------------------------------------Vector Array-----------------------------------------------------


// #include <vector>
// #include <iostream>

// int main() {
//     std::vector<int> v;           // empty vector
//     v.push_back(10);              // add element
//     v.push_back(20);
//     v.push_back(30);
//     std::cout << v[1] << '\n';    // prints 20
//     v.pop_back();                 // removes last element
//     std::cout << v.size() << '\n';// prints 2
// }



// ==========================================   Reserve to avoid reallocations


// std::vector<int> v;
// v.reserve(100);   // allocate space for 100 elements up front
// for (int i = 0; i < 100; ++i) v.push_back(i);


// ---------------------------------------------------------------// Multidimensional vector (vector of vectors)



// std::vector<std::vector<int>> mat(3, std::vector<int>(4, 0));
// mat[1][2] = 7;



// ---------------------------------------------------------------------Single Contiguous Vector with Index Function



// std::vector<int> data(R * C);
// auto idx = [&](int r,int c){ return r * C + c; };
// data[idx(1,2)] = 5;














