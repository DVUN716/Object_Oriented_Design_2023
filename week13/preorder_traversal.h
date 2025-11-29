#ifndef _PREORDER_TRAVERAL_H_
#define _PREORDER_TRAVERAL_H_

#include <string>
#include "visitor.h"
#include "int_node.h"
#include "string_node.h"

class PreorderTraversal : public Visitor {
 public:
  void EnterIntNode(IntNode* node);
  void ExitIntNode(IntNode* node);
  void EnterStringNode(StringNode* node);
  void ExitStringNode(StringNode* node);
  std::string Result();
 private:
  std::string result_;
};

#endif  //  _PREORDER_TRAVERAL_H_
