#include <iostream>
using namespace std;
int 
main() {
 int row;
 cout<<"enter the number of rows: "<<endl;
 cin >>row;
  for (int i =1;i<=row;i++)

  {
    for(int s=1;s<=row-i;s++){cout<<" ";

    }
   for (int j=1;j<=(i*2-1) ; j++)
   {cout<<"*";
    
   }
   cout<<endl;
  }
     

system("pause");


    return 0;
}