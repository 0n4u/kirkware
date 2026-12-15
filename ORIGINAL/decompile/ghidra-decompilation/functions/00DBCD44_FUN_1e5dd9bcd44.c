/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9bcd44
 * RVA: 0xDBCD44
 * Ghidra symbol: FUN_1e5dd9bcd44
 * Signature: undefined FUN_1e5dd9bcd44(void)
 */

void FUN_1e5dd9bcd44(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 in_R9;
  undefined8 unaff_R15;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  uVar1 = unaff_retaddr[-2];
  unaff_retaddr[-2] = in_R9;
  LOCK();
  unaff_retaddr[-2] = unaff_retaddr;
  UNLOCK();
  puVar2 = (undefined8 *)unaff_retaddr[-2];
  *puVar2 = unaff_R15;
  puVar2[-1] = uVar1;
  puVar2[-2] = 0x100025b6;
  *puVar2 = puVar2[-2];
  thunk_FUN_1e5dd94d2b5();
  return;
}

