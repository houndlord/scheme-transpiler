export module frontend.lexer;

import frontend.token;
import utils.result;

import <istream>;
import <string>;
import <string_view>;
import <optional>;

namespace frontend {

struct ParseError {
  std::string message;
  std::optional<Token> token;
};

class Lexer{
 public:
  Lexer(std::istream: input) : input_(input) {};

  Result getNextToken();
  Result peekNextToken();

 private:
  std::istream input_;
  bool is_end_;
};
} //namespace frontend
