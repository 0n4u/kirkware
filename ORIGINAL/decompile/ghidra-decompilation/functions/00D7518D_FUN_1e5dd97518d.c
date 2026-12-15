/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97518d
 * RVA: 0xD7518D
 * Ghidra symbol: FUN_1e5dd97518d
 * Signature: undefined FUN_1e5dd97518d(void)
 */

void FUN_1e5dd97518d(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 unaff_RBP;
  undefined8 unaff_R15;
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_retaddr[1];
  uVar1 = *unaff_retaddr;
  unaff_retaddr[-1] = unaff_RBP;
  LOCK();
  unaff_retaddr[-1] = unaff_retaddr + 1;
  UNLOCK();
  puVar2 = (undefined8 *)unaff_retaddr[-1];
  *puVar2 = puVar2[1];
  uVar3 = *puVar2;
  *puVar2 = unaff_R15;
  FUN_1e5dd9752ed(uVar3,uVar1);
  return;
}

