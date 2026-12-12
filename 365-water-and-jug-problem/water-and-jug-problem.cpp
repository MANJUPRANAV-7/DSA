class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        int gcd;
        if(target>x+y){
            return false;
        }
        if(x==0 && y==0){
            return target==0;
        }
        if(x==0){
            gcd=y;
        }
        else if(y==0){
            gcd=x;
        }
        while (x>0 && y>0){
            if(x>y){
                int rem = x%y;
                x=y;
                y=rem;
                gcd=x;
            }
            else{
                int rem = y%x;
                y=x;
                x=rem;
                gcd=y;
            }
        }
        if(target%gcd==0){
            return true;
        }
        else{
            return false;
        }
    }
};