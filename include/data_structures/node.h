#pragma once

struct Node {
  int val;
  Node *left;
  Node *right;
  Node *next;
  Node() : val(0), left(nullptr), right(nullptr), next(nullptr) {}
  Node(int x) : val(x), left(nullptr), right(nullptr), next(nullptr) {}
  Node(int x, Node *left, Node *right, Node *next)
      : val(x), left(left), right(right), next(next) {}
};
