class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        
        for (int i = 0; i < operations.size(); i++) {
            if (operations[i] == "+") {
                // Get the top two elements
                int top1 = st.top();
                st.pop();
                int top2 = st.top();
                
                // Put the first one back, then push the new sum
                st.push(top1);
                st.push(top1 + top2);
            } 
            else if (operations[i] == "D") {
                // Double the previous score
                st.push(st.top() * 2);
            } 
            else if (operations[i] == "C") {
                // Invalidate the previous score
                st.pop();
            } 
            else {
                // It's a number. Convert string to int and push
                st.push(stoi(operations[i]));
            }
        }
        
        // Sum up all the valid scores remaining in the stack
        int total_sum = 0;
        while (!st.empty()) {
            total_sum += st.top();
            st.pop();
        }
        
        return total_sum;
    }
};