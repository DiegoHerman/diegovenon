#include <iostream>
#include <utility>
#include <array>

template<typename T,std::size_t N>
void printArray(const std::array<T,N>& arr);

template<typename T,std::size_t N>
void sortArray(std::array<T,N>& arr)
{
    bool swapped{false};
    int length{ static_cast<int>(std::ssize(arr))};
    for(int iteration{0};iteration<length-1;++iteration)
    {
       for(int current{0};current<length-1-iteration;++current)
       {
        if(arr[current]>arr[current+1])
        {
            std::swap(arr[current],arr[current+1]);
            printArray(arr);
            swapped=true;
        }
       }
       if(!swapped)
       {
        break;
       }
    }
    printArray(arr);
}

template<typename T,std::size_t N> 
void printArray(const std::array<T,N>& arr)
{
    bool comma=false;
    std::cout<<"Array (";
    for(const auto& i:arr)
    {
        if(comma)
        {
            std::cout<<',';
        }
        std::cout<<i;
        comma=true;
    }
    std::cout<<")\n";
}

int main()
{
    std::array arr{30,60,20,50,40,10};
    sortArray(arr);

    return 0;
}