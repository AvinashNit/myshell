
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
int main()
{
    cout<<"-----------------------------------------WELCOME----------------------------------------" <<endl;
   char buffer[100];
   DWORD bytesRead;
    HANDLE hFile = CreateFile(
            "notes.txt",
            GENERIC_READ,
            FILE_SHARE_READ,
            NULL,
            OPEN_EXISTING,
            0,
            NULL
    );

    BOOL success  = ReadFile( hFile ,buffer, sizeof( buffer ),&bytesRead,NULL);
    cout<< hFile;
    cout<<"reading " <<endl;; 
    cout<<success <<endl;;
    for( int i=0;i<100;i++)
    {
        cout<< buffer[i];
    }

    return 0;
}