#include<iostream>
#include<array>
#include<vector>
#include<algorithm>
class solution
{
class sol
{
std::vector<std::vector<int>>vec;
};
};

template<typename T>
class pair
{
T x,y;
public:
pair(T x,T y):x{x},y{y} {}
T first()
{
    return x;
}
T second()
{
    return y;
}
};
  auto cmp=[](std::pair<int,int> a,std::pair<int,int>b){ 
        if(a.first<b.first)
        return true;
    else if(a.first==b.first)
    {
        if(a.second<b.second)
        return true;
    }
        return false;
    };


int main()
{
    
    
    std::array<int,5>arr{1,2,3};
    std::vector<int>v;
    std::vector<std::pair<int,int>>v1;
    v1.push_back({1,2});
    //std::cin>>v[0];
    //v.push_back(n);
    //std::cout<<"vector1 "<<v[0]<<std::endl;
    //std::cout<<static_cast<int>(fun<char>('a','b'))<<std::endl;
    std::vector<pair<int>>v2;
    pair<int>p{3,4};
    v2.push_back(p);
    //unsigned  long long int n=10e18;
      unsigned int n1=-5;
      int i1=n1;
    //unsigned long long n2=10e20;
    // std::vector<long long>v1;
     std::vector<int>*v3=new std::vector<int>{1,2,3};
     int n=3;
     std::cout<<(*v3)[-1]<<std::endl;

   // std::cout<<n2<<std::endl;
    std::cout<<v2[0].first()<<" "<<v2[0].second()<<std::endl;

    std::vector<std::vector<int>>vec1;
    vec1.push_back({1});
    std::cout<<vec1[0][0]<<std::endl;
    std::vector<std::pair<int,int>>vec{{1,2},{0,6}};
    std::sort(vec.begin(),vec.end(),[](auto a,auto b){if(a.first<b.first)return true;} );
    for(int i=0;i<vec.size();i++)
        std::cout<<vec[i].first<<" "<<vec[i].second<<std::endl;
      int x= 1;
      x=x<vec[0].first?1:vec[0].first;
long long x1=842572599;
std::cout<<x1<<std::endl;
     

int *arr3=new int[10];
std::cout<<arr3[5];






    return 0;
}