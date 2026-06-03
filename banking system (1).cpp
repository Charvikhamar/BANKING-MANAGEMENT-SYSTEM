#include<iostream>
using namespace std;
class BankAccount
{ 
       public:
		int account_number;
		string name;
		float balance;
		void creataccount()
		{
			cout<<"Enter account number:";
			cin>>account_number;
			
			cout<<"Enter person name:";
			cin>>name;
			
			cout<<"Enter balance:";
			cin>>balance;	
		}
		void deposit()
		{
			float amount;
			cout<<"Enter amount to deposit:";
			cin>>amount;
			balance=balance+amount;
			cout<<"Amount deposited successfully";
		}
		
		void withdraw()
		{
			float amount;
			cout<<"Enter amount to withdraw:";
			cin>>amount;
			
			balance=balance-amount;
			cout<<"amount withdrawal successful";
		}	
		void display()
		{
			cout<<"\n----Account Details----\n";
			cout<<"account number:"<<account_number<<endl;
			cout<<"person name:"<<name<<endl;
			cout<<"balance:"<<balance<<endl;
			}	
};
   int main()
   {
   
   BankAccount acc;
   int choice;
   while(1)
   {
   
   cout<<"\n1.Create Account\n2.Deposite\n3.Withdraw\n4.Display\n5.Exit\nEnter Your Choice = ";
   cin>>choice;
   if (choice==1)
   {
   	acc.creataccount();
   }
   else if(choice==2)
   {
   	acc.deposit();
   }
   else if(choice==3)
   {
   	acc.withdraw();
   }
   else if(choice==4)
   {
   	acc.display();
   }
   else 
   {
   	cout<<"Exit";break;
   }
	}
}
