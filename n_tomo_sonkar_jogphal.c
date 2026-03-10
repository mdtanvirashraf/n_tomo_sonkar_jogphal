// n tomo sonkar jogphal
#include <stdio.h>
int tanvir(int n);
int main()
{
    int number, result;
    printf("Enter a Number : ");
    scanf("%d", &number);
    result = tanvir(number);
    printf("sum = %d", result);
    return 0;
}
int tanvir(int n)
{
    if (n != 0) // Reackartion চালাব তাই এটা condition আকারে চালাব।
    {
        return n + tanvir(n - 1);
    }
    else
    {
        return n;
    }
} // Reackartion দার বুজাই নিজের তৈরি করা প্রোগ্রাম এর ভিতর আবার সেই নিজের তৈরি করা প্রোগ্রাম দাকাকে বুজাই।
