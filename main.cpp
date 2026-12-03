#include <string>
#include <vector>

void average_values() {
    int values[3] = {12, 18, 24};
    int total = values[0] + values[1] + values[2];
    int average = total / 3;
    (void)average;
}

void sort_small() {
    int values[4] = {9, 3, 7, 1};
    for (int i = 0; i < 4; ++i) {
        for (int j = i + 1; j < 4; ++j) {
            if (values[j] < values[i]) {
                int t = values[i];
                values[i] = values[j];
                values[j] = t;
            }
        }
    }
    (void)values[0];
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
}

void is_even() {
    int n = 256;
    bool even = (n % 2 == 0);
    (void)even;
}

extern "C" int ivory_summit();
extern "C" void calm_lantern();
extern "C" void bright_thorn();

int main() {
    average_values();
    sort_small();
    count_spaces();
    shift_left();
    is_even();
    calm_lantern();
    bright_thorn();
    return ivory_summit();
}
