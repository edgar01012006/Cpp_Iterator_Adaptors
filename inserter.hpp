#ifndef INSERTER_HPP
#define INSERTER_HPP

#include "insert_iterator.hpp"

namespace mystd {
    template <typename Container>
    insert_iterator<Container> inserter(Container& container, typename Container::iterator iterator) {
        return insert_iterator<Container>(container, iterator);
    }
}

#endif