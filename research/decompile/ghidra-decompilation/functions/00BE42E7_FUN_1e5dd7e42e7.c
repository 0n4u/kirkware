/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e42e7
 * RVA: 0xBE42E7
 * Ghidra symbol: FUN_1e5dd7e42e7
 * Signature: undefined FUN_1e5dd7e42e7(void)
 */

void FUN_1e5dd7e42e7(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong unaff_RBX;
  undefined8 unaff_R15;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_RBX + -8) = unaff_R15;
  LOCK();
  uVar1 = *(undefined8 *)(unaff_RBX + -8);
  *(longlong *)(unaff_RBX + -8) = unaff_RBX + -8;
  UNLOCK();
  puVar2 = *(undefined8 **)(unaff_RBX + -8);
  puVar2[-1] = uVar1;
  *puVar2 = puVar2[-1];
  FUN_1e5dd7e4220();
  return;
}

