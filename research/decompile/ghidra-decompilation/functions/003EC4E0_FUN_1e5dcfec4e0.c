/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfec4e0
 * RVA: 0x3EC4E0
 * Ghidra symbol: FUN_1e5dcfec4e0
 * Signature: undefined FUN_1e5dcfec4e0(void)
 */

longlong FUN_1e5dcfec4e0(longlong *param_1)

{
  if (((byte)*(undefined4 *)(*param_1 + 8) & 10) == 10) {
    return param_1[3] + 0x348;
  }
  return param_1[3] + 0x2d8;
}

