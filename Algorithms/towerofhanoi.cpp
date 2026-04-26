#include <iostream>
using namespace std;

void towerofhanoi( int n,char start, char dest, char inter){
      if(n==0) return;
      towerofhanoi(n-1,start,inter,dest);
      cout<<"Move disk "<<n<<" from "<<start<<" to "<<dest<<endl;
      towerofhanoi(n-1,inter,dest,start);
}
void printf(int n){
    if(n==0) return;
    printf(n-1);
    cout<<n<<endl;
    printf(n-1);
}


int main(){
  int n=3;
  towerofhanoi(3,'A','C','B');
  printf(n);  

}