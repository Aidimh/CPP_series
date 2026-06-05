#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base(){}

int randomInRange(int min, int max) {
    static std::random_device rd;
    static std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dis(min, max);
    return dis(gen);
}

Base* generate(void)
{
    A *ptr1 = NULL;
    B *ptr2 = NULL;
    C *ptr3 = NULL;

    Base* array[3] = {ptr1, ptr2, ptr3};
    int index = randomInRange(0, 2);
    if (index == 0)
        return new A();
    else if (index == 1)
        return new B();
    else
        return new C();
    return NULL;
}
class gogo
{};


void identify(Base* p)
{   
    if (dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;
}


void identify(Base& p)
{
    try {
        (void)dynamic_cast<const A&>(p);
        std::cout << "A" << std::endl;
    }
    catch (std::bad_cast&)
    {
        try {
            (void)dynamic_cast<const B&>(p);
            std::cout << "B" << std::endl;
        }
        catch (std::bad_cast&)
        {
            try
            {
                (void)dynamic_cast<C&>(p);
                std::cout << "C" << std::endl;

            }
            catch(std::bad_cast&)
            {
                std::cout << "Base" << std::endl;
            }
            
        }
    }
}

int main()
{
    Base* ptr;
    Base tmp;
    ptr = generate();
    identify(ptr);
    identify(tmp);
    delete ptr;
}