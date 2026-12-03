#include <string>
#include <vector>

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void count_down() {
    int acc = 0;
    for (int i = 8; i > 0; --i) acc += i;
    (void)acc;
}

void average_values() {
    int values[3] = {12, 18, 24};
    int total = values[0] + values[1] + values[2];
    int average = total / 3;
    (void)average;
}

extern "C" int prime_vale();
extern "C" void quiet_harbor();
extern "C" void amber_meadow();
extern "C" void clever_fjord();
extern "C" void quiet_marble();

int main() {
    sum_squares();
    count_down();
    average_values();
    quiet_harbor();
    amber_meadow();
    clever_fjord();
    quiet_marble();
    return prime_vale();
}
