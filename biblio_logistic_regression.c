// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float sigmoid(int z){
  return  1/(1+exp(-z));
};
float predict_classe(float w,float x,float b){
return sigmoid(w*x+b);
};
float loss_function(float *y,float *h,int N){
    int L=0;
    for(int i=0;i<N;i++){
        printf("saisir la valeur prédite");
        scanf("%f",&h);
         printf("saisir la valeur réelle");
        scanf("%f",&y);
        L=L+(y[i]*log(h[i])+(1-y[i])*log(1-h[i]));
    }
    return -L/N;
};
//gradient de w:
float gradient_dw(float *x, float *y, float *h, int N) {
    float gradw = 0;
    for (int i = 0; i < N; i++) {
        gradw =gradw+ (h[i] - y[i]) * x[i];
    }
    return gradw / N;  
}
float gradient_db( float *y, float *h, int N) {
    float gradb = 0;
    for (int i = 0; i < N; i++) {
        gradb =gradb+ (h[i] - y[i]) ;
    }
    return gradb / N;  
}
//descente de gradient:le a est le learning rate et le N est le nombre d'epoch
void descente_de_gradient(float *x,float *y,int N,float a,float *w_out,float *b_out){
    float w=0;
     float b=0;
     for (int i = 0; i<N; i++) {
        float h[N];
        for (int j = 0; j < N; j++) {
            h[j] = predict_classe(x[j], w, b);
        }
     float dw = gradient_dw(x, y, h, N);
     float db = gradient_db(y, h, N);
     w = w - a * dw;
     b = b - a * db;
     }
    w_out=w;
    b_out=b
}
}


int main() {
   
    return 0;
}
