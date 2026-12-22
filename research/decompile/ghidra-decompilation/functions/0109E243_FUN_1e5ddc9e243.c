/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc9e243
 * RVA: 0x109E243
 * Ghidra symbol: FUN_1e5ddc9e243
 * Signature: undefined FUN_1e5ddc9e243(void)
 */

void FUN_1e5ddc9e243(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R11;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_RBX;
  unaff_retaddr[-1] = unaff_retaddr[4];
  unaff_retaddr[-2] = unaff_retaddr[-1];
  uVar1 = unaff_retaddr[-2];
  unaff_retaddr[-3] = unaff_R14;
  LOCK();
  unaff_retaddr[-3] = unaff_retaddr + -1;
  UNLOCK();
  puVar2 = (undefined8 *)unaff_retaddr[-3];
  *puVar2 = puVar2[3];
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  uVar3 = puVar2[-2];
  *puVar2 = in_R11;
  puVar2[-1] = unaff_R15;
  puVar2[-2] = uVar1;
  puVar2[-2] = puVar2[-2] ^ 0x7ffe3a26;
  puVar2[3] = puVar2[-2] ^ 0x7ffe3a26;
  puVar2[-1] = *puVar2;
  *puVar2 = 0x77d316a4;
  puVar2[-1] = unaff_R13;
  puVar2[-2] = uVar3;
  *puVar2 = puVar2[-2];
  puVar2[5] = *puVar2;
  *puVar2 = puVar2[1];
  *puVar2 = 0x3a7f5f7b;
  *puVar2 = puVar2[-1];
  puVar2[-1] = puVar2 + 2;
  puVar2[-2] = *puVar2;
  *puVar2 = puVar2[-1];
  puVar2 = (undefined8 *)*puVar2;
  puVar2[-1] = *puVar2;
  puVar2[-1] = param_3;
  puVar2[-2] = puVar2 + -2;
  puVar2[-2] = puVar2[-2] + 8;
  LOCK();
  uVar1 = puVar2[-1];
  puVar2[-1] = puVar2[-2] + 0x10;
  UNLOCK();
  lVar4 = puVar2[-1];
  *(undefined8 *)(lVar4 + -8) = 0x61fb3ee4;
  *(undefined8 *)(lVar4 + -0x10) = param_1;
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -0x10) = param_1;
  uVar3 = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -0x10) = unaff_RDI;
  *(undefined8 *)(lVar4 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(uVar3,param_2,uVar1);
  return;
}

