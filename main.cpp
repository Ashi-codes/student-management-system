#include<iostream>
#include<string>
using namespace std;
int main()
{
 cout << "   ***************************************************\n"
         << "   *          PMAS (PIR MEHER ALI SHAH)              *\n"
         << "   *    ARID AGRICULTURE UNIVERSITY, RAWALPINDI      *\n"
         << "   ***************************************************\n"
         << "                        WELCOME TO ARID UNIVERSITY\n"
         << "                  ......: WELCOME TO STUDENTS PORTAL :......\n"
         << "            ......: APPLICATION FORM FOR ENGINEERING PROGRAMS :......\n";

	int menu = 1;
	switch (menu)
	{
	case 1:{
 string name;
 cout<<" 1. STUDENT NAME :";
 getline(cin, name);
    }
 case 2:
 	{
 	string f;
 cout<<"2. FATHERS NAME :";
 getline(cin, f);
 }
 case 3:
 	{
 	int day, year;
    string month;

    cout << "3.Enter your date of birth (DD MM YYYY): "<< endl;
    cin >> day >> month >> year;

    cout << "Your date of birth is: " << day << "-" << month << "-" << year << endl;
	 }
	    case 4:
	 	{
	 		float cnic;
	 		cout<<"4. ENTER YOUR FATHER'S CNIC : ";
	 		getline(cin, cnic);
		 }
 	    case 5:
 		{
 		string address;
 		cout<<"5. ADDRESS :";
 		getline(cin, address);
 		}
 		case 6:
 			{
 			string gender;
 			cout<<"6. GENDER :";
 		    getline(cin, gender);
			 }
			 
 	    case 7:
 				{
 					cout<<"......................... EDUCATIONAL INFORMATION.......................... "<<endl;
 					cout<<"..................................................................................."<<endl;
 					cout<<"..................................................................................."<<endl;
 				cout<<"7...: ENTER YOUR QUALIFICATION :...";
 				cout<<endl;
 				cout<<"......:MATRIC MARKS :......."<<endl;
 				float mat_marks;
 				cout<<" ENTER YOUR OBTAINED MATRIC MARKS :";
 				getline(cin, mat_marks);
 				float mat_total;
 				cout<<" ENTER TOTAL MATRIC MARKS : ";
 				getline(cin, mat_total);
 				string br;
 				cout<<" BOARD : ";
 				getline(cin, br);
 				string sc;
 				cout<< "SCHOOL NAME : ";
 				getline(cin, sc);
 				cout<<"...:INTERMEDIATE MARKS:....";
 				cout<<endl;
 				float int_marks;
 				cout<<" ENTER YOUR OBTAINED INTERMEDIATE MARKS : ";
 				getline(cin, int_marks);
 				float in_total;
 				cout<<" ENTER YOUR INTERMEDIATE TOTAL MARKS : ";
 				getline(cin, in_total);
 				string col;
 				cout<<" ENTER YOUR COLLEGE NAMAE : ";
 				getline(cin, col);
 				string bo;
 				cout<<" BOARD :";
 				getline(cin, bo);
 				cout<<"..............compulsory............"<<endl;
 				int aet;
 				cout<<" ENTER AET(ARID ENTERY TEST) MARKS: ";
				getline(cin, aet); 
				 }
				 cout<<"...........................SOME INFORMATION FOR OFFICE WORK............................."<<endl;
				 cout<<"........................................................................................"<<endl;
				 cout<<"........................................................................................."<<endl;
 				case 9:
 					{
 					float num;
 					cout<<"8. ENTER PHONE NUMBER :";
 					getline(cin, num);
					 }
			
					case 10:{
						cout<<"..........................................PREFREENCE MENU ............................."<<endl;
							 	cout<<"......................................................................................."<<endl;
							 	cout<<" a. BS SOFTWARE ENGINEERING "<<endl;
							 	cout<<" b. BS COMPUTER SCIENCE  "<<endl;
							 	cout<<" c. BS INFORMATION TECHNOLOGY "<<endl;
							 	cout<<" d. BBA( BACHLOR IN BUSINESS ADDMINISTRATION ) "<<endl;
							 	cout<<" e. BS HORTICULTURE "<<endl;
							 	cout<<" f. BS AGRICULTURE ENGINEERING "<<endl;
							 	cout<<" g. BS BOTANY "<<endl;
							 	cout<<" h. BS ZOOLOGY "<<endl;
							 	cout<<" i. BS HND( HUMAN NUTRITION & DIET ) "<<endl;
							 	cout<<" j. BS DVM( DOCTORS OF VETERINARY MEDICINE )"<<endl;
							 	cout<<" k. BA ENGLISH "<<endl;
							 	cout<<" l. BS BIOTECHNOLOGY "<<endl;
							 	cout<<" m. BS BIOCHEMISTRY "<<endl;
							 	cout<<" n. BS SOCIOLOGY "<<endl;
							 	cout<<" ENTER YOUR PREFRENCES : "<<endl;
							 	string pref;
							 	cout<<"1 . PREFRENCE NO.1 : "<<endl;
							 	cin>>pref;
							 	string prefe;
							 	cout<<"2 . PREFERENCE NO.2 :"<<endl;
							 	cin>>prefe;
							 	string preference;
							 	cout<<"3 . PREFERENCE NO.3 :"<<endl;
							 	cin>>preference;
							 	cout<<"........................................................THANKS FOR YOUR FEEDBACK............................."<<endl;
							 	break;
								 }
 					default :
 						cout<<"in valid imformation!!!!!!!!!!!!!!!!!!"; 	
 	}
 	cout<<"             .................................................................: MERIT LIST WILL UPLOAD IN NEXT WEEK :......................................................."<<endl;
 	cout<<" 				      ...................................................................:THANKS FOR VISITING :............................................................ "<<endl;
 	return (0);}