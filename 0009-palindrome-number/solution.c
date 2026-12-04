bool isPalindrome(int x) {
    if(x<0)  return false;
    
    
    long long  revnum = 0;
    int temp = x;
    while(temp>0){
    revnum = revnum*10 + temp%10;
    temp /= 10;
    }

    return revnum == x;

    
    }
    

