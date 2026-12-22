/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd054f50
 * RVA: 0x454F50
 * Ghidra symbol: FUN_1e5dd054f50
 * Signature: undefined FUN_1e5dd054f50(void)
 */

uint FUN_1e5dd054f50(uint param_1)

{
  uint uVar1;
  
  uVar1 = ((~(-(param_1 ^ 0x2b) >> 8) & 0xfffffffe | ~(-(param_1 ^ 0x2f) >> 8)) & 0x3f |
           ~((param_1 - 0x61 | 0x7a - param_1) >> 8) & param_1 - 0x47 |
           ~((param_1 - 0x30 | 0x39 - param_1) >> 8) & param_1 + 4 |
          ~((0x5a - param_1 | param_1 - 0x41) >> 8) & param_1 - 0x41) & 0xff;
  return -(param_1 ^ 0x41) >> 8 & ~(-uVar1 >> 8) & 0xff | uVar1;
}

