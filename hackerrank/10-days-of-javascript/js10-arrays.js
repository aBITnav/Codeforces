

/**
*   Return the second largest number in the array.
*   @param {Number[]} nums - An array of numbers.
*   @return {Number} The second largest number in the array.
**/
function getSecondLargest(nums) {
    let mx=0,smx=0;
    for(let i in nums){
        if(nums[i]>mx) {
            mx=nums[i];
        }
    }
    for(let i in nums){
        if(nums[i]>smx && nums[i]!=mx) {
            smx=nums[i];
        }
    }
    return smx;
}
