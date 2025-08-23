export module result;

import <variant>;
import <utility>;

template <typename T, typename E>
export class Result {
 public:
  static Result Ok(T value) {
    return Result(std::move(value));
  }

  static Result Error(E value) {
    return Result(std::move(value));
  }

  bool is_ok() const {
    return std::holds_alternative<T>data_);
  }

  bool is_error() const {
    return std::holds_alternative<E>data_);
  }

  T* value_ptr() { return std::get_if<T>(&m_data); }
  const T* value_ptr() const { return std::get_if<T>(&m_data); }

  E* error_ptr() { return std::get_if<E>(&m_data); }
  const E* error_ptr() const { return std::get_if<E>(&m_data); }


 private:
  explicit Result(T value) : data_(std::move(value));
  explicit Result(T error) : data_(std::move(value));

  std::variant<T, E> data_;
};
