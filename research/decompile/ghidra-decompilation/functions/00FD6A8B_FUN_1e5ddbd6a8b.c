/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd6a8b
 * RVA: 0xFD6A8B
 * Ghidra symbol: FUN_1e5ddbd6a8b
 * Signature: undefined FUN_1e5ddbd6a8b(void)
 */

void FUN_1e5ddbd6a8b(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong unaff_RBX;
  ulonglong *unaff_R14;
  ulonglong *puVar4;
  undefined8 unaff_retaddr;
  
  puVar4 = unaff_R14 + -1;
  LOCK();
  UNLOCK();
  *puVar4 = unaff_RBX;
  unaff_R14[4] = *puVar4;
  *puVar4 = *unaff_R14;
  unaff_R14[-2] = *puVar4;
  *unaff_R14 = unaff_R14[1];
  *unaff_R14 = param_3;
  uVar1 = *unaff_R14;
  *unaff_R14 = *unaff_R14 ^ (ulonglong)(unaff_R14 + 2) ^ uVar1;
  uVar2 = *unaff_R14;
  uVar3 = *unaff_R14;
  *(undefined8 *)(uVar3 - 8) = 0x37df55fe;
  *(undefined8 *)(uVar3 - 0x10) = unaff_retaddr;
  *(undefined8 *)(uVar3 - 8) = *(undefined8 *)(uVar3 - 0x10);
  *(undefined8 *)(uVar3 - 0x10) = unaff_retaddr;
  *(undefined8 *)(uVar3 - 8) = 0x332552;
  thunk_FUN_1e5dd9a3586(param_1,param_2,(ulonglong)(unaff_R14 + 2) ^ uVar1 ^ uVar2);
  return;
}

