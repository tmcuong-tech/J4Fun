#include <cmath>
#include <cctype>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

class ArrayStack {
public:
    explicit ArrayStack(std::size_t capacity) : data_(capacity), size_(0) {}
    bool empty() const { return size_ == 0; }
    void push(int value) {
        if (size_ == data_.size()) throw std::overflow_error("stack day");
        data_[size_++] = value;
    }
    int pop() {
        if (empty()) throw std::underflow_error("stack rong");
        return data_[--size_];
    }
    int top() const {
        if (empty()) throw std::underflow_error("stack rong");
        return data_[size_ - 1];
    }
private:
    std::vector<int> data_;
    std::size_t size_;
};

struct StackNode { int value; StackNode* next; };
class LinkedStack {
public:
    ~LinkedStack() { while (top_) pop(); }
    bool empty() const { return top_ == nullptr; }
    void push(int value) { top_ = new StackNode{value, top_}; }
    int pop() {
        if (empty()) throw std::underflow_error("stack rong");
        StackNode* old = top_;
        int value = old->value;
        top_ = old->next;
        delete old;
        return value;
    }
private:
    StackNode* top_ = nullptr;
};

bool balanced_parentheses(const std::string& text) {
    std::vector<char> stack;
    for (char c : text) {
        if (c == '(' || c == '[' || c == '{') stack.push_back(c);
        else if (c == ')' || c == ']' || c == '}') {
            if (stack.empty()) return false;
            char open = stack.back(); stack.pop_back();
            if ((c == ')' && open != '(') || (c == ']' && open != '[') ||
                (c == '}' && open != '{')) return false;
        }
    }
    return stack.empty();
}

std::vector<std::string> tokenize(const std::string& expression) {
    std::vector<std::string> tokens;
    for (std::size_t i = 0; i < expression.size();) {
        if (std::isspace(static_cast<unsigned char>(expression[i]))) { ++i; continue; }
        if (std::isdigit(static_cast<unsigned char>(expression[i]))) {
            std::size_t j = i;
            while (j < expression.size() && std::isdigit(static_cast<unsigned char>(expression[j]))) ++j;
            tokens.push_back(expression.substr(i, j - i)); i = j;
        } else {
            tokens.emplace_back(1, expression[i++]);
        }
    }
    return tokens;
}

int precedence(const std::string& op) {
    if (op == "^") return 3;
    if (op == "*" || op == "/") return 2;
    if (op == "+" || op == "-") return 1;
    return 0;
}

std::string infix_to_postfix(const std::string& expression) {
    std::vector<std::string> operators, output;
    for (const auto& token : tokenize(expression)) {
        if (!token.empty() && std::isdigit(static_cast<unsigned char>(token[0]))) {
            output.push_back(token);
        } else if (token == "(") {
            operators.push_back(token);
        } else if (token == ")") {
            while (!operators.empty() && operators.back() != "(") {
                output.push_back(operators.back()); operators.pop_back();
            }
            if (operators.empty()) throw std::invalid_argument("ngoac khong khop");
            operators.pop_back();
        } else {
            if (precedence(token) == 0) throw std::invalid_argument("toan tu khong ho tro");
            // ^ associativity phải: không pop một ^ có cùng độ ưu tiên.
            while (!operators.empty() && operators.back() != "(" &&
                   (precedence(operators.back()) > precedence(token) ||
                    (precedence(operators.back()) == precedence(token) && token != "^"))) {
                output.push_back(operators.back()); operators.pop_back();
            }
            operators.push_back(token);
        }
    }
    while (!operators.empty()) {
        if (operators.back() == "(") throw std::invalid_argument("ngoac khong khop");
        output.push_back(operators.back()); operators.pop_back();
    }
    std::ostringstream result;
    for (std::size_t i = 0; i < output.size(); ++i) result << (i ? " " : "") << output[i];
    return result.str();
}

double apply(double left, double right, const std::string& op) {
    if (op == "+") return left + right;
    if (op == "-") return left - right;
    if (op == "*") return left * right;
    if (op == "/") {
        if (right == 0) throw std::domain_error("chia cho 0");
        return left / right;
    }
    if (op == "^") return std::pow(left, right);
    throw std::invalid_argument("toan tu khong ho tro");
}

double evaluate_postfix(const std::string& expression) {
    std::istringstream input(expression);
    std::vector<double> stack;
    std::string token;
    while (input >> token) {
        if (std::isdigit(static_cast<unsigned char>(token[0]))) stack.push_back(std::stod(token));
        else {
            if (stack.size() < 2) throw std::invalid_argument("bieu thuc postfix sai");
            double right = stack.back(); stack.pop_back();
            double left = stack.back(); stack.pop_back();
            stack.push_back(apply(left, right, token));
        }
    }
    if (stack.size() != 1) throw std::invalid_argument("bieu thuc postfix sai");
    return stack.back();
}

double evaluate_prefix(const std::string& expression) {
    std::istringstream input(expression);
    std::vector<std::string> tokens;
    std::string token;
    while (input >> token) tokens.push_back(token);
    std::vector<double> stack;
    for (auto it = tokens.rbegin(); it != tokens.rend(); ++it) {
        if (std::isdigit(static_cast<unsigned char>((*it)[0]))) stack.push_back(std::stod(*it));
        else {
            if (stack.size() < 2) throw std::invalid_argument("bieu thuc prefix sai");
            double left = stack.back(); stack.pop_back();
            double right = stack.back(); stack.pop_back();
            stack.push_back(apply(left, right, *it));
        }
    }
    if (stack.size() != 1) throw std::invalid_argument("bieu thuc prefix sai");
    return stack.back();
}

int main() {
    ArrayStack array_stack(4);
    array_stack.push(10); array_stack.push(20);
    std::cout << "Array stack pop: " << array_stack.pop() << '\n';
    LinkedStack linked_stack;
    linked_stack.push(7); linked_stack.push(9);
    std::cout << "Linked stack pop: " << linked_stack.pop() << '\n';

    const std::string text = "stack";
    LinkedStack chars;
    for (char c : text) chars.push(c);
    std::cout << "Reversed string: ";
    while (!chars.empty()) std::cout << static_cast<char>(chars.pop());
    std::cout << '\n';

    std::cout << "{a + [b * (c + d)]} balanced? "
              << (balanced_parentheses("{a + [b * (c + d)]}") ? "yes" : "no") << '\n';
    std::string postfix = infix_to_postfix("(2 + 3) * 4 - 8 / 2");
    std::cout << "Postfix: " << postfix << " = " << evaluate_postfix(postfix) << '\n';
    std::cout << "Prefix  + 9 * 2 3 = " << evaluate_prefix("+ 9 * 2 3") << '\n';
}
