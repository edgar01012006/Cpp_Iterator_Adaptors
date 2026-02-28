#ifndef FRONT_INSERTER_HPP
#define FRONT_INSERTER_HPP

#include "front_inserter_iterator.hpp"

namespace mystd {
    template <typename Container>
    front_inserter_iterator<Container> front_inserter(Container& container) {
        return front_inserter_iterator<Container>(container);
    }
}   

#endif