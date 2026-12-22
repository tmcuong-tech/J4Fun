#include <iostream>
#include <memory>
#include <vector>

class Notification {
public:
    virtual ~Notification() = default; // safe destruction through base pointer
    virtual void send(const char* message) const = 0;
};

class EmailNotification final : public Notification {
public:
    void send(const char* message) const override {
        std::cout << "Email: " << message << '\n';
    }
};

class SmsNotification : public Notification {
public:
    void send(const char* message) const override {
        std::cout << "SMS: " << message << '\n';
    }
};

void notify_all(const std::vector<std::unique_ptr<Notification>>& channels,
                const char* message) {
    for (const auto& channel : channels) channel->send(message); // dynamic dispatch
}

int main() {
    std::vector<std::unique_ptr<Notification>> channels;
    channels.push_back(std::make_unique<EmailNotification>());
    channels.push_back(std::make_unique<SmsNotification>());
    notify_all(channels, "Your order is ready");
}
