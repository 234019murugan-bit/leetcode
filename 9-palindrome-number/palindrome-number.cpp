
class Solution {
public:
    bool isPalindrome(int x) {
        int temp=x;
        long sum=0;
        int r;
        while(temp>0){
        r=temp%10;
        sum =(sum*10)+r;
        temp=temp/10;
        }
       if(x==sum){
        return true;

       }else{
        return false;
       } 
    }
};