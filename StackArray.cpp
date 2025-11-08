#include <iostream>
#include <limits>

const int MAX = 5;
int st[MAX];
int top = -1;

bool push(int v) {
	if (top >= MAX - 1) return false;
	st[++top] = v;
	return true;
}

int pop() {
	if (top < 0) return std::numeric_limits<int>::min();
	return st[top--];
}

int peek() {
	if (top < 0) return std::numeric_limits<int>::min();
	return st[top];
}

int main() {
	std::cout << "Simple stack (capacity=" << MAX << ")\n";

	for (int i = 1; i <= 6; ++i) {
		if (push(i)) std::cout << "pushed " << i << '\n';
		else std::cout << "push " << i << " failed: stack is full\n";
	}

	int x = peek();
	if (x != std::numeric_limits<int>::min()) std::cout << "top = " << x << "\n";

	std::cout << "popping all items:\n";
	while (true) {
		int v = pop();
		if (v == std::numeric_limits<int>::min()) break;
		std::cout << v << '\n';
	}

	if (pop() == std::numeric_limits<int>::min()) std::cout << "pop failed: stack is empty (underflow)\n";
	return 0;
}

