#ifndef BACK_INSERTER_ITERATOR_HPP
#define BACK_INSERTER_ITERATOR_HPP


namespace mystd {
    template <typename Container>
    struct back_inserter_iterator {
        private:
            Container* m_container;

        public:
            back_inserter_iterator(Container& container) : m_container { &container } {} 

            back_inserter_iterator& operator*() {
                return *this;
            }

            back_inserter_iterator& operator++() {
                return *this;
            }

            back_inserter_iterator operator++(int) {
                return *this;
            }

            back_inserter_iterator& operator=(const typename Container::value_type& value) {
                m_container->push_back(value);
                return *this;
            } 

            back_inserter_iterator& operator=(typename Container::value_type&& value) {
                m_container->push_back(std::move(value));
                return *this;
            }
    };
}

#endif