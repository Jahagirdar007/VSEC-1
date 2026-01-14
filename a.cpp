#include <iostream>
using namespace std;
class Node{
   char data;
   Node*next;
 };
 int main(){
 Node*n1=new Node();
 Node*n2=new Node();
 Node*n3=new Node();
 Node*n4=new node();
 
 n1->data='r';
 n2->data='s';
 n3->data='t';
 n4->data='u';
 
 n1->next=n2;
 n2->next=n3;
 n3->next=n4;
 n4->next=n1;
 
 cout<<"circular linked list repeating output:";
 
 Node*temp=n1;
 int count=0;
 while (count<8){
  cout<<temp->data<<" ";
  temp=temp->next;
  count++;
 }
 cout<<endl;
 return 0;
}
