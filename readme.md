# Notes of Lafore's OOP Book
#### @boda79

### Chapter 1: The Big Picture

*What are the key problems associated with procedural languages? Why C++ and not just live with C?*

Procedural programs become too unwieldy with larger problems and don't really scale well. They become cumbersome to manage and update. No matter how well the structured programming approach is implemented, large programs become excessively complex. There are two related problems: 
a. First, functions have unrestricted access to global data.
b. Unrelated functions and data, the basis of the procedural paradigm, provide a poor model of the real model. 

Real world objects have both attributes and behavior (that might or might not depend on the attributes). The central idea behind object-oriented languages is to combine into a single unit both data and the functions that operate on that data. Such a unit is called an object. An object's functions, called member functions, typically provide the only way to access its data. 

Idea 1: Classes --> Objects are specific instances of Classes. A class is an abstraction that provides a template for what data and functions will be associated with objects in that class. 

Tesla is an objects in the Class of car manufacturers, which will have data on existing models, revenue and sales in the past quarter; and functions to add new models or update existing models for any car manufacturer.

Idea 2: Inheritance --> An OOP class can become a parent of several subclasses. The original class is often called the base class; other classes can be defined that share its characteristics; but add their own as well. These are called derived class. 

Reusability is a key feature of OOP. The concept of inheritance provides an important extension to the idea of reusability. A programmer can take an existing class, and without modifying it, add more features and capabilities to it. 

Polymorphism  means "many forms" — the ability for the same interface (function name, method call) to behave differently depending on the actual type of object it's operating on. In C++ (and OOP generally) there are two main kinds: compile-time (static) and runtime (dynamic). 

Trivia: C++ is a superset of C; in other words all C programs should run well on a C++ compiler. UML (unified modeling language) is a standardized way to visualize a program's structure and operations using diagrams. 

### Chapter 2: C++ Programming Basics

Functions are a key building block in C++. Every function has a data type (or not) and can take in a set of variables (data). Simplistically, it is no different than any mathematical function f(x) that can take in a variable x (of multiple dimensions) and will output y = f(x) that could be of the same data type as x or a very different one. x can be an integer and y could be a real number or a boolean or a complex number or a letter or something else; and this just depends on the function itself. The function transforms the input and outputs a transformed value(s).

When we run a C++ program, we always run the main() function first and everything else (classes, and other functions) will follow from this. Control always start with main(). If there's no main(), then the compiler will rightfully throw an error;

Whitespace defined as spaces, carriage returns, linefeeds, tabs, vertical tabs, formfeeds are invisible to the compiler. They don't really matter to the functionality of the program itself. That said, a core skill of any good programmer is to write code that can be easily understood by their peers and one that can be reused potentially. In that regards, whitespace should be used sparing and judiciously towards that end of writing clean code. 

Preprocessor directives such #include  tell the compiler to insert another file into the source code. 

C++ programs can be divided into different namespaces. A namespace is a part of the program in which certain names are recognized; outside of the name the're unknown. A common namespace is std and is needed to use various program components such cout.

Comments can be done through // (inline) or /* */ (multi-line). Comments are crucial if not for others then just for yourself for a later day when your code is bound to be as legible as Greek.

Additional trivia: 

+ Declarations / definitions ~ A declaration introduces a variable's name into a program along with it's type; and a definition will set aside memory for the variable. 

+ Variable names are also called identifiers. Clear variable names in camelCase will improve the readability of the code.

+ Precedence of operations is similar to the usual order of operations (BODMAS or PEMDAS).

+ char occupies 1 byte, float and int occupies 4 bytes (or 32 bits)

+ Although it is permitted, DO NOT use #define in C++ and save a boat load of trouble.

+ static_cast and Casts or type_casts in general refer to data conversions specified by the programmer as opposed to automatic data conversions.

+ Increment operators - count += 1 is just adding 1 to the count variable; this can also be written as ++count.

### Chapter 3: Loops and Decisions
Relational operators, Loops, Decisions, Logical Operators, Precedence, and Other Control

Relational operator compares two values. The values could be the built-in data types (int, float, char) or a user-defined class, and the comparison involves whether two variables are equal to and or one is either greater or 
lesser than the other. The comparison is a boolean, either true or false.

The loop body, which consists of braces delimiting several statements (think of a for loop or an if statement braces), is called a block of code. A key aspect of a block is that variables defined inside the block are not
visible outside the block. In other words, these variables are all local to the loop and can not be accessed outside without a definition outside.

The for loop runs the same block of code for a fixed number of times. This works perfectly well if we knew how many times we had to run it, but if we didn't how many times we had to run through the loop then we use a while loop. while loop will execute a conditional and will run through the block of code until the conditional is false. We should pay attention to not fall into infinite loops with a while statement. 

Library function exit() is very useful in stopping or terminating a program at it's present line. It usually has a single argument typically 0 or just null. 


### Chapter 4: Structures