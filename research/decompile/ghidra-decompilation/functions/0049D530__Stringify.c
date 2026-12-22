/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09d530
 * RVA: 0x49D530
 * Ghidra symbol: _Stringify
 * Signature: char * __cdecl _Stringify(error_type param_1)
 */

/* Library Function - Single Match
    private: static char const * __ptr64 __cdecl std::regex_error::_Stringify(enum
   std::regex_constants::error_type)
   
   Library: Visual Studio 2019 Release */

char * __cdecl std::regex_error::_Stringify(error_type param_1)

{
  if ((int)param_1 < 8) {
    if (param_1 == 7) {
      return 
      "regex_error(error_badbrace): The expression contained an invalid range in a {} expression.";
    }
    if (param_1 == 0) {
      return 
      "regex_error(error_collate): The expression contained an invalid collating element name.";
    }
    if (param_1 == 1) {
      return "regex_error(error_ctype): The expression contained an invalid character class name.";
    }
    if (param_1 == 2) {
      return 
      "regex_error(error_escape): The expression contained an invalid escaped character, or a trailing escape."
      ;
    }
    if (param_1 == 3) {
      return "regex_error(error_backref): The expression contained an invalid back reference.";
    }
    if (param_1 == 4) {
      return "regex_error(error_brack): The expression contained mismatched [ and ].";
    }
    if (param_1 == 5) {
      return "regex_error(error_paren): The expression contained mismatched ( and ).";
    }
    if (param_1 == 6) {
      return "regex_error(error_brace): The expression contained mismatched { and }.";
    }
  }
  else {
    if (param_1 == 8) {
      return 
      "regex_error(error_range): The expression contained an invalid character range, such as [b-a] in most encodings."
      ;
    }
    if (param_1 == 9) {
      return 
      "regex_error(error_space): There was insufficient memory to convert the expression into a finite state machine."
      ;
    }
    if (param_1 == 10) {
      return 
      "regex_error(error_badrepeat): One of *?+{ was not preceded by a valid regular expression.";
    }
    if (param_1 == 0xb) {
      return 
      "regex_error(error_complexity): The complexity of an attempted match against a regular expression exceeded a pre-set level."
      ;
    }
    if (param_1 == 0xc) {
      return 
      "regex_error(error_stack): There was insufficient memory to determine whether the regular expression could match the specified character sequence."
      ;
    }
    if (param_1 == 0xd) {
      return "regex_error(error_parse)";
    }
    if (param_1 == 0xe) {
      return "regex_error(error_syntax)";
    }
  }
  return "regex_error";
}

