#include <iostream>
using namespace std;
class example{
    int c,y;
    public:
    example():y(56),c(8){}
    void getter(){
        cout<<c;
    }
};
int main(){
    example e;
    e.getter();
    return 0;
}