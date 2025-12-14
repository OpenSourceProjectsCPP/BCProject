#pragma once
#include <iostream>
#include <vector>

#include "Block.h"

class BlockChain {
 public:
  std::vector<Block> chain;

  BlockChain() { chain.push_back(createGenesisBlock()); }

  static Block createGenesisBlock() { return {0, "Genesis Block", "0"}; }

  Block getLatestBlock() { return chain.back(); }

  void addBlock(const Block& newBlock) { chain.push_back(newBlock); }
};
