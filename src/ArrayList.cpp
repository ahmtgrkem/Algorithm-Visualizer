#include "../include/ArrayList.hpp"

template <typename Object>
inline void ArrayList<Object>::reserve(int newCapacity)
{
    Object *tmp = new Object[newCapacity];
    for (int i = 0; i < length; i++)
        tmp[i] = items[i];
    delete[] items;
    items = tmp;
    capacity = newCapacity;
}

template <typename Object>
ArrayList<Object>::ArrayList()
{
    capacity = 100;
    length = 0;
    items = new Object[capacity];
}

template <typename Object>
ArrayList<Object>::ArrayList(const ArrayList<Object> &right)
{
    length = 0;
    capacity = max(2, right.size() * 2);
    items = new Object[capacity];
    for (int i = 0; i < right.size(); i++)
        add(right.elementAt(i));
}

template <typename Object>
int ArrayList<Object>::size() const
{
    return length;
}

template <typename Object>
bool ArrayList<Object>::isEmpty() const
{
    return length == 0;
}

template <typename Object>
int ArrayList<Object>::indexOf(const Object &item)
{
    for (int index = 0; index < length; index++)
        if (items[index] == item)
            return index;
    throw "Item not found";
}

template <typename Object>
const Object &ArrayList<Object>::elementAt(int index) const
{
    if (index < 0 || index >= length)
        throw "Index out of range";
    return items[index];
}

template <typename Object>
void ArrayList<Object>::insert(const Object &item, int index)
{
    if (index < 0 || index > length)
        throw "Index out of range";
    if (length == capacity)
        reserve(capacity * 2);
    for (int i = length - 1; i >= index; i--)
        items[i + 1] = items[i];
    items[index] = item;
    length++;
}

template <typename Object>
void ArrayList<Object>::add(const Object &item)
{
    insert(item, length);
}

template <typename Object>
const Object &ArrayList<Object>::first()
{
    if (isEmpty())
        throw "List is empty";
    return items[0];
}

template <typename Object>
const Object &ArrayList<Object>::last()
{
    if (isEmpty())
        throw "List is empty";
    return items[length - 1];
}

template <typename Object>
void ArrayList<Object>::removeAt(int index)
{
    if (index < 0 || index >= length)
        throw "Index out of range";
    for (int i = index + 1; i < length; i++)
        items[i - 1] = items[i];
    length--;
}

template <typename Object>
void ArrayList<Object>::remove(const Object &item)
{
    int index = indexOf(item);
    removeAt(index);
}

template <typename Object>
void ArrayList<Object>::clear()
{
    length = 0;
}

template <typename Object>
bool ArrayList<Object>::find(const Object &item)
{
    for (int i = 0; i < length; i++)
        if (items[i] == item)
            return true;
    return false;
}

template <typename Object>
Object &ArrayList<Object>::operator[](int index)
{
    if (index < 0 || index >= length)
        throw "Index out of range";
    return items[index];
}

template <typename Object>
ArrayList<Object>::~ArrayList()
{
    delete[] items;
}
