#include <iostream>
#include "Transaction.h"
#include "Product.h"
#include "iomanip"

std::string_view convertTransactionTypeToStr(Transaction::Type type)
{
	switch (type)
	{
	case Transaction::Withdrawal:
		return "Withdrawal";
	case Transaction::Deposit:
		return "Deposit";
	case Transaction::Purchase:
		return "Purchase";
	}
}

std::string_view convertStatusTypeToStr(Transaction::Status status)
{
	switch (status)
	{
	case Transaction::Successful:
		return "Successful";
	case Transaction::Unsuccessful:
		return "Unsuccessful";
	}
}

void Transaction::printTransactionBank() const
{
	std::cout << std::left << std::setw(10) << getBankTransactionID();
	std::cout << std::left << std::setw(20) << convertBankAccountTypeToStr(getAccountType());
	std::cout << std::left << std::setw(20) << convertTransactionTypeToStr(getTransactionType());
	std::cout << std::right << std::setw(20) << std::format("${:.2f}", getTransactionAmount());
	std::cout << std::right << std::setw(15) << std::format("${:.2f}", getBalanceAfter());
	std::cout << std::right << std::setw(15) << convertStatusTypeToStr(getTransactionStatus());
}

void Transaction::printTransactionPurchase() const
{
	std::cout << std::left << std::setw(6) << getShopTransactionID();
	std::cout << std::left << std::setw(15) << convertBankAccountTypeToStr(getAccountType());
	std::cout << std::left << std::setw(18) << convertTransactionTypeToStr(getTransactionType());
	std::cout << std::left << std::setw(15) << convertTypeToStr(getProductType());
	std::cout << std::left << std::setw(18) << getProductName();

	std::cout << std::right << std::setw(13) << std::format("${:.2f}", getUnitPrice());
	std::cout << std::right << std::setw(11) << getTransactionQuantity();
	std::cout << std::right << std::setw(20) << std::format("${:.2f}", getTransactionAmount());
	std::cout << std::right << std::setw(14) << std::format("${:.2f}", getBalanceAfter());
	std::cout << std::right << std::setw(12) << convertStatusTypeToStr(getTransactionStatus());
}
