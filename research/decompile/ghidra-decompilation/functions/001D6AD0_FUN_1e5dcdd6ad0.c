/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6ad0
 * RVA: 0x1D6AD0
 * Ghidra symbol: FUN_1e5dcdd6ad0
 * Signature: undefined FUN_1e5dcdd6ad0(void)
 */

void FUN_1e5dcdd6ad0(undefined4 param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x4998) = *(uint *)(DAT_1e5dd3ea8c8 + 0x4998) | 1;
  *(undefined4 *)(lVar1 + 0x49a0) = param_1;
  return;
}

