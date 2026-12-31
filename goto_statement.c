#include <stdio.h>

int main()
{
    printf("hello world\n");
    goto end;                                 // jump forward to end

    printf("bus itna hi kaam hai iska\n");    // skipped, never runs

end:
    printf("ho gaya bhai\n");

    return 0;
}
// one of the uneccasry things i learned 
//used to break the loop 
// ......bus itna hi tha isme..........