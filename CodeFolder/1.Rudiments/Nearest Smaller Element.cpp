// Previous Greater Element
void build_pre(vector<int> &input, vector<int> &pre, int n) {
    vector<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && input[st.back()] <= input[i])
            st.pop_back();

        pre[i] = st.empty() ? -1 : st.back();
        st.push_back(i);
    }
}

// Next Greater Element
void build_post(vector<int> &input, vector<int> &post, int n) {
    vector<int> st;

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && input[st.back()] <= input[i])
            st.pop_back();

        post[i] = st.empty() ? n : st.back();
        st.push_back(i);
    }
}