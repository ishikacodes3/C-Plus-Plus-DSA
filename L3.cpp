#include <iostream>
using namespace std;
int main()
{
    int marks;
    cout<<"enter marks:";
    cin>> marks;
    
    if (marks<22)
    {
        cout<<"fail";
    }
    else 
    {
        if(22<=marks<=40)
        {
            cout<<"third division";
        }
        else
        {
            if(40<marks<=60)
            {
                cout<<"second division"; 
            }
            else
            {
                if(60<marks<=100)
                {
                    cout<<"first division";
                }
                else
                {
                    cout<<"invalid no";
                }
            }

        }
    
        
    }
}
    