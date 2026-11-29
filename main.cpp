#include <string>
#include <vector>

void vector_max() {
    std::vector<int> values;
    values.push_back(11);
    values.push_back(29);
    values.push_back(7);
    int best = values[0];
    for (std::size_t i = 1; i < values.size(); ++i) {
        if (values[i] > best) best = values[i];
    }
    (void)best;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void average_values() {
    int values[3] = {12, 18, 24};
    int total = values[0] + values[1] + values[2];
    int average = total / 3;
    (void)average;
}

extern "C" int ivory_summit();
extern "C" void noble_marble();
extern "C" void golden_cove();
extern "C" void prime_haven();

int main() {
    vector_max();
    sum_squares();
    count_vowels();
    average_values();
    noble_marble();
    golden_cove();
    prime_haven();
    return ivory_summit();
}
