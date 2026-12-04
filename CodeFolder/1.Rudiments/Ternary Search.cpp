int left = 1, right = 800000;
 
while(right - left >= 0){
    int mid1 = left + (right - left) / 3;
    int mid2 = right - (right - left) / 3;
 
    ld val_l = func(mid1, x, y);
    ld val_r = func(mid2, x, y);
 
    if(val_l > val_r){
        left = mid1 + 1;
        res = val_r;
    }
    else{
        right = mid2 - 1; 
        res = val_l;
    }
}