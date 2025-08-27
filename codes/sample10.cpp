//chatter box
//one to one chat,audi sharing ,video sharing ,image sharing
#include<bits/stdc++.h>
using namespace std;
class ChatterBox
{
    string msg,audio,video;
    public:
    ChatterBox(string msg="",string audio="",string video=""):msg{msg},audio{audio},video{video}{}

    void sendmsg(int num)
    {
        cout<<"your message"<<" "<<msg<<"sent to"<<num<<endl;
    }
    void sendvideo(int num)
    {
     cout<<"your video"<<" "<<msg<<"sent to"<<num<<endl;   
    }
    void sendaudio(int num)
    {
     cout<<"your audio"<<" "<<msg<<"sent to"<<num<<endl;   
    }
    
    
    
};
