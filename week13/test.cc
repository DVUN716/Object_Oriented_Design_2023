#include "gtest/gtest.h"
#include "node.h"
#include "int_node.h"
#include "string_node.h"
#include "visitor.h"
#include "postorder_traversal.h"
#include "preorder_traversal.h"

class PreorderTraversalTest : public ::testing::Test {
 protected:
  void SetUp() override { }
  void TearDown() override { }
  PreorderTraversal preorderTraversal;
};

TEST_F(PreorderTraversalTest, PreTest) {
    Node* root = new IntNode(3,
        new StringNode("hi", nullptr, nullptr),
        new IntNode(-42,
            new IntNode(0, nullptr, nullptr),
            new StringNode("bye", nullptr, nullptr)));

    root->Visit(&preorderTraversal);

    std::string expectedResult = "(Int 3) :: (String hi) :: (Int -42) "
    ":: (Int 0) :: (String bye)";
    EXPECT_EQ(preorderTraversal.Result(), expectedResult);
}

TEST_F(PreorderTraversalTest, PreTest2) {
    Node* root = new IntNode(5,
        new StringNode("apple", nullptr, nullptr),
        new IntNode(8,
            new IntNode(2, nullptr, nullptr),
            new StringNode("orange", nullptr, nullptr)));

    root->Visit(&preorderTraversal);

    std::string expectedResult = "(Int 5) :: (String apple) :: (Int 8) "
    ":: (Int 2) :: (String orange)";
    EXPECT_EQ(preorderTraversal.Result(), expectedResult);
}

TEST_F(PreorderTraversalTest, PreTest3) {
    Node* root = new IntNode(10,
        new StringNode("alpha", nullptr, nullptr),
        new IntNode(15,
            new IntNode(12, nullptr, nullptr),
            new StringNode("beta", nullptr, nullptr)));

    root->Visit(&preorderTraversal);

    std::string expectedResult = "(Int 10) :: (String alpha) :: (Int 15) "
    ":: (Int 12) :: (String beta)";
    EXPECT_EQ(preorderTraversal.Result(), expectedResult);
}

TEST_F(PreorderTraversalTest, PreTest4) {
    Node* root = new IntNode(7,
        new StringNode("dog", nullptr, nullptr),
        new IntNode(14,
            new IntNode(9, nullptr, nullptr),
            new StringNode("cat", nullptr, nullptr)));

    root->Visit(&preorderTraversal);

    std::string expectedResult = "(Int 7) :: (String dog) :: (Int 14) "
    ":: (Int 9) :: (String cat)";
    EXPECT_EQ(preorderTraversal.Result(), expectedResult);
}

TEST_F(PreorderTraversalTest, PreTest5) {
    Node* root = new IntNode(15,
        new StringNode("elephant", nullptr, nullptr),
        new IntNode(30,
            new IntNode(20,
                new StringNode("lion", nullptr, nullptr),
                new IntNode(25, nullptr, nullptr)),
            new StringNode("tiger", nullptr, nullptr)));

    root->Visit(&preorderTraversal);

    std::string expectedResult = "(Int 15) :: (String elephant) "
    ":: (Int 30) :: (Int 20) :: (String lion) :: (Int 25) :: (String tiger)";
    EXPECT_EQ(preorderTraversal.Result(), expectedResult);
}

class PostorderTraversalTest : public ::testing::Test {
 protected:
  void SetUp() override { }
  void TearDown() override { }
  PostorderTraversal postorderTraversal;
};

TEST_F(PostorderTraversalTest, PostTest) {
    Node* root = new IntNode(3,
        new StringNode("hi", nullptr, nullptr),
        new IntNode(-42,
            new IntNode(0, nullptr, nullptr),
            new StringNode("bye", nullptr, nullptr)));

    root->Visit(&postorderTraversal);

    std::string expectedResult = "(String hi) :: (Int 0) :: (String bye) "
    ":: (Int -42) :: (Int 3)";
    EXPECT_EQ(postorderTraversal.Result(), expectedResult);
}

TEST_F(PostorderTraversalTest, PostTest2) {
    Node* root = new IntNode(60,
        new StringNode("kiwi", nullptr, nullptr),
        new IntNode(55,
            new IntNode(70,
                new StringNode("peach", nullptr, nullptr),
                new IntNode(65, nullptr, nullptr)),
            new StringNode("plum", nullptr, nullptr)));

    root->Visit(&postorderTraversal);

    std::string expectedResult = "(String kiwi) :: (String peach) "
    ":: (Int 65) :: (Int 70) :: (String plum) :: (Int 55) :: (Int 60)";
    EXPECT_EQ(postorderTraversal.Result(), expectedResult);
}


TEST_F(PostorderTraversalTest, PostTest3) {
    Node* root = new IntNode(25,
        new StringNode("grape", nullptr, nullptr),
        new IntNode(30,
            new IntNode(35, nullptr, nullptr),
            new StringNode("melon", nullptr, nullptr)));

    root->Visit(&postorderTraversal);

    std::string expectedResult = "(String grape) :: (Int 35) "
    ":: (String melon) :: (Int 30) :: (Int 25)";
    EXPECT_EQ(postorderTraversal.Result(), expectedResult);
}

TEST_F(PostorderTraversalTest, PostTest4) {
    Node* root = new IntNode(50,
        new StringNode("cherry", nullptr, nullptr),
        new IntNode(45,
            new IntNode(40, nullptr, nullptr),
            new StringNode("banana", nullptr, nullptr)));

    root->Visit(&postorderTraversal);

    std::string expectedResult = "(String cherry) :: (Int 40) "
    ":: (String banana) :: (Int 45) :: (Int 50)";
    EXPECT_EQ(postorderTraversal.Result(), expectedResult);
}

TEST_F(PostorderTraversalTest, PostTest5) {
    Node* root = new IntNode(20,
        new StringNode("sun", nullptr, nullptr),
        new IntNode(25,
            new IntNode(18, nullptr, nullptr),
            new StringNode("moon", nullptr, nullptr)));

    root->Visit(&postorderTraversal);

    std::string expectedResult = "(String sun) :: (Int 18) "
    ":: (String moon) :: (Int 25) :: (Int 20)";
    EXPECT_EQ(postorderTraversal.Result(), expectedResult);
}
