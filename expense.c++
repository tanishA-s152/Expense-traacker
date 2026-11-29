#include <bits/stdc++.h>
using namespace std;
struct Expense{
    string category;
    double amount;
    string date;
};
void save(vector<Expense>&e){
    ofstream out("expenses.txt");
    for(int i=0;i<e.size();i++){
out<<e[i].category<<" "<<e[i].amount<<" "<<e[i].date<<"\n";
    }
    out.close();
}
int main() {
    vector<Expense>expenses;
    ifstream in("expenses.txt");
    struct Expense e;
    while(in>>e.category>>e.amount>>e.date){
        expenses.push_back(e);
    }
    in.close();
    int choice;
    while(true){
         cout << "\n--- Expense Tracker ---\n";
        cout << "1. Add expense\n";
        cout << "2. View all expenses\n";
        cout << "3. Show total\n";
        cout << "4. Delete expense\n";
        cout << "5. Exit\n";
        cout << "Choose: ";
        cin >> choice;
        if(choice==1){
cout<<"Category:";
cin>>e.category;
cout<<"Amount:";
cin>>e.amount;
cout<<"Date:";
cin>>e.date;
expenses.push_back(e);
    cout<<"Added";
    save(expenses);
        }
        else if(choice==2){
            if(expenses.empty()){
                cout<<"NO expenses till now\n";
            }
            else{
    for(int i=0;i<expenses.size();i++){
        cout<<i+1<<"."<<expenses[i].category<<"--"<<expenses[i].amount<<"--"<<expenses[i].date<<"\n";
    }
}
save(expenses);
        }
        else if(choice==3){
            int total=0;
            for(int i=0;i<expenses.size();i++){
                total+=expenses[i].amount;
            }
            cout<<total<<"\n";
            save(expenses);
        }
        else if(choice==4){
            int num;
            cout<<"Which one do you want to delete?";
            cin>>num;
            expenses.erase(expenses.begin()+(num-1));
            save(expenses);
        }
        else if(choice==5){
            /*ofstream out("expenses.txt");
            for(int i=0;i<expenses.size();i++){
                out<<expenses[i].category<<" "<<expenses[i].amount<<" "<<expenses[i].date;
            }
            out.close();*/
            cout<<"TaTaTa\n";
            break;
        }
        else{
            cout<<"Invalid Choice\n";
        }
    }
    return 0;
}