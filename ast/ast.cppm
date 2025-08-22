export module ast;

import std;

struct Symbol {
	std::string name;
};

struct Nil {};

struct Void{};

class Object;

struct Pair {
	std::unique_ptr<Object> car;
	std::unique_ptr<Object> cdr;
}