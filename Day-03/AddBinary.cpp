// class Solution {
// public:
//     string addBinary(string a, string b) 
//     {
//         // a aur b ke last index par pointers
//         int i = a.size()-1;
//         int j = b.size()-1;
//         int carry = 0;
//         string ans = "";

//         // Jab tak koi bit ya carry bacha hai
//         while(i>=0 || j>=0 || carry) 
//         {

//             // Pehle carry ko sum me lo
//             int sum = carry; 

//             // Agar a me bit bachi hai to add karo
//             if(i>=0) 
//             {
//                 sum += a[i]-'0';
//                 i--;
//             }

//             // Agar b me bit bachi hai to add karo
//             if(j>=0) 
//             {
//                 sum += b[j]-'0';
//                 j--;
//             }

//             // Current binary digit ko store karo
//             // sum = 0 -> 0
//             // sum = 1 -> 1
//             // sum = 2 -> 0
//             // sum = 3 -> 1
//             ans.push_back((sum%2)+'0');

//             // Naya carry nikalo
//             // sum = 2 ya 3 hone par carry 1 hoga
//             carry = sum/2;
//         }

//         // Digits ulte order me add hui hain
//         reverse(ans.begin(),ans.end());

//         return ans;
//     }
// };

// TC: O(max(n,m))
// SC: O(max(n,m))

#include <iostream>
#include <algorithm>
using namespace std;
    string addBinary(string a, string b) 
    {
        // a aur b ke last index par pointers
        int i = a.size()-1;
        int j = b.size()-1;
        int carry = 0;
        string ans = "";

        // Jab tak koi bit ya carry bacha hai
        while(i>=0 || j>=0 || carry) 
        {

            // Pehle carry ko sum me lo
            int sum = carry; 

            // Agar a me bit bachi hai to add karo
            if(i>=0) 
            {
                sum += a[i]-'0';
                i--;
            }

            // Agar b me bit bachi hai to add karo
            if(j>=0) 
            {
                sum += b[j]-'0';
                j--;
            }

            // Current binary digit ko store karo
            // sum = 0 -> 0
            // sum = 1 -> 1
            // sum = 2 -> 0
            // sum = 3 -> 1
            ans.push_back((sum%2)+'0');

            // Naya carry nikalo
            // sum = 2 ya 3 hone par carry 1 hoga
            carry = sum/2;
        }

        // Digits ulte order me add hui hain
        reverse(ans.begin(),ans.end());

        return ans;
    }
int main(){
    string a,b;
    cout<<"Enter first binary string: ";
    cin>>a;
    cout<<"Enter second binary string: ";
    cin>>b;
    string result=addBinary(a, b);
    cout<<"Sum of binary strings = " <<result<<endl;

    return 0;
}
