class Solution {
public:
    int reverseBits(int n) {
        long int bin[32];

        for(int i=0; i<32; i++){
            bin[i]=pow(2,i);
        }

        int j=0;
        int bin1[32];

        for(int i=31 ; i>=0 ; i--){
            if(bin[i]>n){
                bin1[j]=0;
            }
            else{
                bin1[j]=1;
                n=n-bin[i];
            }
            
            j++;
        }

        int res=0;
        
        for(int i=0; i<32 ; i++){
            res+=(bin1[i]*bin[i]);
        }
        
        cout<<res<<endl;

        return res;
    }
};
