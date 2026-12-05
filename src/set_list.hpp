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
    