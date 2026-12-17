
#include <iostream>
#include <vector>

class MinHeap
{
public:
    int getMin() const {return data[0];}
    bool isEmpty() const {return data.empty();}

    void add(int el)
    {
        data.push_back(el);
        sift_up(data.size() -1);
    }

    int popMin()
    {
        int min = data[0];
        data[0] = data[data.size() - 1];    //put the last el as root
        data.pop_back();
        sift_down(0);
        return min;
    }

private:
    std::vector<int> data;

    size_t parent(size_t index) const { return (index-1)/2;}
    size_t l_child(size_t index) const { return 2*index +1;}
    size_t r_child(size_t index) const {return 2*index +2;}

    void sift_up(size_t i)
    {
        //i is the current el
        //p is the parent of i
        if (i == 0) return;
        size_t p = parent(i);
        while (data[i] < data[p] && i > 0)
        {
            std::swap(data[i], data[p]);
            i = p;
            p = parent(i);
        }
        
    }

    void sift_down(size_t index)
    {
        size_t size = data.size();
        while (true)
        {
            size_t l_ch = l_child(index);
            size_t r_ch = r_child(index);
            size_t smallest = index; //save the smallest of the two children
            if (l_ch < size && data[smallest] > data[l_ch]) smallest = l_ch; //if l_child index is valid and value is smaller
            if (r_ch < size && data[smallest] > data[r_ch]) smallest = r_ch; //if r_child index is valid and value is smaller
            if (index == smallest) return;  //if children are bigger or there are no children, the element is in its place
            std::swap(data[index], data[smallest]); //swap with the smaller child
            index = smallest;
        }
        
    }

};


int main()
{

}
