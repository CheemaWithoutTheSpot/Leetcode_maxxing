class Solution {
public:
    int divide(int dividend, int divisor) {
       if(dividend == INT_MIN && divisor == -1) return INT_MAX;
        int res = 0;
        unsigned long long A;     
       bool neg =0;
       if((dividend < 0 || divisor < 0) && (!(dividend < 0) || !(divisor < 0)))
       {    
        neg = 1;
       }
        long long d = abs((long long)dividend);
        long long D = abs((long long)divisor);
       for(int i=0; i<32; i++)
       {
            int temp = (d >> 31) & 1;
            d <<=1;
            A<<= 1;
            A += temp;
            if(A >= D)
            {
                A = A-D;
                res<<= 1 ;
                res = res+1;
            }
            else 
            {
                res <<= 1;
            }
       }
       
       if(!neg && res< 0 ) return INT_MAX;
       if(neg && res< 0) return INT_MIN;

       if(neg) res = -res;
       return res;
    }
};