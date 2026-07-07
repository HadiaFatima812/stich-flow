#include<iostream>
#include<fstream>  
#include<conio.h>

using namespace std;

int REPORT_ID=1;
int reportid;
int totalsuits;
int totalprice;
int discount=1000;
int price;
int nettotal;
string cusname;
	        
//class Node Basically in this The details of customer 
class Node_Customer{
	public:
	        int customer_id;
	       
			string customer_name; 
			string contact_no;
			string neck;
			string chest;
			string sleeve;
			string wrist;
			string pancha;
			string hip;
			string shoulder_length;
			string qameez_length;
			string shalwar_length;
			
			Node_Customer *next_address;
			
		
};


//Class Queue 
class queue{
	Node_Customer *front;
	Node_Customer *rear;
		
			
	public:
		queue(){
				front= NULL;
				rear=NULL;
			}
		void record();
		void login();
		void Registration();
	    void Forgot_password(); 
        void welcome();
        void homepage();
        
        bool IsEmpty();
        void CustomerRecords();
        void ViewAllRecords();
        void DeleteAllRecords();
        void MakeReciepts();
        void generate_receipt();
        void Back();
        void Exit();
        
        void AddRecord();
        void UpdateRecords();
        void SearchRecords();
        void DeleteRecord();
        void AddNewRecordToFile(Node_Customer* newnode);
      
        void AddinFile();
        void DisplayFile();
	
	
};
void queue::welcome(){
	system("cls");
	cout<<"\n\n\n"<<endl;
	cout<<"\t\t\t\t*******************************************************************"<<endl;
	cout<<"\t\t\t\t*******************************************************************"<<endl;
	cout<<"\t\t\t\t***\t\t\t\t\t\t\t\t***"<<endl;
	cout<<"\t\t\t\t***\t\t\t\t\t\t\t\t***"<<endl;
	cout<<"\t\t\t\t***\t\t\t\t\t\t\t\t***"<<endl;
	cout<<"\t\t\t\t***\t\t\t\t\t\t\t\t***"<<endl;
	cout<<"\t\t\t\t***\t\t\t    WELCOME TO\t\t\t\t***"<<endl;
	cout<<"\t\t\t\t***\t\t\t\t\t\t\t\t***"<<endl;
	cout<<"\t\t\t\t***\t           Stitch Flow Management System   \t\t***"<<endl;
	cout<<"\t\t\t\t***\t\t\t\t\t\t\t\t***"<<endl;
	cout<<"\t\t\t\t***\t\t\t\t\t\t\t\t***"<<endl;
	cout<<"\t\t\t\t***\t\t\t\t\t\t\t\t***"<<endl;
	cout<<"\t\t\t\t***\t\t\t\t\t\t\t\t***"<<endl;
	cout<<"\t\t\t\t*******************************************************************"<<endl;
	cout<<"\t\t\t\t*******************************************************************"<<endl;
	cout<<"\n\n";
	system("pause");
	homepage();
}
void queue::homepage(){
		int choice=1;
		int b = 0;
	system("cls");
	cout<<"\n\n";
	cout<<"\t\t\t\t\t\t=========================================="<<endl;
	cout<<"\n\t\t\t\t\t\t\t\tStitch Flow"<<endl;
	cout<<"\n\t\t\t\t\t\t=========================================="<<endl;
	cout<<"\n\t\t\t\t\t\tSelect one of the following: "<<endl;
	cout<<"\n\t\t\t\t\t\t1: Login: "<<endl;
	cout<<"\n\t\t\t\t\t\t2: Registration: "<<endl;
	cout<<"\n\t\t\t\t\t\t3: Forgot Password: "<<endl;
	cout<<"\n\t\t\t\t\t\t4: Exit: "<<endl;
	cout<<"\n\t\t\t\t\t\t=========================================="<<endl;
	abc:
	int a;
	cout<<"\n\t\t\t\t\t\tEnter your choice: ";
	cin >> a;

	do {
		switch(a){
			case 1:{
				login();
				break;
			}
			case 2:{
				Registration();
				break;
			}
			case 3:{
				Forgot_password();
				break;
			}
			case 4:{
					choice=0;
				break;
			}
			default:{
     	cout<<"\n\t\t\t\t\t\tWrong choice! Plz try again..."<<endl;
	    cout<<"\n\t\t\t\t\t\t=========================================="<<endl;
		cout<<"\n\n";
		system("pause");
		homepage();
				break;
			}
		}
	}while(choice==1);
}

void queue::login(){
	
	int b = 0;
	int count = 0;
	int j = 0;
	char ch;
	char password[30];
	string username, user, pass;
	
	system("cls");
	cout<<"\n\n";
	cout<<"\t\t\t\t\t\t============================================="<<endl;
	cout<<"\n\t\t\t\t\t\t\t\tStitch Flow"<<endl;
	cout<<"\n\t\t\t\t\t\t============================================="<<endl;
	cout<<"\n\t\t\t\t\t\tEnter the Username: ";
	cin >> username;
	cout<<"\n\t\t\t\t\t\tEnter the Password: ";
	while((ch = getch()) != 13)
	{
		password[j] = ch;
		j++;
		cout<<"*";
	}
	password[j] = '\0';
	
	ifstream input;
	
	input.open("Login.txt");
	if(input.is_open()){
	while(input>>user>>pass)
	{
		if(user == username && pass == password)
		{
			count = 1;
			break;
		}
	}
    }
	input.close();
	if(count == 1)
	{
		record();
	}
	else
	{
		cout<<"\n\n\t\t\t\t\t\t============================================="<<endl;
		cout<<"\t\t\t\t\t\tWrong Username or password! Plz Try Again..."<<endl;
		cout<<"\t\t\t\t\t\t============================================="<<endl;

		abc:
		int a;
		cout<<"\n\t\t\t\t\t\t1: Back: ";
		cout<<"\n\n\t\t\t\t\t\t2: Stay On Screen";
		cout<<"\n\n\t\t\t\t\t\t============================================="<<endl;
		cout<<"\n\t\t\t\t\t\tEnter your choice: ";
		cin >> a;
	    switch (a){
          case 1:{
          	homepage();
			break;
		  }
		  case 2:{
		  		login();
			break;
		  }
		  default:{
		  	cout<<"\n\t\t\t\t\t\tWrong choice! Plz try again..."<<endl;
	     	cout<<"\n\n\t\t\t\t\t\t============================================="<<endl;

			cout<<"\n\n";
			system("pause");
			login();
			break;
		  }
	}
}
}
void queue::Registration(){
	string Usernamereg;
				char passwordreg[30];
				int j=0, count=0;
				char ch;
				system("cls");
	        	cout<<"\n\n\t\t\t\t\t\t=========================================";
            	cout<<"\n\n\t\t\t\t\t\t\t\tStitch Flow";
            	cout<<"\n\n\t\t\t\t\t\t=========================================";
            	cout<<"\n\n\t\t\t\t\t\tEnter the username: ";
            	cin>>Usernamereg;
            	cout<<"\n\t\t\t\t\t\tEnter the password: ";
            	while((ch=getch())!=13){
            		passwordreg[j]=ch;
            		j++;
            		cout<<"*";
				}
				    passwordreg[j]='\0';
					ofstream reg;
					reg.open("Login.txt" , ios::app);
					reg<<Usernamereg<<' '<<	passwordreg<<endl;
					reg.close();
					cout<<"\n\n\t\t\t\t\t\t=========================================";
					cout<<"\n\t\t\t\t\t\tRegistration is successfully.........";
					cout<<"\n\t\t\t\t\t\t=========================================";
					cout<<"\n\n";
					system("pause");
					homepage();
					
				
}
void queue::Forgot_password(){
	           string username;
	           	system("cls");
	        	cout<<"\t\t\t\t\t\t\t=========================================";
            	cout<<"\n\n\t\t\t\t\t\t\t\t\tStitch Flow";
            	cout<<"\n\n\t\t\t\t\t\t\t=========================================";
            	cout<<"\n\n\t\t\t\t\t\t\tEnter your username: ";
            	cin>>username;
            	string pass,user;
            	int exist=0;
            	ifstream read;
            	read.open("Login.txt");
            	if(read.is_open()){
            	while(read>>user>>pass){
            		if(user==username){
            			exist=1;
					}
				}
			}
				read.close();
			
				if(exist){
					cout<<"\n\t\t\t\t\t\t\tYour Account Is found...";
            	    cout<<"\n\n\t\t\t\t\t\t\t=========================================";

					cout<<"\n\n\t\t\t\t\t\t\tEnter your New password: ";
					char password[20];
					char ch;
					int j=0;
				     while((ch=getch())!=13){
				     	password[j]=ch;
				     	j++;
				     	cout<<"*";
					 }
				 password[j]='\0';
				    ofstream write;
				    write.open("temp.txt", ios::app);
				    if(write.is_open()){
					write<<username<<' '<<password<<endl;
					 write.close();
				}
					 remove("Login.txt");
					 rename("temp.txt","Login.txt");
					 cout<<"\n\n\t\t\t\t\t\t\tPassword has been Reset Successfully---";
                	 cout<<"\n\n\t\t\t\t\t\t\t=========================================\n\n";

					 system("pause");
					 homepage();	  					 
					 
				}
		else{
        cout<<"\n\t\t\t\t\t\t\t=========================================\n\n";
		cout<<"\t\t\t\t\t\t\tFile not opened!!!\n"<<endl;
		cout<<"\t\t\t\t\t\t\tPassword not reset!!!\n";
		int a;
		cout<<"\n\t\t\t\t\t\t\t1: Back: ";
		cout<<"\n\n\t\t\t\t\t\t\t2: Stay On Screen";
        cout<<"\n\n\t\t\t\t\t\t\t=========================================";

		cout<<"\n\n\t\t\t\t\t\t\tEnter your choice: ";
		cin >> a;
		switch(a){
			case 1:{
					 homepage();
				break;
			}
		
	    case 2:{
	    		login();
			break;
		default:
		{
			cout<<"\n\t\t\t\t\t\t\tWrong choice! plz try again..."<<endl;
            cout<<"\n\n\t\t\t\t\t\t\t=========================================";
			cout<<"\n\n";
			system("pause");
			login();
			break;
		}	
	}
}
}
}
void queue::record()
{
	int d=0;

	system("cls");
	cout<<"\n\n\t\t\t\t\t\t==========================================="<<endl;
	cout<<"\n\t\t\t\t\t\t\t\tStitch Flow"<<endl;
	cout<<"\n\t\t\t\t\t\t==========================================="<<endl;
	cout<<"\n\t\t\t\t\t\tSelect one of the following: "<<endl;
	cout<<"\n\t\t\t\t\t\t1: Customer Records: "<<endl;
	cout<<"\n\t\t\t\t\t\t2: View All Records: "<<endl;
	cout<<"\n\t\t\t\t\t\t3: Delete All Records: "<<endl;
	cout<<"\n\t\t\t\t\t\t4: Make Receipts: "<<endl;
	cout<<"\n\t\t\t\t\t\t5: Back: "<<endl;
	cout<<"\n\t\t\t\t\t\t6: Exit: "<<endl;
	cout<<"\n\t\t\t\t\t\t==========================================="<<endl;
	def:
		int c;
		cout<<"\n\t\t\t\t\t\tEnter your choice: ";
		cin>>c;
		switch (c){
			case 1:
				CustomerRecords();
				break;
			case 2:

				DisplayFile();
				//ViewAllRecords();
				record();
				break;
			case 3:
				DeleteAllRecords() ;
				record();
				break;
			case 4:
				MakeReciepts();
				record();
				break;
			case 5:
				Back();
				break;
			case 6:
				Exit();
				break;
			default:
			cout<<"\n\t\t\t\t\t\tWrong choice! plz try again..."<<endl;
	        cout<<"\n\t\t\t\t\t\t==========================================="<<endl;

			cout<<"\n\n";
			system("pause");
				break;
				
			
		}
	
}
void queue::CustomerRecords(){
	int f = 0;
	system("cls");
	cout<<"\n\n\t\t\t\t\t\t=============================================="<<endl;
	cout<<"\n\t\t\t\t\t\t\t\tStitch Flow"<<endl;
	cout<<"\n\t\t\t\t\t\t=============================================="<<endl;
	cout<<"\n\t\t\t\t\t\t Select one of the following: "<<endl;
	cout<<"\n\t\t\t\t\t\t 1: Add Record"<<endl;
	cout<<"\n\t\t\t\t\t\t 2: Update Record"<<endl;
	cout<<"\n\t\t\t\t\t\t 3: Search Record"<<endl;
	cout<<"\n\t\t\t\t\t\t 4: Delete Record"<<endl;
	cout<<"\n\t\t\t\t\t\t 5: Back"<<endl;
	cout<<"\n\t\t\t\t\t\t 6: Exit"<<endl;
	cout<<"\n\t\t\t\t\t\t =============================================="<<endl;
	ghi:
		int c;
		cout<<"\t\t\t\t\t\t Enter your choice: ";
		cin>>c;
	    cout<<"\t\t\t\t\t\t =============================================="<<endl;

		switch (c){
			case 1:
				
				AddRecord();
				CustomerRecords();
				break;
			case 2:
				UpdateRecords();
					AddinFile();
				 CustomerRecords();
				break;
			case 3:
				
				SearchRecords();
				 CustomerRecords();
				break;
			case 4:
				DeleteRecord();
				CustomerRecords();
				 
				break;
			case 5:
				record();
				break;
			case 6:
				Exit();
				break;
			default:
			cout<<"\n\n\t\t\t\t\t\tWrong choice! plz try again..."<<endl;
			cout<<"\n\n";
			system("pause");
				break;
				
		}
		
	
}
bool queue::IsEmpty(){
	if(front==NULL)
	return true;
	else
	return false;
}
void queue::AddRecord(){
	Node_Customer *newnode=new Node_Customer;
	newnode->next_address=NULL;
	cin.ignore();
	
	
	
	cout<<"\t\t\t\t\t\t Enter customer ID:                 ";
    cin>>newnode->customer_id;
    cin.ignore();
	
	cout<<"\t\t\t\t\t\t Enter Customer Name:               ";
    getline(cin,newnode->customer_name);
	cout<<"\t\t\t\t\t\t Enter Contact no:                  ";
	getline(cin,newnode->contact_no);
	cout<<"\t\t\t\t\t\t Enter Neck size In Inch:           ";
	getline(cin,newnode->neck);
	cout<<"\t\t\t\t\t\t Enter Wrist size In Inch:          ";
	getline(cin,newnode->wrist);
	cout<<"\t\t\t\t\t\t Enter Sleeve size In Inch:         ";
	getline(cin,newnode->sleeve);
	cout<<"\t\t\t\t\t\t Enter Pancha size In Inch:         ";
	getline(cin,newnode->pancha);
	cout<<"\t\t\t\t\t\t Enter Waist size In Inch:          ";
	getline(cin,newnode->hip);
	cout<<"\t\t\t\t\t\t Enter Shoulder length In Inch:     ";
	getline(cin,newnode->shoulder_length);
	cout<<"\t\t\t\t\t\t Enter Qameez length In Inch:       ";
	getline(cin,newnode->qameez_length);
	cout<<"\t\t\t\t\t\t Enter Shalwar length In Inch:      ";
	getline(cin,newnode->shalwar_length);
	
	if(IsEmpty()){
		front=newnode;
		rear=front;
	}
	else{
		rear->next_address=newnode;
		rear=newnode;
		
	}
	AddNewRecordToFile(newnode);

	cout<<"\n\t\t\t\t\t\t =============================================="<<endl;
    cout << "\t\t\t\t\t\t Record added successfully!" << endl;
	cout<<"\t\t\t\t\t\t =============================================="<<endl;
	system("pause");

}
void queue::DeleteRecord(){
      
	 {
	 	ifstream inputFile("Customer.txt");
    	string line;
		getline(inputFile, line);
    	ofstream outputFile("Customer.txt");
    	while (getline(inputFile, line)) {
        	outputFile << line << endl;}
	 }
	cout<<"\t\t\t\t\t\t First record Deleted Successfully!!!";
	cout<<"\n\t\t\t\t\t\t =============================================="<<endl;

	  
	  system("pause");
}

void queue::SearchRecords(){


Node_Customer *current;
	current=front;
	string searchcustomer;
	cin.ignore();
	cout<<"\n\t\t\t\t\t\t  Enter Customer Name to Search : ";
getline(cin, searchcustomer);
bool found=0;

if(current == NULL){
	
	cout<<"\n\t\t\t\t\t\tEmpty Record..................\n";
	system("pause");
	return ;
	}
	else{
	
	while(current!=NULL){
	
		if(current->customer_name==searchcustomer){
			
		    cout << "\n\t\t\t\t\t\tCustomer ID:    \t" << current->customer_id ;
            cout << "\n\t\t\t\t\t\tCustomer Name:  \t" << current->customer_name ;
            cout << "\n\t\t\t\t\t\tContact No:     \t" << current->contact_no ;
            cout << "\n\t\t\t\t\t\tNeck Size:      \t" << current->neck;
            cout << "\n\t\t\t\t\t\tSleeve Size:    \t" << current->sleeve;
            cout << "\n\t\t\t\t\t\tWrist Size:     \t" << current->wrist;
            cout << "\n\t\t\t\t\t\tPancha Size:    \t" << current->pancha;
            cout << "\n\t\t\t\t\t\tWaist Size:     \t" << current->hip;
            cout << "\n\t\t\t\t\t\tShoulder Length:\t" << current->shoulder_length;
            cout << "\n\t\t\t\t\t\tQameez Length:  \t" << current->qameez_length;
            cout << "\n\t\t\t\t\t\tShalwar Length: \t" << current->shalwar_length<<endl;
            found=1;
            system("pause");
            break;
    
		}
		else{
	
		current=current->next_address;
	}
		}

	if(found==0){
		cout<<"\n\t\t\t\t\t\tCustomer Not Found..........";
		system("pause");

CustomerRecords();
}
}
}

void queue::UpdateRecords(){
		Node_Customer *newnode;
	newnode=front;
	string searchcustomer;
	cin.ignore();
	cout<<"\n\t\t\t\t\t\t Enter Customer Name to search: ";
	getline(cin, searchcustomer);
bool found=0;

if(IsEmpty()){
	cout<<"\n\t\t\t\t\t\t  Empty Record..................";
	cout<<"\n\t\t\t\t\t\t =============================================="<<endl;

	return ;}

	else{
	while(newnode!=NULL){
		if(newnode->customer_name==searchcustomer){
	cout<<"\t\t\t\t\t\tEnter Customer ID:            ";
	cin>>newnode->customer_id;
	cin.ignore();
	cout<<"\t\t\t\t\t\tEnter Customer Name:          ";
	getline(cin,newnode->customer_name);
	cout<<"\t\t\t\t\t\tEnter Contact no:             ";
	getline(cin,newnode->contact_no);
	cout<<"\t\t\t\t\t\tEnter Neck size In Inch:      ";
	getline(cin,newnode->neck);
	cout<<"\t\t\t\t\t\tEnter Wrist size In Inch:     ";
	getline(cin,newnode->wrist);
	cout<<"\t\t\t\t\t\tEnter Sleeve size In Inch:    ";
	getline(cin,newnode->sleeve);
	cout<<"\t\t\t\t\t\tEnter Pancha size In Inch:    ";
	getline(cin,newnode->pancha);
	cout<<"\t\t\t\t\t\tEnter Waist size In Inch:     ";
	getline(cin,newnode->hip);
	cout<<"\t\t\t\t\t\tEnter Shoulder length In Inch:";
	getline(cin,newnode->shoulder_length);
	cout<<"\t\t\t\t\t\tEnter Qameez length In Inch:  ";
	getline(cin,newnode->qameez_length);
	cout<<"\t\t\t\t\t\tEnter Shalwar length In Inch: ";
	getline(cin,newnode->shalwar_length);
	found=1;
	system("pause");
	break;
}
else
newnode=newnode->next_address;	
	}
	if(found==0){
		cout<<"\n\t\t\t\t\t\tCustomer Not Found..........";
	}
}

system("pause");
}
void queue::DeleteAllRecords(){
	Node_Customer *temp;


		while(front!=NULL){
			temp=front;
			front=front->next_address;
			delete temp;
		}
	cout<<"\n\t\t\t\t\t\tDeletion Successful.........\n";
	cout<<"\n\t\t\t\t\t\t =============================================="<<endl;

	rear=front=NULL;
	ofstream customer("customer.txt",ios::trunc);//ios::trunc will clear the whole file
	customer.close();
	system("pause");
	record();
}

void queue::ViewAllRecords(){
	Node_Customer *current;
	current=front;

		while(current!=NULL){
	        cout<<"\n\t\t\t\t\t\t =============================================="<<endl;
        	cout<<"\n\t\t\t\t\t\t\t\t    Stitch Flow"<<endl;
	        cout<<"\n\t\t\t\t\t\t =============================================="<<endl;

			cout << "\n\t\t\t\t\t\tCustomer ID:        " << current->customer_id << endl;
            cout << "\n\t\t\t\t\t\tCustomer Name:      " << current->customer_name << endl;
            cout << "\n\t\t\t\t\t\tContact No:         " << current->contact_no << endl;
            cout << "\n\t\t\t\t\t\tNeck Size:          " << current->neck << endl;
            cout << "\n\t\t\t\t\t\tSleeve Size:        " << current->sleeve << endl;
            cout << "\n\t\t\t\t\t\tWrist Size:         " << current->wrist << endl;
            cout << "\n\t\t\t\t\t\tPancha Size:        " << current->pancha << endl;
            cout << "\n\t\t\t\t\t\tWaist Size:         " << current->hip << endl;
            cout << "\n\t\t\t\t\t\tShoulder Length:    " << current->shoulder_length << endl;
            cout << "\n\t\t\t\t\t\tQameez Length:      " << current->qameez_length << endl;
            cout << "\n\t\t\t\t\t\tShalwar Length:     " << current->shalwar_length << endl;
	        cout<<"\n\t\t\t\t\t\t =============================================="<<endl;

			current=current->next_address;
		system("pause");
	record();	

	}
	
}
void queue :: MakeReciepts(){
	system("cls");
	cout<<"\n\n\t\t\t\t\t\t==========================================="<<endl;
	cout<<"\n\t\t\t\t\t\t\t\t Stitch Flow"<<endl;
	cout<<"\n\t\t\t\t\t\t==========================================="<<endl;
	reportid = REPORT_ID;
	REPORT_ID++;
	cin.ignore();
	
	cout<<"\n\t\t\t\t\t\tEnter Customer Name:        ";
getline(cin,cusname);
cout<<"\t\t\t\t\t\tEnter No of Suits:          ";
cin>>totalsuits;
cout<<"\t\t\t\t\t\tEnter Price of Single Suit: ";
cin>>price;
cout<<"\n\t\t\t\t\t\t===========================================\n"<<endl;

totalprice=price*totalsuits;
if(totalprice>=5000){
	nettotal=totalprice-discount;
}
generate_receipt();
}
void queue::generate_receipt(){
	cout<<"\t\t\t\t\t\t.................RECEIPT...................\n"<<endl;
	cout<<"\t\t\t\t\t\tReport ID :                     ";
	cout<<reportid<<endl;
	cout<<"\t\t\t\t\t\tCustomer Name :                 ";
	cout<<cusname<<endl;
	cout<<"\t\t\t\t\t\tTotal no of Suits:              ";
	cout<<totalsuits<<endl;
	cout<<"\t\t\t\t\t\tPrice of Single Suit:           ";
	cout<<price<<endl;
	if(totalprice>=5000){
			cout<<"\t\t\t\t\t\tPrice before Discount:          ";
			cout<<totalprice<<endl;
				cout<<"\t\t\t\t\t\tDiscount:                       ";
			cout<<discount<<endl;
				cout<<"\t\t\t\t\t\tPrice after Disconunt:          ";
				cout<<nettotal;
	cout<<"\n\t\t\t\t\t\t===========================================\n"<<endl;
	}
	else{
		cout<<"\t\t\t\t\t\tTotal Price:                    ";
			cout<<totalprice<<endl;
			cout<<"\t\t\t\t\t\tDiscount:                  0"<<endl;
        cout<<"\n\t\t\t\t\t\t===========================================\n"<<endl;

	}
	// declaring the file stream object
	ofstream Reciept;
	// open the file
	Reciept.open("Reciept.txt",ios::app);
	if(Reciept.is_open()){
		Reciept<<"\t\t\t\t\t\tReciept ID:        "<<reportid<<endl;
		Reciept<<"\t\t\t\t\t\tCustomer Name:     "<<cusname<<endl;
		Reciept<<"\t\t\t\t\t\tTotal Suits:       "<<totalsuits<<endl;
		Reciept<<"\t\t\t\t\t\tPrice:             "<<price<<endl;
		Reciept<<"\t\t\t\t\t\tDiscounted Price:  "<<nettotal<<endl;
	Reciept.close();
	}
	else{
		cout<<"\t\t\t\t\t\tError occured in opening the file........";
	}
	system("pause");
	
	
}
void queue::Back(){
	homepage();
}
void queue::Exit(){
	cout<<" Stitch Flow is Exiting"<<endl;
	exit(0);
}

void queue::AddinFile(){
	ofstream customer;
	customer.open("Customer.txt",ios::app);	

	if(customer.is_open()){
	Node_Customer *current;
current=front;
	while(current!=NULL){
	
	customer<<current->customer_id<<' '<<current->customer_name<<' '<<current->contact_no<<' '<<current->chest<<' '<<current->hip<<' '<<current->neck<<' '<<current->pancha<<' '<<current->shoulder_length<<' '<<current->qameez_length<<' '<<current->shalwar_length<<' '<<current->sleeve<<' '<<current->wrist<<'\n';

	
	current=current->next_address;
}

	}
	customer.close();
	
}
void queue:: DisplayFile(){
	
ifstream customer;
	customer.open("Customer.txt",ios::app);
	if(customer.is_open()){
	string line;
	while(getline(customer,line)){
		cout<<"\t\t\t\t\t\t"<<line<<endl;
		cout<<endl;
	}
	system("pause");
}
	customer.close();
	
}

void queue::AddNewRecordToFile(Node_Customer* newnode) {
    ofstream customer("Customer.txt", ios::app);  // Open file in append mode

    if (customer.is_open()) {
        customer << newnode->customer_id << ' ' << newnode->customer_name << ' '
                 << newnode->contact_no << ' ' << newnode->neck << ' '
                 << newnode->wrist << ' ' << newnode->sleeve << ' '
                 << newnode->pancha << ' ' << newnode->hip << ' '
                 << newnode->shoulder_length << ' ' << newnode->qameez_length << ' '
                 << newnode->shalwar_length << '\n';
    } else {
        cerr << "File could not be opened." << endl;
    }

    customer.close();
}
 
int main(){
	queue q1;
	q1.welcome();
	return 0;
}
