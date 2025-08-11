#include <iostream>
#include <utility>
#include <array>

template<typename T,std::size_t N>
void printArray(const std::array<T,N>& arr);

template<typename T,std::size_t N>
void sortArray(std::array<T,N>& arr)
{
    int length{ static_cast<int>(std::ssize(arr))};
    for(int startIndex{0};startIndex<length-1;++startIndex)
    {
        int smallestIndex{startIndex};
        for(int current{startIndex+1};current<length;++current)
        {
            if(arr[current]<arr[smallestIndex])
            {
                smallestIndex=current;
            }
        }
        std::swap(arr[startIndex],arr[smallestIndex]);
        printArray(arr);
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