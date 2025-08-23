export module ast;

import <variant>;

struct Symbol {
	std::string name;
};

struct Nil {};
struct Void{};
using Bool = bool
using Double = double
using String = std::string

class Object;

struct Pair {
	std::unique_ptr<Object> car;
	std::unique_ptr<Object> cdr;
}

class Object {
 public:
  std::variant<Nil, Void, Object>
};
