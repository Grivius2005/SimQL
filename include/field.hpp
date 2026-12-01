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
        explicit Field(const T& data) : _data(data) {}

        template <typename T>
        explicit Field(T&& data) : _data(std::forward<T>(data)) {}

        template <typename T>
        const T& getData() const
        {
            return std::get<T>(_data);
        }

        template <typename T>
        void setData(const T& data)
        {
            _data = data;
        }
        template <typename T>
        void setData(T&& data)
        {
            _data = std::forward<T>(data);
        }
        template <typename T>
        bool holdsType() const noexcept
        {
            return std::holds_alternative<T>(_data);
        }

        ~Field() = default;

    private:
        Data _data;

};

#endif //SIMQL_FIELD_HPP