bool isPowerOfTwo(int n) {
 int sum = 0;
 if(n<=0) return false;
 else{
while(n > 1){
    sum += n%2;
        n/=2;

}
if(sum + 1 != 1)return false;
else return true;   
}
}

