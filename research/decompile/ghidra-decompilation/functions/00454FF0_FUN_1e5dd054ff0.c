/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd054ff0
 * RVA: 0x454FF0
 * Ghidra symbol: FUN_1e5dd054ff0
 * Signature: undefined FUN_1e5dd054ff0(void)
 */

uint FUN_1e5dd054ff0(uint param_1)

{
  uint uVar1;
  
  uVar1 = ((~(-(param_1 ^ 0x2d) >> 8) & 0xfffffffe | ~(-(param_1 ^ 0x5f) >> 8)) & 0x3f |
           ~((param_1 - 0x61 | 0x7a - param_1) >> 8) & param_1 - 0x47 |
           ~((param_1 - 0x30 | 0x39 - param_1) >> 8) & param_1 + 4 |
          ~((0x5a - param_1 | param_1 - 0x41) >> 8) & param_1 - 0x41) & 0xff;
  return -(param_1 ^ 0x41) >> 8 & ~(-uVar1 >> 8) & 0xff | uVar1;
}

