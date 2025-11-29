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
        std::string value = node->value();
        result += value;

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

        std::string value = node->value();
        result += value;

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

        std::string value = node->value();
        result += value;
    }

    return result;
}

TreeUtil::TreeUtil() {}

TreeUtil* TreeUtil::instance_ = nullptr;
