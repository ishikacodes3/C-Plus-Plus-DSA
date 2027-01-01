#include<iostream>
using namespace std;

int main()
{
    char c='a';
    if (c=='a')
    cout<<"vowel";
    else if (c=='e')
    cout<<"vowel";
    else if (c=='i')
    cout<<"vowel";
    else if (c=='o')
    cout<<"vowel";
    else if (c=='u')
    cout<<"vowel";
    else
    cout<<"consonant";
}

// practice
int main(){  
    
    int i ,row,col;
    for(row=1;row<=5;row++)
    {
        for( char col='a';col<='e';col++)
        {
            cout<<col<<"  ";
        }
        cout<<endl;      
    }
}