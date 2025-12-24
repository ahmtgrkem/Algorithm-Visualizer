#ifndef ARRAYLIST_HPP
#define ARRAYLIST_HPP

template <typename Object>
class ArrayList
{
private:
    Object *items;
    int length;
    int capacity;

    void reserve(int newCapacity);

public:
    ArrayList();

    ArrayList(const ArrayList<Object> &right);

    int size() const;

    bool isEmpty() const;

    int indexOf(const Object &item);

    const Object &elementAt(int index) const;

    void insert(const Object &item, int index);

    void add(const Object &item);

    const Object &first();

    const Object &last();

    void removeAt(int index);

    void remove(const Object &item);

    void clear();

    bool find(const Object &item);

    Object &operator[](int index);

    ~ArrayList();
};

#endif
