#include<iostream>
#include<string>
using namespace std;
class Student
{
	public:
	string name;
	string Roll_num;
	float s1_total;
	float s1_obt;
	float s2_total;
	float s2_obt;
	
	
		
	float Total_marks;
	float percent;
	float obtain_marks;
	
	void setter()
	{
		cout<<"Name: ";
		cin>>name;
		cout<<"R.No: ";
		cin>>Roll_num;
		cout<<"Subject-one-Total-marks : ";
		cin>>s1_total;
		cout<<"Subject-one-obtain-marks: ";
		cin>>s1_obt;
		cout<<"Subject-two-Total-marks : ";
		cin>>s2_total;
		cout<<"Subject-two-obtain-marks: ";
		cin>>s2_obt;
		
		
	}
	
	void percentage()
	{
		Total_marks=s1_total+s2_total;
		obtain_marks=s1_obt+s2_obt;
		percent=(obtain_marks/Total_marks)*100;
		
	}
	
	
};
int main()
{ 
   cout<<"\a........................WELLCOME TO RESULT GENERATER HOME..................."<<endl<<endl<<endl;
   
   string option;
   int n;
   cout<<"Enter number of students: ";
   cin>>n;
   Student *p=new Student[n];
   
   
   for(int i=0;i<n;i++)
   {
   	 cout<<"\a Student "<<i+1<<": "<<endl;
   	 p[i].setter();
   	 p[i].percentage();
   	 if(i!=n-1)
   	 {
   	 	 cout<<"\a Student "<<i+1<<" SAVED! "<<endl;
   	     cout<<"enter another students: "<<endl<<endl;
	 } 	 
   }

  cout<<"\a Your All Students have been saved."<<endl<<endl;
  cout<<"Do you want to show the RESULT: "<<endl;
  cout<<"yes/no"<<endl;
  
  cin>>option;
  if(option=="yes" or option=="YES")
  {
  	   Student arr[n];
       for(int i=0;i<n;i++)
       {
  	      arr[i]=p[i];
       }
  
       for(int i=0;i<=n-1;i++)
       {
  	      for(int j=0;j<=n-1;j++)
  	      {
  	         if(arr[j].percent<arr[j+1].percent)
  	         {
  	            Student temp=arr[j];
  	            arr[j]=arr[j+1];
  	            arr[j+1]=temp;
		     }   
	      }
       }
  
       cout<<"Name "<<"\t"<<"R-No "<<"\t"<<"percentage \t"<<"Position"<<endl;
       for(int i=0;i<n;i++)
       {
  	     cout<<arr[i].name<<"\t"<<arr[i].Roll_num<<"\t"<<arr[i].percent<<"\t\t"<<i+1<<endl;
       }
  	
  }
  
  else
  {
  	cout<<"\a ok!";
  }
}
