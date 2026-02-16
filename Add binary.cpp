class Solution {
public:
    string addBinary(string a, string b) {

        string temp;

        if(a.size()<b.size()){
            temp=a;
            a=b;
            b=temp;
        }

        int p=a.size();
        int q=b.size();

        string result(p, '0');

        char carry='0';
                     
        for(int i=0 ; i<p ; i++){

            if(q>i){
    
                if(b[q-1-i]=='0' && a[p-1-i]=='0' && carry=='0' ){                      
                    result[p-1-i]='0';                
                }

                else if(b[q-1-i]=='1' && a[p-1-i]=='1' && carry=='1' ){
                    result[p-1-i]='1';
                    carry='1';
        
                }

                else if((b[q-1-i]=='1' && a[p-1-i]=='1')|| (a[p-1-i]=='1'&& carry=='1') || (b[q-1-i]=='1' && carry=='1') ){
                    result[p-1-i]='0';
                    carry='1';
                }

                else {
                    result[p-1-i]='1';
                    carry='0';
                }
            }

            else{
                  
                if(a[p-1-i]=='0' && carry=='0' ){
                    result[p-1-i]='0';
                }

                else if(a[p-1-i]=='1' && carry=='1' ){
                    result[p-1-i]='0';
                    carry='1';
                }

                else {
                    result[p-1-i]='1';
                    carry='0';
                }
           }
        }   

        string r(p+1, '1');

        if(carry=='0'){
            return result;
        }

        else{
            for(int i=0; i<p ; i++){
                r[i+1]=result[i];
            }

            return r;
        }
    }  
};
