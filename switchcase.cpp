#include<iostream>
using namespace std;
int main(){
    int day;
    cout<<"enter number :";
    cin>>day;
    switch (day)
    {
    case 1:
    cout<<"sunday"<<endl;
        break;
     case 2:
     cout<<"monday"<<endl;
            break;
     case 3:
     cout<<"thusday"<<endl;
            break;
     case 4:
     cout<<"Wednesday"<<endl;
             break;
      case 5:
      cout<<"Thursday"<<endl;
             break;
     case 6:
     cout<<"Friday"<<endl;
            break; 
     case 7:
     cout<<"Saturday"<<endl;
            break;   
    default:
    cout<<"invalid number"<<endl;
        break;
    }
} 