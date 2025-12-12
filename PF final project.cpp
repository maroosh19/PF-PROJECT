#include<iostream>
#include<string>
using namespace std;

struct Account {
	string name;
	int accountnumber;
	int balance;
} ;
Account acc[10]= {
{"Maryam",01,1000},
{"Maroosh",02,10000},
{"Wania",03,10},
{"Javeria",04,1},{"Maria",05,2000}
};
int totalAccount=5;
//MODULE 1 : ACCOUNT MANAGER
void listAccount()
{
	cout<<"*******ACCOUNT LIST********"<<endl;
	for (int i=0;i<totalAccount;i++)
{
	cout<<"NAME "<<acc[i].name<<endl;
cout<<"/ ACCOUNT NO "<<acc[i].accountnumber<<endl;
	cout<<"/ BALANCE"<<acc[i].balance<<endl;
}
}
void createAccount()
{
	cout<<"************CREATE NEW ACCOUNT***********"<<endl;
	cout<<"ENTER NAME "<<endl;
	cin>>acc[totalAccount].name;
	cout<<"ENTER ACCOUNT NUMBER "<<endl;
	cin>>acc[totalAccount].accountnumber;
	cout<<"ENTER STARTING BALANCE "<<endl;
	cin>>acc[totalAccount].balance;
	totalAccount++;
	cout<<"CONGRATULATIONS:) ACCOUNT CREATED FINALLY"<<endl;
}
void accountModule()
{
	int choice;
	do
	{
		cout<<"~~~~~~~~~~~~~~ACCOUNT MODULE~~~~~~~~~~~~~~~~~"<<endl;
		cout<<"Press 1. To check Account list"<<endl;
		cout<<"Press 2. To Create Account"<<endl;
		cout<<"Press 3. To go back Main Menu"<<endl;
		cout<<"ENTER YOUR CHOICE :)"<<endl;
		cin>>choice;
		if (choice==1) listAccount();
		if (choice==2) createAccount();
		
		
	}while (choice!=3);
}
//MODULE 2 : TRANSACTION MODULE

int findAccount(int num)
{
	for(int i=0;i<totalAccount;i++){
	if (acc[i].accountnumber==num)
	return i;
}
 return -1;
}
void depositMoney()
{
	int num,amount;
	cout<<"ENTER ACCOUNT NUMBER "<<endl;
	cin>>num;
	
	int i=findAccount (num);
	if (i==-1)
	{
		cout<<"ACCOUNT NOT FOUND :("<<endl;
		return ;
	}
	cout<<"Enter amount to deposit  "<<endl;
	cin>>amount;
	acc[i].balance+=amount;
	cout<<"Deposited successfully :) ... New Balance  "<<acc[i].balance<<endl;
}
void withdrawMoney()
{
	int num,amount;
	cout<<"Enter account number"<<endl;
	cin>>num;
	int i=findAccount(num);
	if(i==-1)
	{
		cout<<" unfortunately :( Account not found"<<endl;
		return;
	}
	cout<<"Enter amount to withdraw "<<endl;
	cin>>amount;
	if (amount>acc[i].balance)
	{
		cout<<"INSUFFICIENT BALANCE "<<endl;
	}
	else{
	acc[i].balance-=amount;
	cout<<"Withdraw successfully your new balance is "<<acc[i].balance<<endl;
}
}
void checkBalance()
{
	int num;
	cout<<"Enter account number "<<endl;
	cin>>num;
	int i=findAccount (num);
	if (i==-1)
	{
		cout<<"Account not found"<<endl;
		return ;
	}
	cout<<"Account holder name  "<<acc[i].name<<endl;
	cout<<"Account balance "<<acc[i].balance<<endl;
}
void transactionModule()
{
	int choice;
	do
	{
		cout<<"~~~TRANSACTION MODULE~~~"<<endl;
		cout<<"Press 1. To Deposit Money "<<endl;
		cout<<"Press 2. To Withdraw Money "<<endl;
		cout<<"Press 3. To Check Balance "<<endl;
		cout<<"Press 4. To Go Back to Menu "<<endl;
		cout<<"Enter your choice"<<endl;
		cin>>choice;
		
		if (choice==1) depositMoney();
		if (choice==2) withdrawMoney();
		if (choice==3) checkBalance();
	}while (choice!=4);
}
//3rd MODULE: Search Module
void searchByAccNumber()
{
	int num;
	cout<<"Enter account number "<<endl;
	cin>>num;
	int i=findAccount (num);
	if (i==-1)
	{
		cout<<"Account not found"<<endl;
		return;
	}
	cout<<"Name "<<acc[i].name
	<<"/ Balance "<<acc[i].balance<<endl;
	
	
}
void searchByName()
{
	string name;
	cout<<"Enter a name "<<endl;
	cin>>name;
	for (int i=0;i<totalAccount;i++)
	
	{
		if (acc[i].name==name)
		{
			cout<<"Account no "<<acc[i].accountnumber
			<<"Account Balance "<<acc[i].balance<<endl;
			return;
		}
	}
	cout<<"Customer not found "<<endl;
}
void searchModule()
{
	int choice;
	do
	{
		cout<<"~~~SEARCH MODULE~~~"<<endl;
		cout<<"Press 1. To search by account number"<<endl;
		cout<<"Press 2. To search by name "<<endl;
		cout<<"Press 3. To go back Main menu "<<endl;
		cout<<"Enter your choice"<<endl;
		cin>>choice;
		if (choice==1) searchByAccNumber();
		if (choice==2) searchByName();
		
	}while(choice!=3);
}
//REPORT MODULE 4 : 
void bankReports()
{
	cout<<"~~~BANK REPORTS~~~"<<endl;
	int totalBalance=0;
	int maxBalance=-1;
	string richestPerson;
	for (int i=0;i<totalAccount;i++)
	{
	totalBalance+=acc[i].balance;
	if(acc[i].balance>maxBalance)
	{
		maxBalance=acc[i].balance;
		richestPerson=acc[i].name;
		
	}
	
}
cout<<"Total bank balance "<<totalBalance<<endl;
cout<<"Total Account "<<totalAccount<<endl;
cout<<"highest balance "<<maxBalance<<"Account holder "<<richestPerson<<endl;
}
void reportModule()
{
	int choice;
	do
	{
		cout<<"~~~Report Module~~~"<<endl;
		cout<<"Press 1. To Show report "<<endl;
		cout<<"Press 2. To go back to Menu "<<endl;
		cout<<"Enter a choice"<<endl;
		cin>>choice;
		if (choice==1) bankReports();
		
		
	}while(choice!=2);
}
//main program 
int main()
{

{
	int choice;
	string pass;
	cout<<"Enter admin password "<<endl;
	cin>>pass;
	if (pass!="bank123")
	{
		cout<<"Invalid password"<<endl;
		return 0;
	}
	do 
	{
		cout<<"~~~BANK MANAGEMENT SYSTEM~~~"<<endl;
		cout<<"Press 1. for Account manager module "<<endl;
		cout<<"Press 2. for Transaction module"<<endl;
		cout<<"Press 3. for search module"<<endl;
		cout<<"Press 4. for report module"<<endl;
		cout<<"Press 5. for exit"<<endl;
		cout<<"Enter your choice"<<endl;
		cin>> choice;
		if (choice==1) accountModule();
		if (choice==2) transactionModule();
		if (choice==3) searchModule();
		if (choice==4) reportModule();
		
	}while(choice!=5);
}
cout<<"Exiting system Good bye!";
}