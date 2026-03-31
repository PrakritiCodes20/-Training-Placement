// 25/02/2026 : Questions
// 1) Memory mananagement in c
// 2) Different types of scope variable
// 3) Difference b/w static and auto
// 4) demonstrate the static Porgram
// We discuss static  , auto , register scope (we use in loop), extern scope (It is used to access global into another file , generally it perform communication), 
// 5) difference b/w global and extern
// 6) DIFFERENCE b/w call by value and call by reference 
// 7) Recursion we proper example
// 8) infix , prefix and postfix and also tells its relevance
// Task :-
// Coversion of infix to postfix

// Exmaple of static scope(demonstrate the static Porgram)
#include<stdio.h>
void test(){
    // Here we create a static variable , taaki function ki value har function call ke baad bhi save rhe, & memory is allocate one time only
    static int x = 0;
    x++;
    printf("%d\n",x);
}
int main(){
    // Function call , Program are start from there
    test();
    test();
}
