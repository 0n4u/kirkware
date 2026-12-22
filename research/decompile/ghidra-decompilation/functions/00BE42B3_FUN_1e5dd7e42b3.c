/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e42b3
 * RVA: 0xBE42B3
 * Ghidra symbol: FUN_1e5dd7e42b3
 * Signature: undefined FUN_1e5dd7e42b3(void)
 */

void FUN_1e5dd7e42b3(void)

{
  longlong unaff_R13;
  longlong *plVar1;
  longlong unaff_retaddr;
  
  plVar1 = (longlong *)(unaff_R13 + 0x10);
  LOCK();
  UNLOCK();
  *plVar1 = *(longlong *)(unaff_R13 + 0x18);
  *plVar1 = unaff_retaddr;
  *(longlong **)(unaff_R13 + 8) = plVar1;
  LOCK();
  *plVar1 = *(longlong *)(unaff_R13 + 8) + 0x10;
  UNLOCK();
  FUN_1e5dd7e40ef();
  return;
}

