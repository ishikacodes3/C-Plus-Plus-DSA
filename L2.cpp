#include <iostream>
using namespace std;
int main()           //1
{
    int marks;
    cout<<"enter marks:";
    cin>> marks;
    
    if (marks<22)
    cout<<"fail";
    else if(22<=marks<=60)
    cout<<"2 division";
    else if(60<marks<=100)
    cout<<"1 division";
    else
    cout<<"invalid";
}

//raise to a power                    //  2
int main()
{
    int i ,n; 
    cout<<"enter the number :";
    cin>>n;
    

    cout<<(n*(n+i))/2;
    
}
 
int main()                           //3
{
    
    int i ,row,col;
    
          for(row=1;row<=5;row++)
        {
            for(col=1;col<=5;col++)
            {
            cout<<row<<"  ";
            }
            cout<<endl;
            
        }
    

}