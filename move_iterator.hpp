#ifndef MOVE_ITERATOR_HPP
#define MOVE_ITERATOR_HPP

namespace mystd {
    template <typename Iterator>
    struct move_iterator {
        private:
            Iterator m_iterator;

        public:
            move_iterator() : m_iterator{} {}

            move_iterator(Iterator iterator) : m_iterator { iterator } {}
            
            template <typename U>
            move_iterator(const move_iterator<U>& other) : m_iterator { other.m_iterator } {}

            template <typename U>
            move_iterator& operator=(const move_iterator<U>& other) {
                m_iterator = other.m_iterator;
                return *this;
            }

            Iterator base() const {
                return m_iterator;
            }

            typename Iterator::value_type&& operator*() const {
                // return static_cast<typename Iterator::value_type&&>(*m_iterator); 
                return std::move(*m_iterator);
            }

            typename Iterator::value_type&& operator[](size_t position) const {
                return std::move(m_iterator[position]);
            }

            move_iterator& operator++() {
                ++m_iterator;
                return *this;
            }

            move_iterator& operator--() {
                --m_iterator;
                return *this;
            }

            move_iterator operator++(int) {
                move_iterator tmp = m_iterator;
                ++m_iterator;
                return tmp;
            }

            move_iterator operator--(int) {
                move_iterator tmp = m_iterator;
                --m_iterator;
                return tmp;
            }
    };
}

#endif