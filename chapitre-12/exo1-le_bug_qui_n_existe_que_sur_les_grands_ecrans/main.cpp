#include<iostream>

int ntours(int v, int d, int  l ){
    int reste = l - d;
    if (v <= 0 || reste <= 0) { return 0;}
    return (reste + v - 1) / v;
}

int main(){
    int dp, vp, lm, dm, vm, n;
    std::cin>>dp>>vp>>lm>>dm>>vm>>n;

    int premierp = 0, premierm = 0;
    bool pixel = true, monde = true;
    for(int i = 0; i < n; i ++){
        int lf;
        std::cin>>lf;
        int tp = ntours(vp, dp, lf);
        int tm = ntours(vm, dm, lm);
        std::cout<<tp <<" "<<tm<<"\n";

        if(i == 0){
            premierp = tp;
            premierm = tm;
        } else {
            if(premierp != tp){pixel = false;}
            if(premierm != tm){monde = false;}
        }
    
    }
    
    std::cout<<"PIXELS CONSTANT"<<" "<<(pixel ? "oui" : "non")<<"\n";
    std::cout<<"MONDE CONSTANT"<<" "<<(monde ? "oui": "non")<<"\n";

    return 0;
}
