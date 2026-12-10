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