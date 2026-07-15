#include "SalesOrder.h"
#include "TaxStrategyDE.h"
#include "TaxStrategyUS.h"
#include "TaxStrategyCN.h"
#include "TaxStrategyFR.h"

int main()
{
    Context ctx{ 10000, 2000 };

    SalesOrder orderDE(std::make_unique<TaxStrategyDE>());
    std::cout << "Tax for Germany: " << orderDE.CalculateTax(ctx) << std::endl;

    SalesOrder orderUS(std::make_unique<TaxStrategyUS>());
    std::cout << "Tax for USA: " << orderUS.CalculateTax(ctx) << std::endl;

    SalesOrder orderCN(std::make_unique<TaxStrategyCN>());
    std::cout << "Tax for China: " << orderCN.CalculateTax(ctx) << std::endl;

    // change
    SalesOrder orderFR(std::make_unique<TaxStrategyFR>());
    std::cout << "Tax for France: " << orderFR.CalculateTax(ctx) << std::endl;

    return 0;
}