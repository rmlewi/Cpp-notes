// https://stackoverflow.com/questions/75829063/can-i-use-stdgenerator-in-a-c20-project-to-generate-a-range-view

import std;

std::generator<int> fibonacci() {
    int a = 0;
    int b = 1;
    co_yield a;
    while (true) {
        co_yield a = std::exchange(b, a + b);
    }
}

int main() {
    for (auto const& v: fibonacci() | std::views::take(10)) {
        std::print("{} ", v);
    }
    std::print("\n");
}
