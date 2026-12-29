#include <iostream>
#include <array>

using namespace std;


int main(){
   array<int,12> pression = {2,5,8,9,12,80,5,6,78,19,45,90} ;
   int NbHpress=0;
   
   for(int i=0; i<pression.size(); i++)
   {
   	 if(pression[i]>=8)
		{
			NbHpress++;
		}	   
	   
   }

 cout << "Dans cet installation il y a " << NbHpress << " pipes de haute pression" << endl;
    cout << "il y a " << pression.size() << " donnes de pression\n" << endl;

    
    return 0;

}
