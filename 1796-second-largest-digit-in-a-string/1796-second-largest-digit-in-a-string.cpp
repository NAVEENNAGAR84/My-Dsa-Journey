class Solution {
public:
    int secondHighest(string s) {
        
        int first_largest=INT_MIN;
        int second_largest=INT_MIN;
    for(int i=0;i<s.size();i++)
    {
        if(isdigit(s[i]))
        {
            if((s[i]-'0')>first_largest)
            {
                 second_largest=first_largest;
                  first_largest=s[i]-'0';
               
            }
            else if(s[i]-'0'>second_largest && (s[i]-'0')<first_largest)
             {
                second_largest=s[i]-'0';
             }
            
        }
        
    }
     if(second_largest==INT_MIN)
           return -1;

    return second_largest;


    }
};