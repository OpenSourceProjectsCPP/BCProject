#pragma once
#include <iostream>
class Block
{
public:
	int index;
	std::string timestamp;
	std::string data;
	std::string previousHash;
	std::string hash;
	int nonce;
	
	Block(int idx, const std::string &data, const std::string &prevHash)
		: index(idx), data(data), previousHash(prevHash), nonce(0) {}


	void print() const {
		std::cout << "\nBlock [index : " << index << ", data : " << data << ", hash : " << hash << ", previousHash : " << previousHash << ", nonce : " << nonce << "]";
	}
};

