/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7c0ca
 * RVA: 0x107C0CA
 * Ghidra symbol: FUN_1e5ddc7c0ca
 * Signature: undefined FUN_1e5ddc7c0ca(void)
 */

void FUN_1e5ddc7c0ca(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 in_R11;
  ulonglong unaff_R14;
  undefined8 unaff_R15;
  ulonglong unaff_retaddr;
  
  puVar1 = (undefined8 *)(unaff_retaddr ^ unaff_R14);
  *puVar1 = unaff_RBX;
  puVar1[5] = *puVar1;
  *puVar1 = puVar1[1];
  puVar1[1] = puVar1[2];
  puVar1[1] = unaff_RBP;
  LOCK();
  puVar1[1] = puVar1 + 3;
  UNLOCK();
  lVar2 = puVar1[1];
  *(undefined8 *)(lVar2 + -8) = 0x5fedde6a;
  *(undefined8 *)(lVar2 + -8) = in_R11;
  *(undefined8 *)(lVar2 + -0x10) = unaff_R15;
  *(undefined8 *)(lVar2 + -8) = 0x339866;
  *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar2 + -0x10);
  thunk_FUN_1e5dd999586();
  return;
}

