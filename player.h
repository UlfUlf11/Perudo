#pragma once
#include <vector>
#include "generator.h"
#include <map>

//кол-во костей в игре
static int all_dices = 0;
//кол-во костей разного номинала в игре
static std::map<int, int> quantity_all_dices = { {1,0}, {2,0}, {3,0}, {4,0}, {5,0}, {6,0} };

//ставка
struct Bid {
	int quantity = 0; //номинал, инициализирую нулем для проверки наличия ставки
	int number = 0; //кол-во
};

static Bid actual_bid; //актуальная на данный момент ставка

static Bid GetActualBid() {
	return actual_bid;
}

class Player {
public:
	Player(const std::string& name) : name_(name), dices_(5) {
		//нужно сгенерировать кости и заполнить ими cup
		cup_ = Generate(dices_);
		all_dices += 5;

		for (int i = 0; i < cup_.size(); ++i) {
			int n = cup_[i];
			quantity_all_dices[n] += 1;
		}

		std::cout << "ALL DICES = ";
		for (int i = 1; i <= quantity_all_dices.size(); ++i) {
			std::cout << i <<" - " << quantity_all_dices.at(i) << "; ";
		}
		std::cout << std::endl;
	}

	std::string GetName() {
		return name_;
	}

	std::vector<int> GetCup() const {
		return cup_;
	}

	void MakeBid(int quantity, int number) {
		bid_.quantity = quantity;
		bid_.number = number;

		actual_bid.quantity = quantity;
		actual_bid.number = number;
	}

	Bid GetBid() const {
		return bid_;
	}

	int GetDices() const {
		return dices_;
	}

private:
	std::string name_;
	int dices_; // сколько костей у игрока
	Bid bid_; //предположение о кол-ве костей за столом
	std::vector<int> cup_; //карманные кости
};

