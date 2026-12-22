#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	
	double r_error,r_detect,r_false;
	cout<<"==============================\n";
	cout<<"Prozheye Tahlil Ehtemal Khata dar System e Server\n ";
	cout<<"==============================\n\n";
	cout<<endl;
	
//gereftan vorodi az karbar
	cout<<"Ehtemal e Vaghei Khata Boodan e Server ra Vared Konid (Mesal: 0.05)=";
	    cin>>r_error;
	cout<<"Ehtemal-e Tashkhis-e Dorost-e Server-e Ma'yub ra Vared Konid (Mesal: 0.90)=";
		cin>>r_detect;
	cout<<"Ehtemal-e Hoshdar-e Eshtebah Baraye Server-e Salem ra Vared Konid (Mesal: 0.10)=";
	    cin>>r_false;	
	cout<<endl;
	
	//Namayeshe Meghadiri ke Karbar Vared Karde
	cout << "---------------------------------------\n-" << endl;
    cout << "meghdar vared shode"<< endl;
    cout << "P(khata) = " << r_error * 100 << "%" << endl;
    cout << "P(tashkhis dorost|khata)= " << r_detect * 100 << "%" << endl;
    cout << "P(hoshdare eshtebah|salem)= " << r_false * 100 << "%" << endl;
    cout << "----------------------------------------\n\n" << endl;
    cout <<endl;
	

	
	//mohasebat avalie
	cout<<"------------------------------\n" ;
	double r_healthy = 1- r_error;
	double r_miss = 1- r_detect;  //?????? ????? ??? ?? ????? ???
	double r_alarm = (r_detect * r_error) + (r_false * r_healthy);  // ?????? ?? ?????
	double r_no_alarm = 1- r_alarm;
	cout<<"------------------------------\n\n"  ;
	
	
	//Bakhsh 1: Ehtemalat-e Mamooli
	cout<<"------------------------------\n";
	cout<<fixed<<setprecision(2);
	cout <<"Bakhsh 1: Ehtemalat-e Mamooli" << endl;
    cout << "Ehtemal-e Ma'yub Boodan-e Server:" <<r_error * 100 << "%" << endl;
    cout <<"Ehtemal-e Salem Boodan-e Server:"<<r_healthy * 100 << "%" << endl;
    cout <<"Ehtemal-e Sodoor-e Hoshdar:"<< r_alarm * 100 << "%" << endl;
    cout <<"Ehtemal-e Adam-e Sodoor-e Hoshdar:"<< r_no_alarm * 100 << "%" << endl;
	cout<<"------------------------------\n\n";
	cout<<endl;
	 
	 //Bakhsh 2: Ehtemalat-e Sharti
	 	cout<<"------------------------------\n"    ;
	 double r_error_given_alarm = (r_detect * r_error) /r_alarm;
     double r_healthy_given_alarm = (r_false * r_healthy) / r_alarm;
     double r_error_given_no_alarm = (r_miss * r_error) / r_no_alarm;
    cout<<"Bakhsh 2: Ehtemalat-e Sharti"<<endl;
    cout << "Ehtemal-e Ma'yub Boodan | Hoshdar Dade Shode   : " << r_error_given_alarm * 100 << "%" << endl;
    cout << "Ehtemal-e Salem Boodan  | Hoshdar Dade Shode   : " << r_healthy_given_alarm * 100 << "%" << endl;
    cout << "Ehtemal-e Ma'yub Boodan | Hoshdar Dade Nashode : " << r_error_given_no_alarm * 100 << "%" << endl;
    cout<<"------------------------------\n\n";
    
    //Bakhsh 3: Ghaziye-ye Bayes
    cout<<"------------------------------\n";
    cout<<"Bakhsh 3: Ghaziye-ye Bayes"<<endl;
    cout << "P(Khata | Hoshdar) = [P(Hoshdar | Khata) * P(Khata)] / P(Hoshdar)" << endl;
    cout << endl;
    cout << "Ghabl az Moshahede Hoshdar  --> Ehtemal-e Khata = " << r_error * 100 << "%" << endl;
    cout << "Ba'd az Moshahede Hoshdar --> Ehtemal-e Khata = " << r_error_given_alarm * 100 << "%" << endl;
	cout<<"------------------------------\n\n"; 
	
	return 0;
}
