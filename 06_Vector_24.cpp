#include<iostream>
#include<vector>
#include<algorithm>
#include<tuple>
using namespace std;
int main()
{
    vector<tuple<double,string,double>> product;
    string code;
    while(cin>>code)
    {
        if(code == "END") break;
        double price; cin>>price;
        product.push_back(make_tuple(0.0, code, price));
    }

    while(cin>>code)
    {
        for(auto &p : product)
        {
            if(get<1>(p) == code)
            {
                get<0>(p) -= get<2>(p);
                break;
            }
        }
    }
    sort(product.begin(), product.end());
    int k = 0;
    bool no_sale = 1;
    for(auto & p : product)
    {
        if(get<0>(p) == 0)
            break;
        cout<< get<1>(p) << " " << -get<0>(p) <<endl;
        no_sale = 0;
        if(++k == 3) break;
    }
    if(no_sale) cout<<"No Sales";
}