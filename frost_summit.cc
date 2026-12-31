#include "frost_summit.hh"

void count_three_sum_zero() {
    int values[9] = {-4, -1, -1, 0, 1, 2, 3, 5, -2};
    for (int i = 0; i < 9; ++i)
        for (int j = i + 1; j < 9; ++j)
            if (values[j] < values[i]) { int t = values[i]; values[i] = values[j]; values[j] = t; }
    int triples = 0;
    for (int i = 0; i < 7; ++i) {
        int lo = i + 1, hi = 8;
        while (lo < hi) {
            int sum = values[i] + values[lo] + values[hi];
            if (sum == 0) { ++triples; ++lo; --hi; }
            else if (sum < 0) ++lo;
            else --hi;
        }
    }
    (void)triples;
}

void sum_triangular_reciprocals() {
    double sum = 0.0;
    for (int k = 1; k <= 500; ++k) {
        double tri = k * (k + 1) / 2.0;
        sum += 1.0 / tri;
    }
    double limit_gap = 2.0 - sum;
    (void)limit_gap;
}

void count_lfu_cache_hits() {
    const int capacity = 2;
    std::vector<int> keys, freq, age;
    int hits = 0, tick = 0;
    for (int key : {2, 2, 1, 3, 2, 3, 4, 3}) {
        tick++;
        int pos = -1;
        for (std::size_t i = 0; i < keys.size(); ++i) if (keys[i] == key) pos = static_cast<int>(i);
        if (pos >= 0) { hits++; freq[pos]++; age[pos] = tick; continue; }
        if (static_cast<int>(keys.size()) == capacity) {
            int victim = 0;
            for (std::size_t i = 1; i < keys.size(); ++i)
                if (freq[i] < freq[victim] || (freq[i] == freq[victim] && age[i] < age[victim])) victim = static_cast<int>(i);
            keys.erase(keys.begin() + victim); freq.erase(freq.begin() + victim); age.erase(age.begin() + victim);
        }
        keys.push_back(key); freq.push_back(1); age.push_back(tick);
    }
    int result = hits;
    (void)result;
}

void compute_triangle_centroid() {
    long long xs[3] = {1, 7, 4};
    long long ys[3] = {2, 3, 9};
    long long sum_x = xs[0] + xs[1] + xs[2];
    long long sum_y = ys[0] + ys[1] + ys[2];
    long long centroid_x_milli = sum_x * 1000 / 3;
    long long centroid_y_milli = sum_y * 1000 / 3;
    long long result = centroid_x_milli * 100000 + centroid_y_milli;
    (void)result;
}
