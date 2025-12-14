// BCProject.cpp : This file contains the 'main' function. Program execution
// begins and ends there.
//

// #include <openssl/sha.h>

#include <iomanip>
#include <iostream>
#include <sstream>

#include "Block.h"
#include "BlockChain.h"

static std::string calculateHash(const Block& block) {
  std::stringstream ss;
  ss << block.index << block.timestamp << block.data << block.previousHash
     << block.nonce;

  // unsigned char hash[SHA256_DIGEST_LENGTH];
  // SHA256((unsigned char*)ss.str().c_str(), ss.str().size(), hash);

  // std::stringstream hashString;
  // for (unsigned char i : hash) {
  // hashString << std::hex << std::setw(2) << std::setfill('0') << (int)i;
  //}

  // return hashString.str();
  return ss.str();
}

static void mineBlock(Block& block, int difficulty) {
  std::string target(difficulty, '0');
  while (block.hash.substr(0, difficulty) != target) {
    block.nonce++;
    block.hash = calculateHash(block);
  }
}

int main() {
  std::cout << "Hello Block Chain!\n";

  BlockChain* bc = new BlockChain();

  bc->getLatestBlock().print();

  Block b(1, "1", bc->getLatestBlock().hash);
  mineBlock(b, 0);

  bc->addBlock(b);

  bc->getLatestBlock().print();

  delete bc;
}
