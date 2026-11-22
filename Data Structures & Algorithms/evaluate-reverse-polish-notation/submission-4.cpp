class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> eq;
        for(string& c : tokens){
            if(c == "+"){
                int a = eq.top(); 
                eq.pop();
                int b = eq.top();
                eq.pop();
                eq.push(a+b);
            }
            else if(c == "-"){
                int a = eq.top(); 
                eq.pop();
                int b = eq.top();
                eq.pop();
                eq.push(b-a);
            }
            else if(c == "/"){
                int a = eq.top(); 
                eq.pop();
                int b = eq.top();
                eq.pop();
                eq.push(b/a);
            }
            else if(c == "*"){
                int a = eq.top(); 
                eq.pop();
                int b = eq.top();
                eq.pop();
                eq.push(a*b);
            }else{
                eq.push(stoi(c));
            }
        }
        return eq.top();
    }
};
