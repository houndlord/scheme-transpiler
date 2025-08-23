export module frontend.token;

import <cstdint>;
import <variant>;

export enum struct TokenType {
  LEFT_PAREN,
  RIGHT_PAREN,
  DOT,

  QUOTE,           // '
  QUASIQUOTE,      // `
  UNQUOTE,         // ,
  UNQUOTE_SPLICING,// ,@

  IDENTIFIER,      // my-var, +, list?
  BOOLEAN,         // #t, #f
  NUMBER,          // 123, -4.5
  STRING,          // "hello"
  CHARACTER,       // #\a

  END_OF_FILE,
  ERROR
};

export TokenValue = std::variant<std::monostate, std::string, double, bool, char>;

export struct Token {
  TokenType type;
  TokenValue value;

  uint8_t line;
  uint8_t column;
};
