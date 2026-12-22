/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4aba0
 * RVA: 0x4ABA0
 * Ghidra symbol: FUN_1e5dcc4aba0
 * Signature: undefined FUN_1e5dcc4aba0(void)
 */

char * FUN_1e5dcc4aba0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "<uninitialized>";
  case 1:
    return "true literal";
  case 2:
    return "false literal";
  case 3:
    return "null literal";
  case 4:
    return "string literal";
  case 5:
  case 6:
  case 7:
    return "number literal";
  case 8:
    return "\'[\'";
  case 9:
    return "\'{\'";
  case 10:
    return "\']\'";
  case 0xb:
    return "\'}\'";
  case 0xc:
    return "\':\'";
  case 0xd:
    return "\',\'";
  case 0xe:
    return "<parse error>";
  case 0xf:
    return "end of input";
  case 0x10:
    return "\'[\', \'{\', or a literal";
  default:
    return "unknown token";
  }
}

