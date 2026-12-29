#include <stdio.h> 

int main(void)
{
  return 0;
}


//1. Lvalues: An lvalues respresent a object stored in computer memory. (Example: variable)

//2. A assignment operator '=' require a lvalue on left side.

//3. Compound assignment shortening the assgining new value after compute
//Like i+=2 is same as i = i + 2, i -= 1, i *= 1, i /= 1, i %= 1

//4. Both compound assignment and assignment operator are right associative meaning the solve a = b = c means a = (b = c)

//5. increment and decrement operator, there is prefix operator (++i and --i) and postfix operator (i++ and i--). You know when does side effect of their result occur. for prefix we have same precedence as unary operator are right associative while postfix we have higher precedence and are left associative.

//6. There are 3 types of statements: a) Selection statement: the (if, switch)  b)Iteration statement (for, while, do) c)Jump statements (break, continue, goto)

//7. In C comparison like i<j doesn't yeild bolleand but 0(false) and 1(true)

//8. Comparison operator are < , >, <= and >=. You know the meaning. They have lower precedence than mathematical operators so i + j > k + l is equivalent to (i+j) > (k+l). They are left associative.
Warning: i < j < k means (i < j) < k where (i < j) returns 0 or 1 according to the values and then 0 or 1 will be compared to k.

//9. Equality operator: "==" equal to and "!=" not equal to produces 0 or 1. Are left associative and have less precedence than comparison operators.

//10. Logical operators: "!" not operator, "&&" and operator, || or operator. It will produce 0 or 1 but the operand (the things operator operate on) will take all non zero values as true(1) and zero values as false(0)
Warning: Both && and || can 'shortcircuit' their operation meaning if value can be get from left value it does.
The '!' has same precedence as unary plus and minus. The precedence of && and || is lower than relational and equality opertors. 
Ex. i < j && k == m is equal to (i < j) && (k == m).
The '!' is right associative and both && and || are left associative.

//11. The if statement if ( expression ) statement; , after expression is evaluated if it is non zero it is true.
Ex. if ( lines == MAX_LINES ) y = 1;

//12. Compound statement: If you want multimple statement in above we use { statements } this is compound statement. 

//13. If there is an if statement then there will also be 'else' statement. Ex. if ( expression ) statement else statement;

//14. Cascading if satement: Ex. if ( exp ) statement1; else if (exp2) statement2; else statement;

//15. Dangling else problem: on first look the last else looks like it belong to outer if (first if) but no in C a else belong to nearest if that hasn't been paired up yet. 
Example: 
if (y != 0)
  if (x != 0)<----------the else belong to this if.
    result = x / y;
else
  printf("Error: y is equal to 0\n");

//16. Conditional Operator are (? and :) allow expression to one of two depending on condition. Ex. exp1 ? exp2 : exp3; it should be read like if exp1 then exp2 else exp3. The expression is evaluated in stages first exp1 if it is non zero then exp2 is value otherwise exp1 is zero then exp3 is evaluated. the precedence of conditional operator is lower than everybody but the assignment operator.

//17. In C99 we have boolean value for using true or false. Ex. _Bool i; Note it is just a disguised unsigned integer with a value only of 0 or 1. So ant non zero stored become 1. 
C99 also provide a header <stdbool.h> it gives macro bool similar to _Bool and also provide "true" and "false". Ex. flag = true.

//18. Switch Statement: A faster than if statement. Looks like 
switch (exp) {
  case exp/const: statement;
  ...
  default: statement;
}
You can add break; statement so that it won't check all cases. 
Ex: 
switch (grade) {
  case 4:  printf("Excellent");
           break;
  case 3:  printf("Good");
           break;
  case 2:  printf("Average");
           break;
  case 1:  printf("Poor");
           break;
  case 0:  printf("Failing");
           break;
  default: printf("Illegal grade");
           break;
}

Switches have three important part: 
switch (controlling expression) {
 case constant-expression: statements;
}
Note: >Controlling expression should be integer character also work because underneath they are integer no float and strings.
      case-label
      >constant-expression like any expression can't contain variables and functions calls. So 5 is okay and so is 5 + 10 too but n + 10 no unless n is 	a macro. It must be evaluated to integer.
      >statements: No need for braces and most of the time end with a break 
      >if one case gets right it make the switch on, so if we don't use break all the statements of the next cases will run.

//19. Let's say int i and float f then expression i > 0 ? i : f; If i is true than while computing i it will convert it into float. 

//20. A loop has controlling expression which is evaluated in every iteration of the loop. Three main: while, do and for.

//21. In a while loop controlling expression is evaluated before the iteration while in do it is evaluated after the iteration.

//22. while statement: while (expression) statement; 
Ex. while (n < 10) printf("n"); 
             or
while (n < 10) {
  printf("n");
} 

//23. do statement: It is a loop in which the controlling expression is checked after the statement. Ex: do statement while (expression) ;

//24. for statement: It is for ( exp1; exp2; exp3 ) statement.
Ex. for (int i = 10; i > 0; --i) <-------------can even do declaration inside, if declared inside it will onlly work inside the loop.
      printf("%d", i);
we can use comma to initilize more than one.

//25. break statement is used for breaking out of loops and switch. Note: but only get one layer out.

//26. continue statement is for jumping just before the end of loop body.

//27. goto statement is used to jump to a specific statement provided it has a label. A label is just a identifier for a statement. 
Ex. identifier: statement;
As for the goto statement we have. Ex. goto identifier; Note: the identifier should be in same function.

//28. return statement the biggest stopper of all.

//29. null statement: if we leave a statement and write ; it will auto make that before ; is a null statement. Ex. For finding if n is prime we have for(d=2; d <n && n%d= 0; d++); after for there is a null statment making the loop.

//30. Now we have signed integers these integers bit representation have the left most digit for the sign (0 is positive and 1 is negatives). Default integer for C.

//31. In unsigned integer we even use the first bit for magnitude. To tell compiler we use declare it 'unsigned'

//32. There is a long and short integer type also present. You can say long unsigned int or long unisgned or long sometimes we ignore the int.

//32. int type is usually 32 bit but older ones have 16 bit. Also how much bit a long or a short is decided by the compiler and differs system to system.

//33. C99 provide more longer int with 'long long int' and 'unsigned long long int' for 64 bit processors.

//34. C99 calls the int, short int, long int and long long int as standard integer type. While unsigned int, unsigned short int, unsigned long int, unsigned long long int as standard unsigned integer type. While it also offers extended integer types both signed and unsigned. Ex. compiler might offer a 128 bit implementation.

//35. Integer Constant: These are numbers written in programs text like i = 6 6 is constant. C gives us three ways to write it decimal(base 10), octal (base 8) and hexadecimal (base 16). 

//36. How to compute? decimal you know. Octal we have ex. 237 which will be 2*8^2 + 3*8^1 + 7*8^0, there digits will be between 0-7 and always start with 0. Hexadecimal will have 0 to 9 and A to F for 10 to 15. So 1AF will be 1*16^2 + 10*16^1 + 15*16^0.It will always begin with 0x and only things after 0x are counted for computing value.

//37. For the storage of integer constant if it is decimal then it auto goes int-> long int -> unsigned long int based on how big it is. But for octal or hexadecimal it goes different int -> unsigned int -> long int -> unsigned long int. If we explicitly want to use long or unsigned we add U (or u) or L (or l) after the costant like 0x7fffU, 0x7fffL or 0x7fffUL.

//38. In C99 we have LL or ll for long long int and. It also have constant decimal storage of int, long int or long long int. For an octal or 
hexadecimal we have int, unsigned int, long int, unsigned long int, long long int, and unsigned long long int in order. For  constant end with U will have unsigned int, unsigned long int and unsigned long long int. A decimal end with L will be long int or long long int.There is also a extended integer type too.

//39. When the value is too big to store we call that overflow has occured, for a signed integer it is undefined for an unsigned it is 2^n where n is number of bits used to store the result (it wraps around like 4 bit with range 0-255 with value 255 add 1 to it it goes to 0).

//40. When reading or writing int type we used "d" (in %d). Similarly when unsigned integer we have u (decimal), o (octal) and x (hexadecimal). For short int we have letter 'h' before d, o, u or x; Ex. scanf("%hd", s);
For reading or write long we have 'l' before d, o, u or x.
In C99 for long long we have letter 'll' before d, o, u or x.

//41. In C we have three types of float: float, double long double they are in ascending of precision order. The bits of float are divided into three sign, exponent and a fraction. The number of bits in exponent determine how big or small number while the fraction determine the precision.

//42. In C99 we have two types float, double and long double are all in one called real floating types while complex types have float_complex, double_complex and long double_complex.

//43. Floating point can have exponent e or E which means 10 to the power. So 57 = 5.7e1 = 0.57e2 = 0.57e+2 = 570e-1

//44. In C floating constants are stored in double variable so it is sometime recommend to make them float by adding F or f to their end. Ex. i = 57.0f. Similarly it is for long double using 'l' or 'L'. In C99 implementation of Hexadecimal float the value input is exactly what is stored no rounding off things.

//45. When reading double and long double floating you add letter 'l' first like before but it isn't in a printf string. In C99 you can add l in printf too but it doesn't work. For long double we 'L'. 

//46. Lastly we have 'char' type. It is differ from computer to computer but most commonly is ASCII a 7-bit 128 charcter. Although a extended version Latin-1 is also commonly used. Ex: char ch; ch = 'a' (Note only single qoutes no double quotes.) 

//47. In c char is just integer in hiding. it is so strong like see the example you would understand:

Ex: int i;
 char ch;

i = 'a'; /* i = 97 */
ch = 65; /* ch = 'A'*/
ch += 1 /* ch = 'B' */ 
++ch;   /* ch = 'C' */

//48. There is also signed and unsigned characters in C, what implementation for ordinary is based on compiler. So we use the type 'signed char' and 'unsigned char' to make sure.

//49. For C89 we had integer and char in one called integral type while in C99 there is no integral type but integer type was expanded to include char, bool (a unsigned integer type) and things we can enumerate on.

//50. Arithmetic type it is just combination of integer and floating types.

//51. Next we have escape sequences to have character that we don't have like new line etc. There are some below for examples:
Ex. Alarms (bell) \a; Backspace \b; Form feed \f;

//52. The above is for common one for extraordinary escape we use numerical escape.Just find the octal or hexadecimal value then just put it after '/'. 
 There are two types as you can guess octal and hexadecimal escape type.

//53. For octal escape type we can go for max three digit octal and unlike constant it doesn't need to start with a 0 so \33 and \033 are same and okay.

//54. For hexadecimal escape type it starts with \x(x must be lowercase) followed by whatever case and length hexadecimal but it must be represented as an unsigned character.

//55. When using them as a character constant it should be enclosed in single qoutes like Ex. #define ESC '\33' or '\x1b'

//56. For character handling we have <ctype.h> which gives us toupper(variable) with it we can make a char uppercase, it also check if variable is 'char'.

//57. Reading and writing is same as integer with %c but scanf doesn't skip space so if you want to read a input that may or may not contain a space do it like example. Ex. scanf(" %c", ch);

//58. Specially for reading and writing a single character we have getchar() and putchar. Ex. ch = getchar() doesn't skip the blank space also gives a integer. Ex. putchar(ch) print it baby. Why use them these are very fast.

//59. getchar() reads the one character and returns it (it is a int by the way)

//60. A computer requires the operand to be in same type to compute arithmetic so compiler does this job in C this conversion is called implicit conversion. C allows explicit conversion also.

//61. In implicit we go for promotion to the narrowest type which can accomodate both types like f + i will  be both f. lf + f will be both lf. So for floating we have float -> double -> long double. Interger we have int -> unsigned -> long int -> unsigned long int.

//62. Note : when converting signed int to unsigned int we add or subtract by n + 1 when n is largest unsigned int. So int like -10 < 2 might be 0 if -10 is converted to unsigned int 

//63. Conversation during assignment now in this right side is converted to be same as left. If it is narrow on right than it is okay but if it is narrower on left then problems start example. int i = 50.5 it will just drop the fraction. That is why while assignig float we add f to the end since a fraction number is considered double.

//64. In C99 we have a little different rule for implicit conversion. For integer conversion it gives us a ranking highest from lowest. 
1. long long int, unsigned long long int -> 2. long int, unsigned long int -> 3. int, unsinged int -> 4. short int, unsigned short int -> 5. char, signed char, unsigned char -> 6. _Bool

//65. For conversion rules are same as C89, if float present go to it, if they are not float promote to int now if both int do it or go to next step, if both are signed or unsigned convert to the one with higher rank ,if unsigned have greater or equal rank than signed convert signed to unsigned, if signed operator can represent all unsigned than convert to signed, last convert to unsigned type corresponding to signed type. Note: all can be turn to _Bool where 0 is 0 all other 1.

//66. Casting: It never leaves you |"|. So in C other than implicit conversion we can force it too using: (type-name) expression where type-name is the type to convert to. 
Ex. float f, fraction_part;
    fraction_part = f - (int) f;
so (int) f will convert f to int dropping fraction part then f - (int) f will require (int) f to become float for subtraction. resulting in getting a float without the fraction part. 
Note: Since C consider (type-name) to be unary operator it has high precedence.

//67. type definitions: let's revisit past to make a boolean we declare a macro #define BOOL int, we can do it another way Ex. typedef int Bool; note that only B is capital it is just convention no rule. Also int before Bool. typedef are only inside a function they are defined 

//68. Why use type definition, portablility let's say int in one machine is 16 bit and in another 32 bit, so we can just make that vaiable a typedef of int in one and long in another. In C99 we have typedef names ending with '_t' to signify the types that may change from one machine to another.

//69. 'sizeof (type-name)' it is just an operator whih will give me memory required(in bytes) to store type-name, it is an unsigned int. Other than type-name we can use it on expression. Also we can use it without () like sizeof i but since it is an unary operator it will take precedence so sizeof i + j will be (sizeof i) + j, that is why we use (). (Note: 69 with sizeof there is a joke i am missing here)

//70. Printing sizeof require care as the type of sizeof expression is the implementation defined type size_t. In C89 it is an unsigned int so use lu butin C99 the trick is to use z in conversion specification followed buy usual 'u'. Ex. printf("%zu", sizeof (int))

//71. Array are simple storage of same type of data values called element. To define a array we have data-type-stored array-name[integer-length-of-array]. Most of the time we have to adjust the array length we miught as well define a macro for it.

//72. Array numbering is simmilar to  python start at 0 to n-1. Access to element same a[0],....a[n-1]. a[i] are lvalues so they can be variable. Note: if assihgn value to element all the other elements will have same type from then.

//73. If while using loop we go outbounds using subscript then the effect is undefined.

//74. Initialising the array simple. Ex. int a[2] = { 1, 2}; If the initializer is shorter than array than  the other elements will be 0. Using this we can initilaise a array of 0's. int a[3] = {0};  /* it will be a[3] = { 0, 0, 0}; */. We can also omit the array length compiler will just measure the initialiser length so 
Ex. int a[] = { 1, 2, 3}; /* It is same as a[3] = { 1, 2, 3}; */

//75. In C99 we have designated initializers, let's say you have array of 200 length but only need two places value all other zero we use this. 
Ex. int a[200] = {[1] = 34, [56] = 8}; the value in bracket is designator.
 We can also a mixture of two. Ex. int a[15] = {[2] = 29, 3, 4, [6] = 6}; If we leave length in this designated initializer the highest designator + 1 will be the length.
Note: the initiazer works from left to right so a[] = {1, [0] = 2}; will be a[] = { 2} array length will be one.

//76. We can also use sizeof operator to find the total memory in bytes of array. Ex. int a[10] = {0}; sizeof (a) sould be 40. 

//77. We can have multidimensional array. Ex. int a[m][n] = 0; it will be a 2d m*n array with both index starting from 0;

//78. Although a[m][n] looks like it would be stored in 2d in actuality it is stored in a single row like a[0][0], a[0][1]....a[0][n-1],.......a[m-1][n-1].

//79. We can initialise a 2d array with a nested array.
Ex. a[2][3] = { { 0, 1, 2},
                { 3, 4, 5}}
If we leave values it will make them zero only end one like row's end or a whole row below.
We can also leave ther inner {}, because when a compiler has seen enough elements for a rowe it will move the left into next. so a[2][3] = { 0, 1, 2, 3, 4, 5};
In C99 we have the same designate initializers so a[2][3] = {[0][0] = 1, [1][2] = 6};

//80. An array that has been declared constant shouldn't be changed compiler will warn us. ex. const int a[2][3] = {0};

//81. Although it is previously stated we require length of arrqay but in C99 we have variable length array using. 
Ex. int main(void) {
  int i, n;

  printf("Give the length: ");
  scanf("%d", &n);

  int a[n];

  return 0;
}

Above we made VLA the length of array was decided during execution rather than compiling. It is legal for me to initialise using expressions 
int a[j*2 + i]; also multidimensional VLA int a[m][n];. Note: there are some restrictions VLA can't have static storage duration. Also they can't have initialisers.

//82. You can't copy one array into another using '=' so a = b is error. It can be done using loop or we can use memcpy from <string.h> it copies byte from b to a. memcpy(a, b, sizeof(a)); it is fast so people use it.

//83. You can initialise a array filled with char using memset(a, 0, sizeof(a)); Note: Only for 0, -1 or single-byte type like char.

//84. Defining a function:
Ex. double average (double a, double b) //first double it return type then name of function. a and b are parameter.
{
  return (a + b) / 2;    //that is body.
}
Calling a function average( x, y); function is called-> x and y are copied to a and b then average is executed and the values are returned.

//85.For functions returning nothing we give return type 'void'. it is just a type with no values weird right. If the return type is void then we can have the body empty(used in development). We can use it to decalre function with no parameters. Note: the functions will still have to be called using paranthesis. Ex. pront_dumb();

//86. You can't have return array, in C89 a missing return type is default int while C99 it is a error.

//87. You can declare variable but that makes them local to that function so they can't be examined or modified by another function.

//88. In C89 the declaration of all variable will come before any statements, in C99 it only need to come before the statement which uses that variable.

//89. If we want to write the declaration of function after it is called we will have to give function prototype before it: 
Ex. return-type function-name ( parameters ) ; note you can skip the prameters name but not type.

//90. So as we know the value of argument is copied into parameters during the function call so any change in parameters value doesn't reflect on the argument.

//91. Argument type conversion if it knows what to convert into like from function prototype or declaration then it is okay. If the parameter are unknown then float-> double and char, short -> int. If the values are not double then error.

//92. TO give the array as a parameter in a function we normally don't know it's length but instead we will give the length as another argument. Ex.
int sum_all (int a[], int n) {
  int sum = 0;
  for( int i = 0; i <n; i++) {
      sum += a[i];
    }
  return sum;
}

See above we didn't specify length also while calling it sum_all(b, 100); we use b not b[] as b is the array name.

//93. When passing the array as argument if modify it inside of a function the changes will still be visble on the outside.It might seems counterintuitive when looked from a variable point of view but it's not we will see later why is it so.

//94. For multidimensional array in parameter of a function only first value i.e. rows can be ignored you have to fix the number of columns i.e. second dimension will have to be defined. Ex. int sumall(int a[][10], int n) {...}

//95. In C99 we have magic or it's mundane name variable length array, using it we can define like this int sumall(int n, int a[n]) note order is important int n will come first.
Or
We can do int sumall(int n, int a[*]) where * is saying that any paramenter before it will be used.
Or
we can do int sumall(int, int [*])

//96. Above things were simple they are 1d array not magical at all but when we go in 2d that is where magic happen. Ex.
int sumall (int m, int n, int a[m][n]);
int sumall (int m, int n, int a[][n]);
int sumall (int m, int n, int a[m][*]);
int sumall (int m, int n, int a[][*]);
int sumall (int m, int n, int a[*][*]);

//97. We can use static to tell compiler the minimum number of elements that will be present in array for faster fetching. So int sum_array(int n, int a[static 3]); means atleast 3 elements in sum_array. If array has more than 1 dimension then only the 1st dimension can be static.

//98. Compound literals: sometimes we make array just to call functions and then discard the array making the initialisation go to waste. So we use compound literals, total = sum((int []) {1, 2, 3}, n);
or 
total = sum((int []) { i*j, j*2, l*k}, 4); since these are lvalues so they can be changed.
Note: Compund literals follow same logic as initializers so they also have same.
You can make them read only be adding a const as it's type total = sum_all((const int []){ 1, 2, 3, 4}, 4);

//99. return: Any non-void return type function will have return statement, the type of value returned is decided by function definition so a int main will have int return if the return statement have float then it will be converted to int. A void function can have return dtstrmrnt provided there is no value being returned.

//100. If you leave the return statement for non void function the behaviour is undefined.

//101. In C89 people used to write main as main() {...} since there was default int in function return type which is not in C99 but we can still leave parameters but for style we add void as parameter. As for it's return value most of the time it is just a status code for testing.

//102. exit(); it is in <stdlib.h> and works same as return only difference exit terminates the program no matter in which function it is called while return only terminate program if it is in main. Also is <stdlib.h> we have EXIT_SUCCESS and EXIT_FAILURE which are for values 0 and 1 just better way to use exit and return.

//103. recursion: a function that calls itself is called recursive. Ex.
int power(int x, int n)
{
  return n == 0 ? 1 : x * power(x, n - 1);
}

//104. Quicksort algo then 