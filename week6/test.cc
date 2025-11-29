#include "gtest/gtest.h"
#include "node.h"
#include "int_node.h"
#include "string_node.h"
#include "tree_util.h"

class NodeTest : public ::testing::Test {
 protected:
  void SetUp() override { }
  void TearDown() override { }
};

TEST_F(NodeTest, PreOrderTest1) {
  TreeUtil* util = TreeUtil::GetInstance();
  Node* root = new IntNode(10,
        new IntNode(5,
            nullptr, nullptr),
        new IntNode(15,
            nullptr, nullptr));
  EXPECT_EQ(util->PreOrderTraversal(root), "10,5,15");
}

TEST_F(NodeTest, PreOrderTest2) {
  TreeUtil* util = TreeUtil::GetInstance();
  Node* root = new StringNode("10",
        new StringNode("5",
            nullptr, nullptr),
        new StringNode("15",
            nullptr, nullptr));
  EXPECT_EQ(util->PreOrderTraversal(root), "10,5,15");
}

TEST_F(NodeTest, PreOrderTest3) {
  TreeUtil* util = TreeUtil::GetInstance();
  Node* root = new IntNode(10,
        new StringNode("5",
            nullptr, nullptr),
        new StringNode("15",
            new IntNode(20,
                nullptr, nullptr),
            new IntNode(25,
                nullptr, nullptr)));
  EXPECT_EQ(util->PreOrderTraversal(root), "10,5,15,20,25");
}

TEST_F(NodeTest, InOrderTest1) {
  TreeUtil* util = TreeUtil::GetInstance();
  Node* root = new IntNode(10,
        new IntNode(5,
            nullptr, nullptr),
        new IntNode(15,
            new IntNode(20,
                nullptr, nullptr),
            new IntNode(25,
                nullptr, nullptr)));
  EXPECT_EQ(util->InOrderTraversal(root), "5,10,20,15,25");
}

TEST_F(NodeTest, InOrderTest2) {
  TreeUtil* util = TreeUtil::GetInstance();
  Node* root = new StringNode("1",
        new StringNode("2",
            nullptr, nullptr),
        new StringNode("3",
            new StringNode("4",
                nullptr, nullptr),
            new StringNode("5",
                nullptr, nullptr)));
  EXPECT_EQ(util->InOrderTraversal(root), "2,1,4,3,5");
}

TEST_F(NodeTest, InOrderTest3) {
  TreeUtil* util = TreeUtil::GetInstance();
  Node* root = new StringNode("",
        new StringNode("2",
            nullptr, nullptr),
        new IntNode(3,
            new StringNode("4",
                nullptr, nullptr),
            new IntNode(5,
                nullptr, nullptr)));
  EXPECT_EQ(util->InOrderTraversal(root), "2,,4,3,5");
}

TEST_F(NodeTest, PostOrderTest1) {
  TreeUtil* util = TreeUtil::GetInstance();
  Node* root = new IntNode(10,
        new IntNode(5,
            nullptr, nullptr),
        new IntNode(15,
            new IntNode(20,
                nullptr, nullptr),
            new IntNode(25,
                nullptr, nullptr)));
  EXPECT_EQ(util->PostOrderTraversal(root), "5,20,25,15,10");
}

TEST_F(NodeTest, PostOrderTest2) {
  TreeUtil* util = TreeUtil::GetInstance();
  Node* root = new StringNode("23",
        new StringNode("7",
            nullptr, nullptr),
        new StringNode("33",
            new StringNode("4",
                nullptr, nullptr),
            new StringNode("",
                new StringNode("9",
                nullptr, nullptr), nullptr)));
  EXPECT_EQ(util->PostOrderTraversal(root), "7,4,9,,33,23");
}

TEST_F(NodeTest, PostOrderTest3) {
  TreeUtil* util = TreeUtil::GetInstance();
  Node* root = new StringNode("29",
        new IntNode(12,
            new IntNode(2,
            nullptr, nullptr),
            new StringNode("47",
            new IntNode(38,
            nullptr, nullptr), nullptr)),
        new IntNode(41,
            new StringNode("18",
                nullptr, nullptr), nullptr));
  EXPECT_EQ(util->PostOrderTraversal(root), "2,38,47,12,18,41,29");
}
