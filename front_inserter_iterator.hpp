#ifndef FRONT_INSERTER_ITERATOR_HPP
#define FRONT_INSERTER_ITERATOR_HPP

namespace mystd {
    template <typename Container>
    struct front_inserter_iterator {
        private:
            Container* m_container;
        
        public:
            front_inserter_iterator(Container& container) : m_container { &container } {}

            front_inserter_iterator& operator*() {
                return *this;
            }

            front_inserter_iterator& operator++() {
                return *this;
            }

            front_inserter_iterator operator++(int) {
                return *this;
            }

            front_inserter_iterator& operator=(const typename Container::value_type& value) {
                m_container->push_front(value);
                return *this;
            }

            front_inserter_iterator& operator=(typename Container::value_type&& value) {
                m_container->push_front(std::move(value));
                return *this;
            }
    };
};

#endif