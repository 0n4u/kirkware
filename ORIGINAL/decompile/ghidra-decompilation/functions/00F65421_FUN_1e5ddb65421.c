/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb65421
 * RVA: 0xF65421
 * Ghidra symbol: FUN_1e5ddb65421
 * Signature: undefined FUN_1e5ddb65421(void)
 */

void FUN_1e5ddb65421(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 unaff_RDI;
  undefined8 unaff_retaddr;
  
  puVar1 = (undefined8 *)((ulonglong)&stack0x00000000 & 0xffffffff);
  puVar2 = puVar1 + 2;
  puVar1[1] = *puVar2;
  *puVar1 = puVar1[1];
  *puVar2 = unaff_RDI;
  puVar1[1] = 0x6daf5648;
  puVar1[1] = unaff_RDI;
  puVar1[1] = param_1;
  *puVar2 = 0x333fbc;
  thunk_FUN_1e5dd97624d(puVar1[1],unaff_retaddr);
  return;
}

