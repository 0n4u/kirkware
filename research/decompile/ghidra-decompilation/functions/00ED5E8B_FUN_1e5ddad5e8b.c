/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad5e8b
 * RVA: 0xED5E8B
 * Ghidra symbol: FUN_1e5ddad5e8b
 * Signature: undefined FUN_1e5ddad5e8b(void)
 */

void FUN_1e5ddad5e8b(void)

{
  longlong *plVar1;
  undefined8 unaff_R15;
  
  plVar1 = (longlong *)(ulonglong)((int)&stack0x00000000 + 8);
  plVar1[1] = 0x7eff5fd0;
  *plVar1 = unaff_R15;
  plVar1[1] = *plVar1;
  *plVar1 = unaff_R15;
  plVar1[-1] = unaff_R15;
  *plVar1 = *plVar1 + 0x53ef68a1;
  plVar1[1] = 0x30d3ea;
  thunk_FUN_1e5dd9ab586();
  return;
}

