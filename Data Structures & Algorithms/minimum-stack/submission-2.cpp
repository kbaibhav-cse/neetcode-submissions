struct data
{
    int val;
    int min;
};

class MinStack {
    stack<struct data> st;

public:
    MinStack() {
        
    }
    
    void push(int val) {
        struct data st_data;
        if (st.empty())
        {
            st_data.val = val;
            st_data.min = val;
            st.push(st_data);
        }
        else
        {
            struct data top = st.top();
            if (val < top.min)
            {
                st_data.min = val;
            }
            else
            {
                st_data.min = top.min;
            }
            st_data.val = val;
            st.push(st_data);
        }
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top().val;
    }
    
    int getMin() {
        return st.top().min;
    }
};
