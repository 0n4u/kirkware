/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae6fe0
 * RVA: 0xEE6FE0
 * Ghidra symbol: FUN_1e5ddae6fe0
 * Signature: undefined FUN_1e5ddae6fe0(void)
 */

void FUN_1e5ddae6fe0(void)

{
  undefined8 *puVar1;
  undefined4 unaff_EBP;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined4 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  puVar1 = (undefined8 *)CONCAT44(unaff_retaddr,unaff_EBP);
  puVar1[-1] = unaff_RDI;
  *puVar1 = puVar1[-1];
  puVar1[-1] = unaff_RDI;
  puVar1[-1] = in_R10;
  *puVar1 = 0x32ee89;
  thunk_FUN_1e5dd97b586();
  return;
}

