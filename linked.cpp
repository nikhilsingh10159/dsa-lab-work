#include<iostream>
using namespace std;

struct Node{
  int data;
  Node *next;
};

class Linked_list{
  Node *start;
  public:
    Linked_list(){
      start = NULL;
    }
    void create();
    void insert(int d, int p);
    void delete_e();
    void display();
    void count();
    void search(int num);
    void sort();
};

void Linked_list::create(){
  char c;
  Node *on = start;
  do{
  Node *nn = new Node;
  cout<<"Enter data: ";
  cin>>nn->data;
  nn->next = NULL;
  if(start == NULL){
    start = nn;
  }
  else{
    on->next = nn;
  }
  on = nn;
  cout<<"Do you want add more elements? 'y/Y' ";
  cin>>c;

  }while(c == 'y' || c == 'Y'); 
}
 
void Linked_list::insert(int d, int p){
  Node *nn, *temp;
  int i;
  nn = new Node;
  nn->data = d;
  nn->next = NULL;
  if(p == 1 || start == NULL){
    nn->next = start;
    start = nn;
  }
  else{
    i = 1;
    temp = start;
    while(i < (p-1) && temp->next!=NULL){
      temp = temp->next;
      i++;
    }
    nn->next = temp->next;
    temp->next = nn;
  }
}

void Linked_list::delete_e(){
  Node *temp, *prev;
  int num;
  temp = start;
  cout<<"Enter number to delete: ";
  cin>>num;
  while(temp!=NULL){
    if(temp->data != num){
      prev = temp;
      temp = temp->next;
    }
    else{
      if(temp == start){
        start = temp->next;
      }
      else{
        prev->next = temp->next;
      }
      delete temp;
      cout<<"Element deleted"<<endl;
      break;
    }
  }
  if(temp == NULL){
    cout<<"Element not found."<<endl;
  }
}

void Linked_list::display(){
  if(start == NULL){
    cout<<"List is empty."<<endl;
  }
  else{
    Node *t;
    for(t = start; t!=NULL; t = t->next){
      cout<<t->data<<" ";
    }
    cout<<endl;
  }
}

void Linked_list::count(){
  if(start == NULL){
    cout<<"List is empty"<<endl;
  }
  else{
    int n = 0;
    Node *t;
    for(t = start; t!=NULL; t = t->next){
      n++;
    }
    cout<<"Total elements = "<<n<<endl;
  }
}

void Linked_list::search(int num){
  Node *t = start;
  int i = 0, f = 0;
  do{
    if(t->data == num){
      f = 1;
      cout<<"Element found at index = "<<i<<endl;
      break;
    }
    else{
      t = t->next;
      i++;
    }
  }while(t!=NULL);
  if(f == 0){
    cout<<"Element not found"<<endl;
  }
}

void Linked_list::sort(){
  Node *i, *j;
  int temp;
  for(i = start; i!=NULL; i = i->next){
    for(j = i->next; j!=NULL; j = j->next){
      if(i->data > j->data){
        temp = i->data;
        i->data = j->data;
        j->data = temp; 
      }
    }
  }
}

int main(){
  Linked_list l;
  int choice;
  char c;
  do{
    cout<<"1.create\n2.insert\n3.delete\n4.display\n5.search\n6.sort\n7.count"<<endl;
    cout<<"Enter your choice: ";
    cin>>choice;
    switch(choice){
      case 1:
        l.create();
        break;
      case 2:
        int v,p;
        cout<<"Enter value and position: ";
        cin>>v>>p;
        l.insert(v, p);
        break;
      case 3:
        l.delete_e();
        break;
      case 4:
        l.display();
        break;
      case 5:
        int num;
        cout<<"Enter number to search: ";
        cin>>num;
        l.search(num);
        break;
      case 6:
        l.sort();
        break;
      case 7:
        l.count();
        break;
      default:
        cout<<"Invalid choice! Exiting! "<<endl;
    }
    cout<<"Do you want to continue? 'y/Y' ";
    cin>>c;
  }while(c == 'y' || c == 'Y');
}

