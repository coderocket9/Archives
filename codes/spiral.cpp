#include <iostream>
#include<bits/stdc++.h>
using namespace std;
void odd(int **arr,int i){
     for(int a=1;a<=i;a++)
    arr[i-1][a]=arr[i-1][a-1]+1; // for first line 
   
    
    
}          

void even(int **arr,int i){
    
}

int main() {
	// your code goes here'
	int t=2;
	//cin>>t;
	vector<pair<int,int>>vec1(t);
	/*for(int i=0;i<t;i++)
	{
	    int a,b;
	    cin>>a>>b;
	    vec1[i]={a,b};
	    
	}   // took ques 
	*/
	int **arr;
	arr=new int*[t];
	for(int i=0;i<t;i++)
	arr[i]=new int[t];
	
	for(int i=0;i<t;i++){
	    for(int j=0;j<t;j++){
	    arr[i][j]=0;
	}
	}
	
	arr[0][0]=1;

	for(int i=1;i<t;i++){
	    if(i%2==1)
	    {
	        odd(arr,i);
            
            
        
	    }
	    else if(i%2==0)
	    {
	        even(arr,i);
	    }
	    
	}
		for(int i=0;i<t;i++){
	    for(int j=0;j<t;j++){
	    cout<<arr[i][j]<<" ";
	}
	cout<<endl;
	}
	
	return 0;
}
