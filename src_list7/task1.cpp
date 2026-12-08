#include <iostream>
#include <string>
#include <print>

std::string wspak(const std::string& txt){

    if (txt.empty())
        return "";

    return wspak(txt.substr(1)) + txt[0];
}

int main()
{
   std::println("{}",wspak("Ala ma kota"));
}