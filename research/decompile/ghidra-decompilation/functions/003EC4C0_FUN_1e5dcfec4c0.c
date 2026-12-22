/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfec4c0
 * RVA: 0x3EC4C0
 * Ghidra symbol: FUN_1e5dcfec4c0
 * Signature: undefined FUN_1e5dcfec4c0(void)
 */

longlong FUN_1e5dcfec4c0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = 0x5e0;
  if (((byte)*(undefined4 *)(*param_1 + 8) & 10) != 10) {
    lVar1 = 0x520;
  }
  return lVar1 + param_2;
}

