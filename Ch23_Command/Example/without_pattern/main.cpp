#include <iostream>
#include <string>
#include <vector>
#include <memory>

class Document {
public:
    void insert(size_t pos, const std::string& text) {
        content_.insert(pos, text);
        operations_.push_back({OpType::INSERT, pos, text});
        redoStack_.clear();
    }

    void erase(size_t pos, size_t len) {
        auto erased = content_.substr(pos, len);
        content_.erase(pos, len);
        operations_.push_back({OpType::ERASE, pos, erased});
        redoStack_.clear();
    }

    const std::string& getContent() const { return content_; }

    void undo() {
        if (operations_.empty()) return;
        auto op = std::move(operations_.back());
        operations_.pop_back();

        if (op.type == OpType::INSERT) {
            content_.erase(op.pos, op.text.length());
        } else {
            content_.insert(op.pos, op.text);
        }
        redoStack_.push_back(std::move(op));
    }

    void redo() {
        if (redoStack_.empty()) return;
        auto op = std::move(redoStack_.back());
        redoStack_.pop_back();

        if (op.type == OpType::INSERT) {
            content_.insert(op.pos, op.text);
        } else {
            content_.erase(op.pos, op.text.length());
        }
        operations_.push_back(std::move(op));
    }

private:
    enum class OpType { INSERT, ERASE };

    struct Operation {
        OpType type;
        size_t pos;
        std::string text;
    };

    std::string content_;
    std::vector<Operation> operations_;
    std::vector<Operation> redoStack_;
};

int main() {
    Document doc;

    std::cout << "=== Without Command Pattern ===" << std::endl;

    doc.insert(0, "Hello");
    std::cout << "Insert 'Hello' at 0: \"" << doc.getContent() << "\"" << std::endl;

    doc.insert(5, " World");
    std::cout << "Insert ' World' at 5: \"" << doc.getContent() << "\"" << std::endl;

    doc.erase(0, 6);
    std::cout << "Delete 6 chars at 0: \"" << doc.getContent() << "\"" << std::endl;

    doc.undo();
    std::cout << "Undo: \"" << doc.getContent() << "\"" << std::endl;

    doc.undo();
    std::cout << "Undo: \"" << doc.getContent() << "\"" << std::endl;

    doc.redo();
    std::cout << "Redo: \"" << doc.getContent() << "\"" << std::endl;

    return 0;
}
