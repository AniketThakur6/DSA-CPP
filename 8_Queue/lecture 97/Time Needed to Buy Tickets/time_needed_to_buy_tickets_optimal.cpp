#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int timeRequiredToBuy(vector<int> &tickets, int k)
{
  int n = tickets.size();
  int time = 0;

  for(int i=0;i<n;i++){
    if(i<=k)
    time+=min(tickets[k],tickets[i]);
    else
    time+=min(tickets[k]-1,tickets[i]);
  }

  return time;
}

int main()
{
  vector<int> tickets = {1, 2, 3};
  int k = 0;
  int n = tickets.size();

  cout << "Before: ";
  while (n--)
  {
    cout << tickets[n] << " ";
  }

  cout << endl;
  // reverse first k elem
  cout <<"Time: "<< timeRequiredToBuy(tickets, k);
}
