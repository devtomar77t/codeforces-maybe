#include <iostream>
 
int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin>>n;
    int num_problem = 0;
    for (int i =0; i<n; i++){
        int a,b,c;
        std::cin>>a>>b>>c;
        if (a + b + c> 1){
            num_problem ++;
        }
        
    }
    std::cout<<num_problem;
}