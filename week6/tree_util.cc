#include "tree_util.h"
#include "int_node.h"
#include "string_node.h"

TreeUtil* TreeUtil::GetInstance() {
    if (instance_ == nullptr) {
        instance_ = new TreeUtil();
    }

    return instance_;
}

const std::string TreeUtil::PreOrderTraversal(const Node* node) const {
    std::string result;

    if (node) {
        if (const IntNode* intNode = dynamic_cast<const IntNode*>(node)) {
            std::string value = std::to_string(intNode->value());
            result += value;
        } else if (const StringNode* strNode
                    = dynamic_cast<const StringNode*>(node)) {
            std::string value = strNode->value();
            result += value;
        } else {
            std::cout << "Failed to cast to valid node type." << std::endl;
        }

        std::string leftResult = PreOrderTraversal(node->left());
        std::string rightResult = PreOrderTraversal(node->right());

        if (!leftResult.empty()) {
            result += "," + leftResult;
        }

        if (!rightResult.empty()) {
            result += "," + rightResult;
        }
    }

    return result;
}

const std::string TreeUtil::InOrderTraversal(const Node* node) const {
    std::string result;

    if (node) {
        std::string leftResult = InOrderTraversal(node->left());

        if (!leftResult.empty()) {
            result += leftResult + ",";
        }

        if (const IntNode* intNode = dynamic_cast<const IntNode*>(node)) {
            std::string value = std::to_string(intNode->value());
            result += value;
        } else if (const StringNode* strNode
                    = dynamic_cast<const StringNode*>(node)) {
            std::string value = strNode->value();
            result += value;
        } else {
            std::cout << "Failed to cast to valid node type." << std::endl;
        }

        std::string rightResult = InOrderTraversal(node->right());

        if (!rightResult.empty()) {
            result += "," + rightResult;
        }
    }

    return result;
}

const std::string TreeUtil::PostOrderTraversal(const Node* node) const {
    std::string result;

    if (node) {
        std::string leftResult = PostOrderTraversal(node->left());
        std::string rightResult = PostOrderTraversal(node->right());

        if (!leftResult.empty()) {
            result += leftResult + ",";
        }

        if (!rightResult.empty()) {
            result += rightResult + ",";
        }

        if (const IntNode* intNode = dynamic_cast<const IntNode*>(node)) {
            std::string value = std::to_string(intNode->value());
            result += value;
        } else if (const StringNode* strNode
                    = dynamic_cast<const StringNode*>(node)) {
            std::string value = strNode->value();
            result += value;
        } else {
            std::cout << "Failed to cast to valid node type." << std::endl;
        }
    }

    return result;
}

TreeUtil::TreeUtil() {}

TreeUtil* TreeUtil::instance_ = nullptr;
