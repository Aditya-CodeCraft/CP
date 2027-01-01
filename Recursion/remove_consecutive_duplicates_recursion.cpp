// Question: Remove consecutive duplicate characters from a string using recursion (e.g. "aabccba" -> "abcba").
#include <iostream>
#include<string.h>
using namespace std;

void rem(char *s, int i, int j){ //i=reads , j=writes   0(n) T.C    Goated one

    if(s[i]=='\0')
    {
        s[j]='\0';
        return;
    }
    
    if(j>0 && s[i]==s[j-1]) //agr ek char h toh j-1 dikkat(invalid reference) ho jayea
        rem(s,i+1,j);
    
    else
    {
        s[j]=s[i];
        rem(s,i+1,j+1);
    }
}

// void rem(char *inp)  //0(n^2)
// {
//     int l=strlen(inp);
//     if(l==0 || l==1)
//         return;
        
//     if(inp[0]==inp[1])
//     {
//         for(int i=1;i<=l;i++)  // i=0 to l-1
//             inp[i-1]=inp[i];  // inp[i]=inp[i+1]
    
//         rem(inp); //rem(inp+1) nhi hoga coz string already updated h
//     }
    
//     rem(inp+1);
// }
    

int main()
{
    char arr[30];
    cin.getline(arr,30);
    rem(arr,0,0);
    // rem(arr);
    cout<<arr;
    //aabccd > abcd 

}



-------------------------------------------------------------prior one below---------------------------------------------------------------------------------
#include<iostream>
#include<string.h>
using namespace std;

void continuous_duplic_removal(char *input){
    int l=strlen(input);
    
    if(l==0 || l==1)    return;
    
    if(input[0]==input[1]) //1st matches to 2nd means duplicate found
    {
        for(int i=1;i<=l;i++)
            input[i-1]=input[i];
        //iske baad string already got updated
        
        continuous_duplic_removal(input);
        
    }
    else
    continuous_duplic_removal(input+1);
    
}


int main(){
    char p[15];
    cin>>p;  //one imp note cin stops input at first white space
    continuous_duplic_removal(p);
    cout<<"The non continuous new string is: "<<p ;
}
