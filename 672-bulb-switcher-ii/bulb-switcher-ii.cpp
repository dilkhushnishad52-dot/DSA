class Solution {
public:
    int flipLights(int n, int presses) {

        unordered_set<int> st;

        for(int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            if(cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            int state = 0;

            for(int i = 0; i < min(n, 6); i++) {

                int bulb = i + 1;
                bool on = true;

                if(mask & 1)
                    on = !on;

                if((mask & 2) && bulb % 2 == 0)
                    on = !on;

                if((mask & 4) && bulb % 2 == 1)
                    on = !on;

                if((mask & 8) && bulb % 3 == 1)
                    on = !on;

                if(on)
                    state |= (1 << i);
            }

            st.insert(state);
        }

        return st.size();
    }
};