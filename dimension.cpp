#include <iostream>
#include <vector>

using namespace std;
struct square{
    double x1;
    double y1;
    double x2;
    double y2;
};
double maxValue(double a,double b){
    if(a > b){
        return a;
    }else{
        return b;
    }
}

double minValue(double a, double b){
    if(a < b){
        return a;
    }else{
        return b;
    }
}

bool isOverlap(square& sq_1,square& sq_2){
    double left = maxValue(sq_1.x1, sq_2.x1);
    double right = minValue(sq_1.x2, sq_2.x2);

    double bottom = maxValue(sq_1.y1, sq_2.y1);
    double top = minValue(sq_1.y2, sq_2.y2);

    if(left < right && bottom < top){
        return true;
    }else{
        return false;
    }  
}

double calArea(square& sq_1,square& sq_2){
    double left = maxValue(sq_1.x1, sq_2.x1);
    double right = minValue(sq_1.x2, sq_2.x2);

    double bottom = maxValue(sq_1.y1, sq_2.y1);
    double top = minValue(sq_1.y2, sq_2.y2);

    double x_distance = right - left;

    double y_distance = top - bottom;

    double area = x_distance * y_distance;
    return area;
}

int main(){
    int num;
    cin >> num;

    vector<square> sq(num);
    double max_area = 0, area;

    for(int i = 0;i < num;i++){
        cin >> sq[i].x1 >> sq[i].y1 >> sq[i].x2 >> sq[i].y2 ;
    }

    for(int i = 0;i < num; i++){
        for(int j = i+1;j < num;j++){
            bool checkOverlap = isOverlap(sq[i],sq[j]);
            if(checkOverlap){
                area = calArea(sq[i],sq[j]);
                if(area > max_area){
                    max_area = area;
                }
            }
        }
    }

    printf("%.6lf",max_area);

}