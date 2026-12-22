/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7a486
 * RVA: 0xE7A486
 * Ghidra symbol: FUN_1e5dda7a486
 * Signature: undefined FUN_1e5dda7a486(void)
 */

void FUN_1e5dda7a486(void)

{
  *(int *)((ulonglong)&stack0x00000000 & 0xffffffff) =
       *(int *)((ulonglong)&stack0x00000000 & 0xffffffff) + (int)&stack0x00000000;
  thunk_FUN_1e5dd99b586();
  return;
}

