#include "Account.hpp"

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

void    Account::_displayTimestamp()
{
    char str[20];
    std::time_t time = std::time(NULL);
    std::tm *now = std::localtime(&time);

    std::strftime(str, sizeof(str), "[%Y%m%d_%H%M%S]", now);
    std::cout << str;
}

void    Account::makeDeposit(int deposit)
{
    int p_amount = _amount;
    if (deposit > 0)
    {
        _nbDeposits++;
        _totalNbDeposits++;
    }
    _totalAmount += deposit;
    _amount += deposit;
    _displayTimestamp();
    std::cout << " index:" << _accountIndex
              << ";p_amount:" << p_amount
              << ";deposit:" << deposit
              << ";amount:" << _amount
              << ";nb_deposits:" << _nbDeposits << std::endl;
    return ;
}

Account::Account(int initial_deposit)
{
    _accountIndex = _nbAccounts;
    _amount = initial_deposit;
    _nbDeposits = 0;
    _nbWithdrawals = 0;

    _nbAccounts++;
    _totalAmount += initial_deposit;
}

bool Account::makeWithdrawal(int withdrawal)
{
    _displayTimestamp();
    std::cout << " index:" << _accountIndex
              << ";p_amount:" << _amount;
    if (withdrawal >= _amount)
    {
        std::cout << ";withdrawal:refused" << std::endl;
        return (false);
    }
    else
    {
        _nbWithdrawals++;
        _totalNbWithdrawals++;
        std::cout << ";withdrawal:" << withdrawal
                  << ";amount:" << (_amount - withdrawal)
                  << ";nb_withdrawals:" << _nbWithdrawals << std::endl;
        _totalAmount -= withdrawal;
        _amount -= withdrawal;
    }
    return (true);

}

Account::~Account()
{
    _displayTimestamp();
    std::cout << " index:" << _accountIndex
              << ";amount:" << _amount
              << ";closed" << std:: endl;
}


void Account::displayAccountsInfos()
{
    _displayTimestamp();
    std::cout << " accounts:";
    std::cout << _nbAccounts;
    std::cout << ";total:";
    std::cout << _totalAmount;
    std::cout << ";deposits:";
    std::cout << _totalNbDeposits;
    std::cout << ";withdrawals:";
    std::cout << _totalNbWithdrawals << std::endl;
}

void Account::displayStatus() const
{
    _displayTimestamp();
    std::cout << " index:" << _accountIndex
              << ";amount:" << _amount
              << ";deposits:" << _nbDeposits
              << ";withdrawals:" << _nbWithdrawals << std::endl;
}

int Account::checkAmount() const
{
    _displayTimestamp();
    std::cout << " ";
    std::cout << "index:";
    std::cout << _accountIndex;
    std::cout << ";";
    std::cout << "amount:";
    std::cout << _amount;
    std::cout << ";";
    std::cout << "created" << std::endl;
    return (0);
}

