
function getMaxLessThanK(n, k){
    let mx=0;
    for(let i=1;i<=n;i++){
        for(let j=1;j<i;j++){
            if((i&j)<k && (i&j)>mx)
                mx=i&j;
        }
    }
    return mx;
}
