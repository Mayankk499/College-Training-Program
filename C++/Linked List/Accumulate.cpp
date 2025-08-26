#include <iostream>
#include <functional>
#include <numeric>
int myfunction(int x, int y)
{
    return x + 2 * y;
}
class myclass
{
public:
    int operator()(int x, int y)
    {
        return x + 3 * y;
    }
};
int main(){
    int init = 100;
    int numbers[] = {10,20,30};

    std::cout<<"using default accumulate : ";
    std::cout << std::accumulate(numbers, numbers+3, init);
    std::cout<<'\n';
    std::cout<<"using functional's minus : ";
    std::cout<<std::accumulate(numbers, numbers+3, init, std::minus<int>() );
}