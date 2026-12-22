/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04dcf0
 * RVA: 0x44DCF0
 * Ghidra symbol: FUN_1e5dd04dcf0
 * Signature: undefined FUN_1e5dd04dcf0(void)
 */

uint FUN_1e5dd04dcf0(longlong param_1,longlong param_2,uint param_3)

{
  if (((param_1 != 0) && (param_2 != 0)) &&
     ((param_3 != 0x10 || (*(short *)(param_1 + 0x280) != 0)))) {
    return *(uint *)(param_2 + 8) & param_3;
  }
  return 0;
}

