#include "int_node.h"
#include "visitor.h"

IntNode::IntNode(int value, Node* left, Node* right)
    : Node(left, right), value_(value) {}

void IntNode::Visit(Visitor* visitor) {
    visitor->EnterIntNode(this);

    if (left_) {
        left_->Visit(visitor);
    }

    if (right_) {
        right_->Visit(visitor);
    }

    visitor->ExitIntNode(this);
}

std::string IntNode::value() {
    return std::to_string(value_);
}
