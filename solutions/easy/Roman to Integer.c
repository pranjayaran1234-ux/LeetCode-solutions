// Title: Roman to Integer
            // Difficulty: Easy
            // Language: C
            // Link: https://leetcode.com/problems/roman-to-integer/

    int val[200]={0};
    val['I']=1;
    val['V']=5;
    val['X']=10;
    val['L']=50;
    val['C']=100;
    val['D']=500;
    val['M']=1000;
    int total=0;
    int i=0;
    for(i;s[i]!='\0';i++){
        if (val[s[i]]<val[s[i+1]]){
            total-=val[s[i]];
        }else {
            total+=val[s[i]];
        }
    }
    return total;
}
