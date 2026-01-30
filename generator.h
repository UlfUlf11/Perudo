#pragma once
#include <vector>

static std::vector<std::string> players_names;

static std::vector<std::string> players_turnes;


struct BidderTurn {
	std::string name;
	std::string next_player;
};

struct CallerTurn {
	std::string name;
	std::string next_player;
};

std::vector<int> Generate(int number) {
	std::vector<int> v;
	v.reserve(5);
	srand(time(0));

	for (int i = 0; i < number; ++i) {
		v.push_back(rand() % 6 + 1);
	}

	return v;
}