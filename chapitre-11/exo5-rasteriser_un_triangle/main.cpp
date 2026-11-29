#include<iostream>

struct point {
    int x,y;
};

int pixel (point a, point b, point p){
    return (b.x - a.x) * (p.y - a.y) - (b.y - a.y) * (p.x - a.x);
}

int main () {
    int l, h;
    point A, B, C;
    std::cin>>l>>h>>A.x>>A.y>>B.x>>B.y>>C.x>>C.y;
    bool plat = (pixel(A, B, C) == 0);
    
    int compt = 0;
    for(int y = 0; y < h; y++){
        for(int x = 0; x < l; x++){
            point P = {x, y};
            bool dedans = false;
            
            if(!plat){
                int e1 = pixel(A, B, P);
                int e2 = pixel(B, C, P);
                int e3 = pixel(C, A, P);
                dedans = (e1 >= 0 && e2 >= 0 && e3 >= 0) || (e1 <= 0 && e2 <= 0 && e3 <= 0);
            }
            if(dedans){
                std::cout << '#';
                compt++;
            } else {
                std::cout<<'.';
            }
        }
        std::cout<<"\n";
    }
    
    std::cout<<"PIXELS "<<compt<<"\n";
    
    return 0;
    
}