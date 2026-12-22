/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce57790
 * RVA: 0x257790
 * Ghidra symbol: FUN_1e5dce57790
 * Signature: undefined FUN_1e5dce57790(void)
 */

char FUN_1e5dce57790(byte param_1)

{
  if ((param_1 & 0xfe) == 0xfc) {
    return '\x06';
  }
  if ((param_1 & 0xfc) == 0xf8) {
    return '\x05';
  }
  if ((param_1 & 0xf8) == 0xf0) {
    return '\x04';
  }
  if ((param_1 & 0xf0) == 0xe0) {
    return '\x03';
  }
  return ((param_1 & 0xe0) == 0xc0) + '\x01';
}

