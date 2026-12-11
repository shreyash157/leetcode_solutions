int missingNumber(int* nums, int numsSize) {
    int mnum = nums[numsSize-1];
    
for(int i = 0;i<numsSize-1;i++){

    for(int j=0;j<numsSize-i-1;j++){

            if(nums[j]>nums[j+1]){  
                int temp = nums[j]; 
                nums[j] = nums[j+1];
                nums[j+1] = temp;
            }
}

}
if (nums[0] != 0) {
        return 0;
    }

    // Check for a gap between adjacent elements (stop at numsSize - 1)
    for (int i = 0; i < numsSize - 1; i++) {
        if (nums[i + 1] - nums[i] != 1) {
            return nums[i] + 1;
            break;
        }
    }

    // Edge case 2: numsSize is missing (e.g., [0, 1] -> returns 2)
    return numsSize;
}
