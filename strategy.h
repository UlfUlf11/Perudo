#pragma once
#include <map>
#include <cmath>
#include "player.h"

static constexpr const std::map<int, double> CONST_VARIABLES{
	
	{0, std::pow(1/6, 20)}
};

static std::string ACTUAL_BIDDER;
static std::string ACTUAL_CALLER;

void Strategy(const Player& player) {
	std::vector<int> cup = player.GetCup();
	std::map<int, int> quantity_dices = { {1,0}, {2,0}, {3,0}, {4,0}, {5,0}, {6,0} };

	for (int i = 0; i < cup.size(); ++i) {
		int n = cup[i];
		quantity_dices[n] += 1;
	}

	std::cout << "quantity_dices = ";
	for (int i = 1; i <= quantity_dices.size(); ++i) {
		std::cout << quantity_dices.at(i);
	}

	Bid bid = player.GetBid();

	if (bid.quantity == 0) {
		//MakeBid();
	}

	if (bid.quantity == 1) {
		int opp_quantity = bid.number;
		int players_dices = player.GetDices();
		int opp_dices = (all_dices - players_dices) / 6;
	}
	else {}
}