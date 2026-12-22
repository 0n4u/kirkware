/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bd00c
 * RVA: 0x4BD00C
 * Ghidra symbol: FUN_1e5dd0bd00c
 * Signature: undefined FUN_1e5dd0bd00c(void)
 */

longlong * FUN_1e5dd0bd00c(longlong *param_1,undefined8 param_2,byte *param_3,longlong *param_4)

{
  *param_4 = *param_1;
  if ((*param_3 & 1) != 0) {
    *param_4 = *(longlong *)((ulonglong)*(uint *)(param_3 + 0x14) + *param_1);
  }
  return param_4;
}

