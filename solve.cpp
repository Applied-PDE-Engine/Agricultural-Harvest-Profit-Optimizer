//
#include <iostream>
//declare variables
double min_price , mass,deltaMass,deltaPrice;
///@brief that f'(x0)= 0
double x0;
/// @brief that return a earning by week
///@param x week
///@return double
double f(double x){return (min_price - deltaPrice*x)*(mass + deltaMass *x);}
int main()
{
    //input & write values
    std::cout<<"=== Agricultural Harvest Profit Optimizer ===\n\n";

    std::cout<< "Enter initial mass:";
    std::cin>>mass;

    std::cout<<"Enter initial price:";
    std::cin>>min_price;

    std::cout<<"Enter your weekly mass added:";
    std::cin>> deltaMass;

    std::cout<<"Enter your weekly price removed:";
    std::cin>> deltaPrice;

    //set x0 is f'(x0)<0
    x0 = (-mass * deltaPrice + min_price * deltaMass) / (2*deltaMass* deltaPrice);
    //fix error if it error
    if (deltaMass * deltaPrice ==0) 
    {
        std::cerr << "Error : price and mass can't be a constant";
        return 1;
    }

    std::cout<< "===result===\n\n";
    // print result in 2 conditions
    if(x0<=0)
    {
        std::cout<<"You don't attend time"<<std::endl;
        std::cout<< "Maximum Revenue:"<<f(0)<<"$"<<std::endl;
    }
    else 
    {
        std::cout<<"Optimal Waiting Time:"<<x0<<" Weeks"<<std::endl;
        std::cout<< "Maximum Revenue:"<<f(x0)<<"$"<<std::endl;
    }
    
    
}
