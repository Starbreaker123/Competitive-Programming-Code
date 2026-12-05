#include <bits/stdc++.h> 

using namespace std; 

int main(){
    double x1, x2, y1, y2, a;
    cin >> x1 >> y1 >> x2 >> y2 >> a; 
    a = a/2;
    double dx = x1 - x2; 
    double dy = y1 - y2; 
    //Calculate c: 
    double c = sqrt(pow(dx, 2) + pow(dy,2))/2; 
    //Calculate b:
    double b = sqrt(pow(a,2) - pow(c,2));
    //Calculate radian
    double rot = atan2(dy,dx); 
    //Calculate middle point
    double a_x = (x1+x2)/2;
    double a_y = (y1+y2)/2; 
    //Then, we calculate the term:
    double srt_x = sqrt(pow(a,2) * pow(cos(rot),2) + pow(b,2) * pow(sin(rot),2)); 
    double srt_y = sqrt(pow(a,2) * pow(sin(rot), 2) + pow(b,2) * pow(cos(rot),2));

    double low_bound_x = -srt_x + a_x; 
    double low_bound_y = -srt_y + a_y; 
    double high_bound_x = srt_x + a_x;
    double high_bound_y = srt_y + a_y; 
    cout << fixed << setprecision(9) << low_bound_x << " " << low_bound_y << " " << high_bound_x << " " << high_bound_y<< " " << endl; 
}
