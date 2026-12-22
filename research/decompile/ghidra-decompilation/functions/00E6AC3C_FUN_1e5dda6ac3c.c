/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6ac3c
 * RVA: 0xE6AC3C
 * Ghidra symbol: FUN_1e5dda6ac3c
 * Signature: undefined FUN_1e5dda6ac3c(void)
 */

void FUN_1e5dda6ac3c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined8 unaff_RDI;
  undefined8 in_R11;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  
  uVar6 = (ulonglong)((int)&stack0x00000000 + 8);
  *(undefined8 *)(uVar6 - 8) = param_1;
  LOCK();
  uVar1 = *(undefined8 *)(uVar6 - 8);
  *(ulonglong *)(uVar6 - 8) = uVar6 + 8;
  UNLOCK();
  lVar4 = *(longlong *)(uVar6 - 8);
  *(undefined8 *)(lVar4 + -8) = unaff_R13;
  *(undefined8 *)(lVar4 + -0x10) = param_3;
  *(ulonglong *)(lVar4 + -0x18) = in_RAX & 0xffffffffffffff48;
  uVar5 = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -0x18);
  *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -8) = unaff_RBX;
  LOCK();
  uVar2 = *(undefined8 *)(lVar4 + -8);
  *(longlong *)(lVar4 + -8) = lVar4 + -8;
  UNLOCK();
  puVar3 = *(undefined8 **)(lVar4 + -8);
  *puVar3 = uVar2;
  puVar3[5] = *puVar3;
  *puVar3 = puVar3[1];
  puVar3[-1] = *puVar3;
  puVar3[1] = puVar3[2];
  *puVar3 = puVar3[1];
  *puVar3 = uVar1;
  LOCK();
  uVar1 = *puVar3;
  *puVar3 = puVar3 + 2;
  UNLOCK();
  puVar3 = (undefined8 *)*puVar3;
  *puVar3 = unaff_RDI;
  puVar3[-1] = in_R11;
  puVar3[-2] = unaff_RDI;
  puVar3[-3] = unaff_R15;
  puVar3[-2] = puVar3[-2] + 0x73f7a720;
  *puVar3 = 0xc975d;
  thunk_FUN_1e5dd97d586(uVar1,param_2,uVar5);
  return;
}

