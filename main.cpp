#include <iostream>
#include <string>
void testTemp(float totalTemp);

int main(){
    float temp;
    float totalTemp;
    for(int i = 1;i<4;i++){
            std::cout << "Enter Temp #" << i << ": " << std::endl;
            std::cin>>temp;
            totalTemp +=temp;
    }
    totalTemp = totalTemp/3;
    testTemp(totalTemp);
    return 0;
}

void testTemp(float totalTemp){
     if(totalTemp>140){
        std::cout<<"Too much carbon"<< std::endl;
    }
    else{
        std::cout<<"Too much nitrogen" << std::endl;
    }
}
