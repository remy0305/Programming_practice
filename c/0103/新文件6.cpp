#include<iostream>
using namespace std;
class CTime {
	private:
		int hour,min;
		double sec;
	public:
		CTime(int h=0,int m=0,double s=0):hour(h),min(m),sec(s){}
		CTime operator+(const CTime &Time){
			int h,m;
			double s;
			h=this->hour+Time.hour;
			m=this->min+Time.min;
			s=this->sec+Time.sec;
			while(s>60)
			{
				s=s-60;
				m=m+1;
			}
			while(m>60)
			{
				m=m-60;
				h=h+1;
			}
			return CTime(h,m,s);
		}
		CTime operator-(const CTime &Time){
			int h,m;
			double s;
			h=this->hour-Time.hour;
			m=this->min-Time.min;
			s=this->sec-Time.sec;
			while(s<0)
			{
				s=s+60;
				m=m-1;
			}
			while(m<0)
			{
				m=m+60;
				h=h-1;
			}
			return CTime(h,m,s);
		}
		void show_time(){
			cout<<hour<<"hr "<<min<<"min "<<sec<<"sec"<<endl;
		}
		void set_time(){
			int h;
			int m;
			double s;
			cin>>h
			;hour=h;
			cin>>m;
			min=m;
			cin>>s;
			sec=s;
			
		} 
};
int main (void){
	CTime t1(6,23,56.8);
	CTime t2(5,45,30.3);
	CTime t3;
	t3=t1-t2;
	cout<<"T1=";
	t1.show_time();
	cout<<"T2=";
	t2.show_time();
	//t3.set_time();
	cout<<"T3=";
	t3.show_time();

	return 0;
}
