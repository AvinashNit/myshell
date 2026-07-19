
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
int main()
{
    cout<<"-----------------------------------------WELCOME----------------------------------------" <<endl;
   char buffer[100];
   DWORD bytesRead;


   HANDLE hIn = GetStdHandle(STD_INPUT_HANDLE);
   HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
   HANDLE hErr = GetStdHandle(STD_ERROR_HANDLE);

   DWORD written;

   ReadFile(
    hIn,
    buffer,
    sizeof( buffer ),
    &bytesRead,
    NULL
);
   
cout<< "Read bytes: " << bytesRead <<endl;

    WriteFile(
        hOut,
        buffer,
        bytesRead,
        &written,
        NULL
    );




cout<< "Bytes written : " << written << endl;







    return 0;
}