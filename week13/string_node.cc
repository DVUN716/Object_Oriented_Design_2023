#include "string_node.h"
#include "visitor.h"

StringNode::StringNode(std::string value, Node* left, Node* right)
    : Node(left, right), value_(value) {}

void StringNode::Visit(Visitor* visitor) {
    visitor->EnterStringNode(this);

    if (left_) {
        left_->Visit(visitor);
    }

    if (right_) {
        right_->Visit(visitor);
    }

    visitor->ExitStringNode(this);
}

std::string StringNode::value() {
    return value_;
}
