#ifndef SET_LIST_HPP
#define SET_LIST_HPP

#include <utility>
#include <algorithm>
#include <functional>
#include <iterator>
#include <memory>
#include <ranges>

template<typename T>
class SetList {
    struct ListNode {
        T data;
        std::shared_ptr<ListNode> next;
    };

public:
    class ListIterator {
    public:
        using iterator_category = std::forward_iterator_tag;
        using value_type = T;
        using difference_type = std::ptrdiff_t;
        using pointer = T*;
        using reference = T&;

        explicit ListIterator(std::shared_ptr<ListNode> ptr = nullptr)
            : ptr{ptr}
        {
        }

        ListIterator& operator++() {
            ptr = ptr->next;
            return *this;
        }