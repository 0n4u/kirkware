/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd69c0
 * RVA: 0x1D69C0
 * Ghidra symbol: FUN_1e5dcdd69c0
 * Signature: undefined FUN_1e5dcdd69c0(void)
 */

float FUN_1e5dcdd69c0(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  return (*(float *)(lVar1 + 0x104) - *(float *)(lVar1 + 0x24)) + *(float *)(lVar1 + 0x88);
}

