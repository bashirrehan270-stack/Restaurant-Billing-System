
#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
	int menu;
	int total_price = 0;
	int order_num = 1;
	std::string Customer_Name;
	std::string num_PH;
	std::string date_date;
	char retry_choice;
	ifstream infile("order_counter.txt");
	if(infile.is_open()){
		infile>> order_num;
		infile.close();
	}
	order_num++;
	
	ofstream outfile_counter("order_counter.txt");
	if(outfile_counter.is_open()){
		outfile_counter<<order_num;
		outfile_counter.close();
	}
	cout<<"                          BUTT KARAHI RESTURANT "<<endl;	
	cout<<"                          Park RD Tramari chowk  "<<endl;
	cout<<"                                 ISLAMABAD       "<<endl;
	cout<<"                          whatsapp: 0341-1625538"<<endl;
	                 cout<<"----------------------------"<<endl;
		cout<<"menu 1 dishes: chicken karahi, Biryani, kheer, cold drink, water, salad;"<<endl;
		cout<<"menu 2 dishes: motton karahi , chicken paloa , custard , shake , water , salad"<<endl;
		cout<<"menu 3 dishes: beef karahi , motton rice , fruit trifie , water , salad"<<endl;
		cout<<"menu 4 dishes: fried rice , tikka , cold drink , water , salad"<<endl;
		cout<<"menu 5 dishes:	rice , chicken , drink , water, salad"<<endl;
								cout<<"---------------"<<endl;
	cout<<"Sir select the menu form this list :"<<endl;
	cin>>menu;
	if(menu==1){
	cout<<" menu 1 dishes: chicken karahi, Biryani, kheer, cold drink, water, salad;"<<endl;
	cout<<"Serving for 4 person"<<endl;
	cout<<"price of menu 1 is : 4600"<<endl;
	total_price = 4600;
}
	else if(menu==2){
	cout<<" menu 2 dishes: motton karahi , chicken paloa , custard , shake , water , salad"<<endl;
	cout<<"Serving for 5 person"<<endl;
	cout<<"price of menu 2 is : 6600"<<endl;
	total_price = 6600;
}
 	else if(menu==3){
	cout<<"menu 3 dishes: beef karahi , motton rice , fruit trifie , water , salad"<<endl;
	cout<<"Serving for 5 person"<<endl;
	cout<<"price of menu 3 is : 8600"<<endl;
	total_price = 8600;
}
    else if (menu==4){
	cout<<"menu 4 dishes: fried rice , tikka , cold drink , water , salad"<<endl;
	cout<<"Serving for 3 person"<<endl;
	cout<<"price of menu 4 is : 3600"<<endl;
	total_price = 3600;
}
	else if (menu==5){
	cout<<" menu 5 dishes:	rice , chicken , drink , water, salad"<<endl;
	cout<<"Serving for 2 person"<<endl;
	cout<<"price of menu 5 is : 2500"<<endl;
	total_price = 2500;
}
	else if(menu<1 && menu>5){
	cout<<" waiter, you order this menu"<<endl;
    }
    else{
    	cout<<" Invalid Order,please Reconfirm your Order."<<endl;
    	cout<"you want to chose other menu?(y/n):";
    	cin >> retry_choice;
    	if (retry_choice == 'y' || retry_choice == 'Y'){
    		main();
    		return 0;
		}
		else {
		return 0;
		}
}
	cout<<"------------------------------------"<<endl;
	 if(menu>=1 && menu<=5)
	 cin.ignore();
	 	cout<<"Enter the customer name :"<<endl;
	 getline(cin, Customer_Name);
	 	cout<<"Enter the phone num :"<<endl;
	 getline(cin, num_PH);
	 cout<<"Enter the today date :"<<endl;
	 getline(cin, date_date);

	cout<<"--------------------------------------"<<endl;
	cout<<" Customer Name :"<< Customer_Name <<endl;
	cout<<" Num # :"<< num_PH <<endl;
	cout<<" Date : " << date_date <<endl;
	system("cls");
	std::ofstream outfile("bill.txt");
	if(outfile.is_open()){
		cout<<"-----bill information--------"<<endl;
	cout<<"     BUTT KARAHI RESTURANT"<<endl;
	cout<<"     Park RD Tramari chowk "<<endl;
	cout<<"            ISLAMABAD      "<<endl;
	cout<<"       Phone:0322-2649511"<<endl;
	cout<<"Order Token :"<< order_num<<endl;
	cout<<"--------------------------------"<<endl;	
	cout<<" Customer Name :"<< Customer_Name <<endl;
	cout<<" Num # :"<< num_PH <<endl;
	cout<<" Date : " << date_date <<endl;
	cout<<"--------------------------------------"<<endl;
	cout<<"   Menu amount: RS. "<< total_price<<endl; 
	cout<<"   service Fee : "<< (total_price*0.10)<<endl;
	cout<<"   GST Tax : "<< (total_price*0.18)<<endl; 
	
	
	cout<<"------------------------------------"<<endl;
	cout<<"     Total Bill : " <<   ( total_price + (total_price*0.10) + (total_price*0.18) ) <<endl;
					cout<<"      Thank you, For visiting."<<endl;
	outfile<<"-----bill information--------"<<endl;
	outfile<<"     BUTT KARAHI RESTURANT"<<endl;
	outfile<<"     Park RD Tramari chowk "<<endl;
	outfile<<"            ISLAMABAD      "<<endl;
	outfile<<"       Phone:0322-2649511"<<endl;
	outfile<<"Order Token :"<< order_num<<endl;
	outfile<<"--------------------------------"<<endl;	
	outfile<<" Customer Name :"<< Customer_Name <<endl;
	outfile<<" Num # :"<< num_PH <<endl;
	outfile<<" Date : " << date_date <<endl;
	outfile<<"--------------------------------------"<<endl;
	outfile<<"   Menu amount: RS. "<< total_price<<endl; 
	outfile<<"   service Fee : "<< (total_price*0.10)<<endl;
	outfile<<"   GST Tax : "<< (total_price*0.18)<<endl; 
	
	
	outfile<<"------------------------------------"<<endl;
	outfile<<"     Total Bill : " <<   ( total_price + (total_price*0.10) + (total_price*0.18) ) <<endl;
						outfile<<"      Thank you, For visiting."<<endl;
	outfile.close();
	cout<<"\n[ Bill successfully saved in 'bill.txt']\n";
}else{
	cout<<"Error, file could not create "<<endl;
}
	return 0;
	}
























