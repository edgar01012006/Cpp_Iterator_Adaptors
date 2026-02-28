#ifndef BACK_INSERTER_HPP
#define BACK_INSERTER_HPP

#include "back_inserter_iterator.hpp"

namespace mystd {
    template <typename Container>
    back_inserter_iterator<Container> back_inserter(Container& container) {
        return back_inserter_iterator<Container>(container);
    }
}

#endif