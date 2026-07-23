#include <iostream>
using namespace std;

class Stock{
    private:
    string symbol;
    string name;
    double previousClosingPrice;
    double currentPrice;

    public:
    Stock(const string sym, const string n){
        symbol = sym;
        name = n;
    }

    string getName () const{
        return name;
    }
    string getSymbol () const{
        return symbol;
    }
    double getPcp () const {
        return previousClosingPrice;
    }
    double getCurrentprice () const {
        return currentPrice;
    }

    void setPcp (double pcp){
        previousClosingPrice = pcp;
    }

    void setCurrentprice (double cp){
        currentPrice = cp;
    }

    double getChangePercent() const{
        return ((currentPrice - previousClosingPrice)/previousClosingPrice);
    
    }
    
};

int main(void){
    Stock s1("NVDA", "Nividia Corp.");
    s1.setCurrentprice(27.6);
    s1.setPcp(27.5);
    
    double cp = s1.getCurrentprice();
    double pcp = s1.getPcp();
    double change = s1.getChangePercent();

    cout << "Previous Closing Price: " << pcp << endl;
    cout << "Current Price: " << cp << endl;
    cout << "Percentage Change: " << change << endl;

    return 0;
}