#include <bits/stdc++.h>
int total_income;
int tax_deduction;
int tax_total;
int main(){
    std::cout<<std::endl;
    std::cout<<"Welcome to Use Tax Coculate System"<<std::endl;
    std::cout<<std::endl;
    std::cout<<"    This is the tax table we used"<<std::endl;
    std::cout<<std::endl;
    std::cout<<"    Resident tax rates 2026-27"<<std::endl;
    std::cout<<"    ********************************************************************"<<std::endl;
    std::cout<<"    * Taxable income      *Tax on this income                          *"<<std::endl;
    std::cout<<"    * 0 - $18,200         * Nil                                        *"<<std::endl;
    std::cout<<"    * $18,201 - $45,000   * 15c for each $1 over $18,200               *"<<std::endl;
    std::cout<<"    * $45,001 - $135,000  * $4,020 plus 30c for each $1 over $45,000   *"<<std::endl;
    std::cout<<"    * $135,001 - $190,000 * $31,020 plus 37c for each $1 over $135,000 *"<<std::endl;
    std::cout<<"    * $190,001 and over   * $51,370 plus 45c for each $1 over $190,000 *"<<std::endl;
    std::cout<<"    ********************************************************************"<<std::endl;
    std::cout<<"    The above rates do not include the Medicare levy of 2%."<<std::endl;
    std::cout<<"For more imfurmations visit: https://www.ato.gov.au/"<<std::endl;
    std::cout<<"For more taxation tables visit: https://www.ato.gov.au/tax-rates-and-codes/tax-rates-australian-residents";
    std::cout<<std::endl;
    std::cout<<"What is your TOTAL Tax Deduction? "<<std::endl;
    std::cout<<"If no any Tax Deducation, Just put 0"<<std::endl;
    std::cin>>tax_deduction;
    std::cout<<"What is your TOTAL Income? "<<std::endl;
    std::cin>>total_income;
    int net_tax=total_income-tax_deduction;
    if (net_tax<18200){
        tax_total=0;
    }
    if (net_tax>18201&net_tax<45000){
        tax_total=(net_tax-18200)*0.15;
    }
    if (net_tax>45001&net_tax<135000){
        tax_total=(net_tax-45000)*0.3+4020;
    }
    if (net_tax>135001&net_tax<190000){
        tax_total=(net_tax-135000)*0.37+31020;
    }
    if (net_tax>190001){
        tax_total=(net_tax-190000)*0.45+51370;
    }
    std::cout<<"Your Total Tax is: "<<tax_total<<std::endl;
    std::cout<<"This is not include medicare levy of 2%"<<std::endl;
    std::cout<<"Powered by Shawn";
    return 0;
}