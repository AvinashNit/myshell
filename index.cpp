
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
int main()
{
    cout<<"-----------------------------------------WELCOME----------------------------------------" <<endl;
    
    HANDLE hFile = CreateFile(
        "notes.txt",
        GENERIC_READ,
        FILE_SHARE_READ,
        NULL,
        OPEN_EXISTING,
        FILE_ATTRIBUTE_NORMAL | FILE_FLAG_OVERLAPPED,
        NULL
        
        

    );

    char buffer[10000];
    DWORD bytesRead;

    //overlapped object
    OVERLAPPED ov {};

    

    BOOL fileRead = ReadFile(
        hFile,
        buffer,
        sizeof( buffer ),
        &bytesRead,
        &ov
    );

    DWORD err;
    err = GetLastError();
    cout<< endl<< err<< endl ;
    cout<< fileRead;

    while (true)
    {
            BOOL ok = GetOverlappedResult(
            hFile,
            &ov,
            &bytesRead,
            FALSE      // don't wait
        );

    if (ok)
        {
            cout<< "WAIT complete";
            break;
        }

        cout<<"waiting" << endl;



}
    

}