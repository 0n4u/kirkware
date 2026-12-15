/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf49e9
 * RVA: 0xFF49E9
 * Ghidra symbol: FUN_1e5ddbf49e9
 * Signature: undefined FUN_1e5ddbf49e9(void)
 */

void FUN_1e5ddbf49e9(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 unaff_RBP;
  undefined8 in_R10;
  undefined8 unaff_R14;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-1] = in_R10;
  LOCK();
  unaff_retaddr[-1] = unaff_retaddr + 1;
  UNLOCK();
  lVar2 = unaff_retaddr[-1];
  *(undefined8 *)(lVar2 + -8) = unaff_RBP;
  LOCK();
  *(longlong *)(lVar2 + -8) = lVar2 + -8;
  UNLOCK();
  puVar1 = *(undefined8 **)(lVar2 + -8);
  *puVar1 = unaff_R14;
  puVar1[-1] = unaff_R14;
  *puVar1 = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

