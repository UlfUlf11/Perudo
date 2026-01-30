#pragma once
#include <vector>
#include <string>
#include <iostream>
#include "player.h"

enum class Rules {
	BID,
	CALL
};

static std::vector<std::string> all_players;

struct Node {
	Node(const std::string& name) :name_(name) {};

	std::string name_;
	Node* previous_ = nullptr;
	Node* next_ = nullptr;
};

static void AddPlayer(std::string name) {
	if (std::find(all_players.begin(), all_players.end(), name) != all_players.end()) {
		all_players.push_back(name);
		std::cout << "Player " << name << " joined the game!" << std::endl;
	}
	else {
		std::cout << "Player " << name << " already exist! Choose another name!" << std::endl;
	}
}

Node MakeNode(std::string name, Node* prev, Node* next) {
	return Node {name, prev, next};
}

static std::vector<Node> Priority(std::vector<std::string> all_players) {
	std::vector<Node> priority;

	for (const auto name : all_players) {
		MakeNode(name);

	}
}

static void DeletePlayer(std::string name) {
	
}

bool CheckWinner(Player player) {
	Bid players_bid = player.GetBid();

}