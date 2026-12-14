#include<cstdio>
long long comptrapide = 0;
long long comptselection = 0;
void triParSelection(int t[], int n){
    for(int i = 0; i < n -1; i++){
        int min = i;
        for(int j = i + 1; j < n; j++){
            if(t[j] < t[min]){
                min = j;
                comptselection ++;
            }
        }
        int c = t[i];
        t[i] = t[min];
        t[min] = c;
    }
}
void triRapide(int t[], int bas, int haut){
    if(bas >= haut){
        return;
    }
    int pivot = t[haut];
    int i = bas;
    for(int j = bas; j < haut; j++){
      comptrapide ++;
      if(t[j] < pivot){
        int c = t[i];
        t[i] = t[j];
        t[j] = c;

        i++;
      }  
    }
    int c = t[i];
    t[i] = t[haut];
    t[haut] = c;
    triRapide(t, bas, i - 1);
    triRapide(t, i + 1, haut);
}

void triRapidemil(int t[], int bas, int haut){
    if(bas >= haut){
        return;
    }
    int med = (bas + haut) / 2;
    int c = t[med];
    t[med] = t[haut];
    t[haut] = c;
    int pivot = t[haut];
    int i = bas;
    for(int j = bas; j < haut; j++){
      comptrapide ++;
      if(t[j] < pivot){
        int c = t[i];
        t[i] = t[j];
        t[j] = c;

        i++;
      } 
    }
    int c2= t[i];
    t[i] = t[haut];
    t[haut] = c2;

    triRapidemil(t, bas, i - 1);
    triRapidemil(t, i + 1, haut);

}

int main() {

}
