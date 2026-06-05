#include "PmergeMe.hpp"

int args_count = 0 ;

void    print_before(char **argv)
{
    if (!argv || !argv[0])
        throw errors::empty_args();
    argv++;
    std::cout << "Before:  ";
    while(*argv)
    {
        std::cout << *argv << " ";
        argv++;
    }
    std::cout << std::endl;
}

void    print_after(std::vector<int>& Container)
{
    size_t i = 0;
    std::cout << "After:   ";
    while (i != Container.size())
    {
        std::cout << Container[i] << " ";
        i++;
    }
    std::cout << std::endl;
}

std::vector<int> get_insertion_order(int n)
{
    std::vector<int> order;
    if (n <= 0) return order;
    if (n == 1)
    {
        std::vector<int> result;
        result.push_back(0);
        return result;
    }
    
    order.push_back(n - 1);
    
    for (int i = n - 3; i >= 1; i -= 2) {
        order.push_back(i);
        order.push_back(i + 1);
    }
    
    if (n % 2 == 0)
        order.push_back(0);
    else {
        order.push_back(1);
        order.push_back(0);
    }
     
    return order;
}

void    merge_insert(std::vector<int>& Container)
{
    size_t i = 0;
    std::vector<int> losers;
    std::vector<int> winners;
    while (i + 1 < Container.size())
    {
        if (Container[i] <= Container[i + 1])
        {
            losers.push_back(Container[i]);
            winners.push_back(Container[i + 1]);
        }
        else
        {
            losers.push_back(Container[i + 1]);
            winners.push_back(Container[i]);
        }
        i+=2;
    }
    int odd = 0;
    bool is_odd = false;
    if (i < Container.size())
    {
        odd = Container[i];  
        is_odd = true;
    }
    std::vector<int> original_winners = winners;
    if (winners.size() > 1)
        merge_insert(winners);
    std::vector<int> order = get_insertion_order(original_winners.size());
    size_t idx = 0;
    while (idx < order.size()) {
        int pos = order[idx];
        
        size_t winner_pos = 0;
        for (size_t j = 0; j < winners.size(); j++) {
            if (winners[j] == original_winners[pos]) {
                winner_pos = j;
                break;
            }
        }
        size_t left = 0;
        size_t right = winner_pos;
        while (left < right) {
            size_t mid = (left + right) / 2;
            if (winners[mid] < losers[pos])
                left = mid + 1;
            else
                right = mid;
        }
        winners.insert(winners.begin() + left, losers[pos]);
        idx++;
    }
    if (is_odd)
    {
        size_t left = 0;
        size_t right = winners.size();
        while (left < right) {
            size_t mid = (left + right) / 2;
            if (winners[mid] < odd)
                left = mid + 1;
            else
                right = mid;
        }
        winners.insert(winners.begin() + left, odd);
    }
    Container = winners;
}

void    parse_args(std::vector<int>& Container, char **av)
{
    int j = 1;
    while (av[j])
    {
        Container.push_back(std::atoi(av[j]));
        j++;
    }
}