#include <iostream>
using namespace std;
int main()
{
    int N;
    cout<<"Enter numbers of days: ";
    cin>>N;
    
    int mb;
    int totalUsage = 0;
    int highUsageDays = 0;
    
    for(int i =1; i<= N; i++){
        cout<<"Enter MBs used on day "<< i << ": ";
        cin >> mb;
        
        totalUsage += mb;
        if(mb>1500){
            highUsageDays++;
        }
    }
    cout<<"\nTotal Internet Usage: "<<totalUsage<< " MB"<<endl;
    cout<< "Days with more then 1500 MB: " <<highUsageDays << endl;

    return 0;
}
