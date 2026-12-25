class Solution {
public:
    set<vector<int>> st;

    void button1(vector<int> & bulb){
        for(int i =0 ; i < bulb.size() ; i++){
            bulb[i] ^= 1;
        }
    }
    void button2(vector<int> &bulb){
        for(int i =0; i< bulb.size() ;i = i+2){
            bulb[i] ^= 1;
        }
    }
    void button3(vector<int> &bulb){
        for(int i =1; i< bulb.size() ;i = i+2){
            bulb[i] ^= 1;
        }
    }
    void button4(vector<int> &bulb){
        for(int i =0 ; i< bulb.size() ;i+= 3){
            bulb[i] ^= 1;
        }
    }
    void solve(vector<int>& bulb, int presses){
        if(presses == 0) {
            st.insert(bulb);
            return;
        }
        button1(bulb);
        solve(bulb, presses -1);
        button1(bulb);

        button2(bulb);
        solve(bulb , presses-1);
        button2(bulb);

        button3(bulb);
        solve(bulb, presses -1);;
        button3(bulb);

        button4(bulb);
        solve(bulb , presses -1);
        button4(bulb);

    }
    int flipLights(int n, int presses) {
        st.clear();
        vector<int> bulb(n ,1);
        solve(bulb, presses);
        return st.size();
       

    }
};


/*
LeetCode 672: Bulb Switcher II

Approach: Parity Optimization + Enumeration + Set

Initially, all n bulbs are ON (1).

Button operations (0-based indexing):
- Button 1: Flip all bulbs (0, 1, 2, 3...).
- Button 2: Flip even-numbered bulbs (1, 3, 5...).
- Button 3: Flip odd-numbered bulbs (0, 2, 4...).
- Button 4: Flip bulbs numbered 3k+1 (0, 3, 6...).

XOR operation:
    bulb[i] ^= 1;
    1 becomes 0 and 0 becomes 1.

Key Observations:

1. Pressing the same button twice cancels its effect.
   Even number of presses = No effect.
   Odd number of presses  = One press.
   The order of button presses does not matter.

2. Instead of exploring 4^presses combinations using
   recursion, consider each button either 0 or 1 time.

3. Use four nested loops (a, b, c, d).
   Each variable represents one button.
   Each loop runs twice (0 and 1).
   Total combinations = 2 * 2 * 2 * 2 = 16.

4. count = a + b + c + d;
   Counts the number of selected buttons.

5. if(count > presses) continue;
   We cannot use more presses than allowed.

6. if((presses - count) % 2 != 0) continue;
   The question requires EXACTLY 'presses' operations.
   Remaining presses must be even because pressing
   any button twice cancels its effect.

   Example:
   presses = 5, count = 3 -> remaining = 2 -> Valid.
   presses = 5, count = 2 -> remaining = 3 -> Invalid.

7. vector<int> bulb(n, 1);
   Create a fresh configuration for every valid
   combination because initially all bulbs are ON.

8. Apply the selected buttons:
   if(a == 1) button1(bulb);
   if(b == 1) button2(bulb);
   if(c == 1) button3(bulb);
   if(d == 1) button4(bulb);

9. set<vector<int>> st;
   Different button combinations can produce the
   same configuration.

   Example:
   Button 1 and (Button 2 + Button 3)
   both flip all bulbs.

   A set automatically removes duplicate states.

10. n = min(n, 6);
    Button patterns repeat after every 6 bulbs.
    Button 1 period = 1
    Button 2 period = 2
    Button 3 period = 2
    Button 4 period = 3

    LCM(1, 2, 3) = 6.

    Therefore, checking the first 6 bulbs is enough
    to distinguish all possible configurations.

11. return st.size();
    Returns the total number of unique configurations.

Complexity:
    Total combinations = 16
    Maximum bulbs checked = 6
    Time Complexity  = O(1)
    Space Complexity = O(1)

Concept to Remember:
Whenever an operation cancels itself when performed
twice, consider odd/even occurrences (parity) instead
of simulating every operation.
*/
class Solution {
public:
    set<vector<int>> st;

    void button1(vector<int> & bulb){
        for(int i =0 ; i < bulb.size() ; i++){
            bulb[i] ^= 1;
        }
    }
    void button2(vector<int> &bulb){
        for(int i =0; i< bulb.size() ;i = i+2){
            bulb[i] ^= 1;
        }
    }
    void button3(vector<int> &bulb){
        for(int i =1; i< bulb.size() ;i = i+2){
            bulb[i] ^= 1;
        }
    }
    void button4(vector<int> &bulb){
        for(int i =0 ; i< bulb.size() ;i+= 3){
            bulb[i] ^= 1;
        }
    }
    
    int flipLights(int n, int presses) {
        n = min(n ,6);
        set<vector<int>> st;
        for(int a = 0 ; a<=1; a++){
            for(int b= 0 ;  b <= 1; b++){
                for(int c= 0; c <=1 ;c++){
                    for(int d =0 ; d <= 1; d++){
                        int count = a+ b+ c +d;
                        if(count > presses) continue;
                        if((presses - count ) % 2 != 0) continue;
                        vector<int> bulb ( n,1);
                        if(a==1) button1(bulb);
                        if(b==1) button2(bulb);
                        if(c==1) button3(bulb);
                        if(d==1) button4(bulb);
                        st.insert(bulb);
                    }
                }
            }
        }
       return st.size();

    }
};

