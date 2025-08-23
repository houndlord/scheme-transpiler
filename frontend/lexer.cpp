import lexer;

namespace frontend {

Result Lexer::getNextToken() {
  if (input_.peek == std::char_traits<char>::eof()) {
    return Result<ParseError("Input is empty")>;
  }
}

} //namespace frontend
