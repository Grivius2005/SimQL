#ifndef SIMQL_FIELD_HPP
#define SIMQL_FIELD_HPP

#include <variant>
#include <utility>
#include <string>

class Field
{
    public:
        using Data = std::variant<std::monostate, int, double, std::string, bool>;
        Field() = default;

        template <typename T>
        explicit Field(const T& data) : data_(data) {}

        template <typename T>
        explicit Field(T&& data) : data_(std::forward<T>(data)) {}

        template <typename T>
        const T& getData() const
        {
            return std::get<T>(data_);
        }

        template <typename T>
        void setData(const T& data)
        {
            data_ = data;
        }
        template <typename T>
        void setData(T&& data)
        {
            data_ = std::forward<T>(data);
        }
        template <typename T>
        bool holdsType() const noexcept
        {
            return std::holds_alternative<T>(data_);
        }

        ~Field() = default;

    private:
        Data data_;

};

#endif //SIMQL_FIELD_HPP