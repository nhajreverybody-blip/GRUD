#include<iostream>
#include<vector>
using namespace std;

struct Customer{
    int id;
    string name;
    float price;
};

vector<Customer> customers;

void Create(){
	
    Customer c;
    int n;
    cout<<"How many customers? ";
    cin>>n;

    for(int i = 0; i < n; i++){
        cout<<"\nCustomer "<<i+1<<endl;

        cout<<"Enter Id: ";
        cin>>c.id;
        cout<<"Enter name: ";
        cin>>c.name;
        cout<<"Enter price: ";
        cin>>c.price;

        customers.push_back(c);
        cout<<"Added successfully!\n";
    }
}



void Replay(){
    if(customers.empty()){
        cout<<"No data!\n";
        return;
    }

    for(const Customer &c : customers){
        cout<<"ID: "<<c.id<<endl;
        cout<<"Name: "<<c.name<<endl;
        cout<<"Price: "<<"$ "<<c.price<<endl;
        cout<<"-------------------\n";
    }
}



void Update(){
    int id;
    cout<<"Enter ID to update: ";
    cin>>id;

    for(auto &c : customers){
        if(c.id == id){
            cout<<"Enter new name: ";
            cin>>c.name;
            cout<<"Enter new price: ";
            cin>>c.price;

            cout<<"Updated successfully!\n";
            return;
        }
    }

    cout<<"Customer not found!\n";
}


void Delete(){
    int id;
    cout<<"Enter ID to delete: ";
    cin>>id;

    for(int i = 0; i < customers.size(); i++){
        if(customers[i].id == id){
            customers.erase(customers.begin() + i);
            cout<<"Deleted successfully!\n";
            return;
        }
    }

    cout<<"Customer not found!\n";
}


int main(){
    int choice;
    cout<<"\n------ CRUD MENU ------\n";
        cout<<"1. Create\n";
        cout<<"2. Replay\n";
        cout<<"3. Update\n";
        cout<<"4. Delete\n";
        cout<<"5. Exit\n";
        

    do{
    	cout<<"Choose: ";
        cin>>choice;
        

        switch(choice){
            case 1: Create(); break;
            case 2: Replay(); break;
            case 3: Update(); break;
            case 4: Delete(); break;
        }

    }while(choice != 5);

    return 0;
}