/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd054e70
 * RVA: 0x454E70
 * Ghidra symbol: FUN_1e5dd054e70
 * Signature: undefined FUN_1e5dd054e70(void)
 */

uint FUN_1e5dd054e70(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 - 0x1a >> 8;
  uVar1 = param_1 - 0x34 >> 8;
  return ((~(-(param_1 ^ 0x3e) >> 8) & 0xfffffffb | ~(-(param_1 ^ 0x3f) >> 8)) & 0x2f |
          param_1 - 0x3e >> 8 & param_1 - 4 & ~uVar1 | param_1 + 0x47 & ~uVar2 & uVar1 |
         param_1 + 0x41 & uVar2) & 0xff;
}

