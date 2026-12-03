   #include<bits/stdc++.h>
   using namespace std;

   // BRUTE FORCE 
   string addBinary(string a, string b) {
        int number1 =0;
        int number2 =0;
        int pw=1;
        int pw1 =1;
        for(int i=a.length()-1;i>=0;--i){
           number1 = number1+ (a[i]-'0')*pw;
           pw = pw*2;
        }
        cout<<number1<<endl;
        for(int j=b.length()-1;j>=0;--j){
           number2 = number2+ (b[j]-'0')*pw1;
           pw1 = pw1*2;
        }
        cout<<number2<<endl;

        int sumnum = number2+number1;
        cout<<sumnum<<endl;
        if(sumnum==0) return "0";
        string binary;
        while(sumnum!=0){
            binary+=sumnum%2+'0';
            sumnum=sumnum/2;
        }
        reverse(binary.begin(),binary.end());
        return binary;


        // adding by postion effect;
        // cosidering both nubmer have same number;
        int sum=0;
        int carry=0;
        for(int i=0;i<a.length();i++){
         if(a[i]+b[i]+carry<=1){
            
         }
        }




    }

    //optimising
    

int main(){
 string a="1010";
 string b="1011";
 cout<<addBinary(a,b);




    return 0;
}
