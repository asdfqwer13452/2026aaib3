//week13-3.cpp 學習計畫 Math 第8題(倒數最後1題)
//LeetCode 50. Pow(x, n)
class Solution {
public://陷阱4: int有最大範圍, -2147483648轉正,會爆炸,e改用「很長很長」的整數
    double myPow(double x, long long int n) {// 今天會改到這行喔
        cout<<"現在x:"<<x<<"跟n:"<<n<<"\n";//請印出這行 看n的變化
        if(n==0) return 1;
        //陷阱2:n有負的
        if(n<0) return 1/myPow(x,-n); //負負得正
        double half =myPow(x,n/2);//用「函式呼叫函式」來解這題
        if(n%2==0) return half*half;
        else return half*x*half;
        //陷阱1:有小數點
        //int ans=1//錯誤的寫法，寫一次
        //double ans=1;
        //陷阱3: n可能超級大 -2^31 <= n <= 2^31-1
        //for(int i=0;i<n;i++){//錯誤的寫法，寫一次
        //    ans=ans*x;//錯誤的寫法，寫一次
        //}//錯誤的寫法，寫一次
        //return ans;//錯誤的寫法，寫一次
    }
};
