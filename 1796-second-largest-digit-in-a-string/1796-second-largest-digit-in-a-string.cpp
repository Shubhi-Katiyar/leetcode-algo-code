class Solution {
public:
    int secondHighest(string s) {
       int largest = -1;
        int secondlargest = -1;
        for(char ch:s){
            if(ch>='0'&&ch<='9'){
                int d=ch-'0';
                if(d>largest){
                    secondlargest=largest;
                    largest=d;
                }
                else if(d<largest&&d>secondlargest){
                    secondlargest=d;
                }
            }
        }
        return secondlargest;
    }
};