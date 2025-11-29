#include "gtest/gtest.h"
#include "vector.h"
#include "list.h"
#include "stack.h"
#include "queue.h"

class StackTest : public ::testing::Test {
 protected:
  void SetUp() override {}
  void TearDown() override {}
};

TEST_F(StackTest, TestPushAndPop1) {
    Stack<int> stack(5);

    stack.Push(1);
    stack.Push(2);
    stack.Push(3);

    EXPECT_EQ(stack.Pop(), 3);
    EXPECT_EQ(stack.Pop(), 2);
    EXPECT_EQ(stack.Pop(), 1);
}

TEST_F(StackTest, TestPushAndPop2) {
    Stack<std::string> stack(5);

    stack.Push("1");
    stack.Push("2");
    stack.Push("3");

    EXPECT_EQ(stack.Pop(), "3");
    EXPECT_EQ(stack.Pop(), "2");
    EXPECT_EQ(stack.Pop(), "1");
}

TEST_F(StackTest, TestPushAndPop3) {
    Stack<std::string> stack(5);

    stack.Push("1");
    stack.Push("2");
    stack.Pop();
    stack.Push("3");
    stack.Push("4");

    EXPECT_EQ(stack.Pop(), "4");
    EXPECT_EQ(stack.Pop(), "3");
    EXPECT_EQ(stack.Pop(), "1");
}

TEST_F(StackTest, TestStackCopy) {
    Stack<int> stack(3);

    stack.Push(1);
    stack.Push(2);
    stack.Push(3);

    Stack<int> copystack(3);
    copystack = stack;

    EXPECT_EQ(copystack.size(), stack.size());

    for (int i = 0; i < stack.size(); ++i) {
        EXPECT_EQ(copystack.Pop(), stack.Pop());
    }
}

TEST_F(StackTest, TestAssert) {
    Stack<std::string> stack(5);

    ASSERT_DEATH(stack.Pop(), "Out-of-bound");
}

class QueueTest : public ::testing::Test {
 protected:
  void SetUp() override {}
  void TearDown() override {}
};

TEST_F(QueueTest, TestAddAndPoll1) {
    Queue<int> queue;

    queue.Add(1);
    queue.Add(2);
    queue.Add(3);

    EXPECT_EQ(queue.Poll(), 1);
    EXPECT_EQ(queue.Poll(), 2);
    EXPECT_EQ(queue.Poll(), 3);
}

TEST_F(QueueTest, TestAddAndPoll2) {
    Queue<std::string> queue;

    queue.Add("1");
    queue.Add("2");
    queue.Add("3");

    EXPECT_EQ(queue.Poll(), "1");
    EXPECT_EQ(queue.Poll(), "2");
    EXPECT_EQ(queue.Poll(), "3");
}

TEST_F(QueueTest, TestAddAndPoll3) {
    Queue<std::string> queue;

    queue.Add("1");
    queue.Add("2");
    queue.Poll();
    queue.Add("4");

    EXPECT_EQ(queue.Poll(), "2");
    EXPECT_EQ(queue.Poll(), "4");
}

TEST_F(QueueTest, TestQueueCopy) {
    Queue<std::string> queue;

    queue.Add("1");
    queue.Add("2");
    queue.Add("3");

    Queue<std::string> copyqueue;
    copyqueue = queue;

    EXPECT_EQ(copyqueue.size(), queue.size());

    for (int i = 0; i < queue.size(); ++i) {
        EXPECT_EQ(copyqueue.Poll(), queue.Poll());
    }
}

TEST_F(QueueTest, TestAssert) {
    Queue<int> queue;

    queue.Add(1);
    queue.Add(2);
    queue.Add(3);

    EXPECT_EQ(queue.Poll(), 1);
    EXPECT_EQ(queue.Poll(), 2);
    EXPECT_EQ(queue.Poll(), 3);
    ASSERT_DEATH(queue.Poll(), "Out-of-bound");
}
