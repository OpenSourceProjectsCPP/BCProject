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
  std::stringstream sstr;
  sstr << block.index << block.timestamp << block.data << block.previousHash
     << block.nonce;

  // unsigned char hash[SHA256_DIGEST_LENGTH];
  // SHA256((unsigned char*)ss.str().c_str(), ss.str().size(), hash);

  // std::stringstream hashString;
  // for (unsigned char i : hash) {
  // hashString << std::hex << std::setw(2) << std::setfill('0') << (int)i;
  //}

  // return hashString.str();
  return sstr.str();
}

static void mineBlock(Block& block, int difficulty) {
  std::string target(difficulty, '0');
  while (block.hash.substr(0, difficulty) != target) {
    block.nonce++;
    block.hash = calculateHash(block);
  }
}

int main() noexcept {
  std::cout << "Hello Block Chain!\n";

  auto blockchain = std::make_unique<BlockChain>();

  blockchain->getLatestBlock().print();

  Block blk(1, "1", blockchain->getLatestBlock().hash);
  mineBlock(blk, 0);

  blockchain->addBlock(blk);

  blockchain->getLatestBlock().print();
}
