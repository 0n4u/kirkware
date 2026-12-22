/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc604e5
 * RVA: 0x10604E5
 * Ghidra symbol: FUN_1e5ddc604e5
 * Signature: undefined FUN_1e5ddc604e5(void)
 */

void FUN_1e5ddc604e5(undefined8 param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
  *puVar1 = param_1;
  puVar1[1] = 0x336daf;
  thunk_FUN_1e5dd97d586(*puVar1);
  return;
}

