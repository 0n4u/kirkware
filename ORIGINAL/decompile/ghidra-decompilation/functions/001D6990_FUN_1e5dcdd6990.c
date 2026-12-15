/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6990
 * RVA: 0x1D6990
 * Ghidra symbol: FUN_1e5dcdd6990
 * Signature: undefined FUN_1e5dcdd6990(void)
 */

float FUN_1e5dcdd6990(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  return (*(float *)(lVar1 + 0x100) - *(float *)(lVar1 + 0x20)) + *(float *)(lVar1 + 0x84);
}

