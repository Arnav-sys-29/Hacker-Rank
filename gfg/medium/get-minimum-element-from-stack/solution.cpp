class SpecialStack {
  private:
    stack<long long> st;
    long long minEle;

  public:
    SpecialStack() {
        minEle = -1;
    }

    void push(int x) {
        long long val = x;
        if (st.empty()) {
            st.push(val);
            minEle = val;
        } else if (val < minEle) {
            st.push(2 * val - minEle);
            minEle = val;
        } else {
            st.push(val);
        }
    }

    void pop() {
        if (st.empty()) return;

        long long topVal = st.top();
        st.pop();

        if (topVal < minEle) {
            minEle = 2 * minEle - topVal;
        }
    }

    int peek() {
        if (st.empty()) return -1;

        long long topVal = st.top();
        return (topVal < minEle) ? (int)minEle : (int)topVal;
    }

    bool isEmpty() {
        return st.empty();
    }

    int getMin() {
        if (st.empty()) return -1;
        return (int)minEle;
    }
};