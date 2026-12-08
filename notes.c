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












