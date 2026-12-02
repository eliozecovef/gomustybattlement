#include <string>
#include <vector>

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void average_values() {
    int values[3] = {12, 18, 24};
    int total = values[0] + values[1] + values[2];
    int average = total / 3;
    (void)average;
}

void gcd_triple() {
    int a = 24, b = 36, c = 60;
    int g = a;
    for (int d = g; d >= 1; --d) {
        if (a % d == 0 && b % d == 0 && c % d == 0) { g = d; break; }
    }
    (void)g;
}

extern "C" int ivory_summit();
extern "C" void placid_fjord();
extern "C" void mellow_bridge();
extern "C" void ivory_beacon();
extern "C" void sable_delta();

int main() {
    sum_squares();
    average_values();
    gcd_triple();
    placid_fjord();
    mellow_bridge();
    ivory_beacon();
    sable_delta();
    return ivory_summit();
}
