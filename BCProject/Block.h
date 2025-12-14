#pragma once
#include <iostream>
#include <utility>

class Block {
 public:
  int index;
  std::string timestamp;
  std::string data;
  std::string previousHash;
  std::string hash;
  int nonce{0};

  Block(int idx, std::string data, std::string previousHash)
      : index(idx), data(std::move(data)), previousHash(std::move(previousHash)) {}

  void print() const {
    std::cout << "\nBlock [index : " << index << ", timestamp : " << timestamp
              << ", data : " << data << ", hash : " << hash
              << ", previousHash : " << previousHash << ", nonce : " << nonce
              << "]";
  }
};
