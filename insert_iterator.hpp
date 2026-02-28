#ifndef INSERT_ITERATOR_HPP
#define INSERT_ITERATOR_HPP

namespace mystd {
    template <typename Container>
    struct insert_iterator {
        private:
            Container* m_container;
            typename Container::iterator m_iterator;

        public:
            insert_iterator(Container& container, typename Container::iterator iterator) 
                : m_container { &container }, m_iterator { iterator } {}
                
            insert_iterator& operator*() {
                return *this;
            }

            insert_iterator& operator++() {
                return *this;
            }

            insert_iterator& operator++(int) {
                return *this;
            }

            insert_iterator& operator=(const typename Container::value_type& value) {
                m_iterator = m_container->insert(m_iterator, value);
                ++m_iterator;
                return *this;
            }

            insert_iterator& operator=(typename Container::value_type&& value) {
                m_iterator = m_container->insert(m_iterator, std::move(value));
                ++m_iterator;
                return *this;
            }
    };
}

#endif