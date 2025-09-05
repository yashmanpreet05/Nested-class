#include<iostream>
using namespace std;
class a
{
    int x;
    public:
    void getdata ()
    {
        cout<<"entr the value of x:";
        cin>>x;
    }
    class b
    {
    private:
        int y;
    public:
        void add(a*aa)
        {
            cout<<"enter the value of y:";
            cin>>y;
            cout<<"sum is :"<<aa->x+y;
        }
    };
};
int main()
{
    a aa;
    aa.getdata();
    a::b bb;
    bb.add(&aa);
    return 0;

}   