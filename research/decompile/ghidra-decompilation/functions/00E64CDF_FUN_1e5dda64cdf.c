/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda64cdf
 * RVA: 0xE64CDF
 * Ghidra symbol: FUN_1e5dda64cdf
 * Signature: undefined FUN_1e5dda64cdf(void)
 */

void FUN_1e5dda64cdf(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  byte *in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 *in_R10;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX | (byte)in_RAX;
  *in_RAX = *in_RAX + (byte)in_RAX;
  LOCK();
  UNLOCK();
  in_R10[-1] = unaff_RBX;
  *in_R10 = in_R10[-1];
  in_R10[-1] = in_R10[4];
  uVar1 = in_R10[-1];
  in_R10[-2] = unaff_retaddr;
  LOCK();
  in_R10[-2] = in_R10;
  UNLOCK();
  lVar2 = in_R10[-2];
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -8);
  *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -8) = unaff_R13;
  *(undefined8 *)(lVar2 + -0x10) = 0x6ff7c710;
  *(undefined8 *)(lVar2 + -0x10) = param_2;
  *(undefined8 *)(lVar2 + 0x10) = uVar1;
  uVar4 = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -8);
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x18);
  LOCK();
  uVar1 = *(undefined8 *)(lVar2 + -8);
  *(longlong *)(lVar2 + -8) = lVar2 + -8;
  UNLOCK();
  puVar3 = *(undefined8 **)(lVar2 + -8);
  *puVar3 = uVar1;
  puVar3[5] = *puVar3;
  *puVar3 = puVar3[1];
  puVar3[-1] = *puVar3;
  puVar3[1] = puVar3[2];
  *puVar3 = puVar3[1];
  *puVar3 = unaff_R15;
  LOCK();
  *puVar3 = puVar3 + 2;
  UNLOCK();
  puVar3 = (undefined8 *)*puVar3;
  *puVar3 = unaff_RBP;
  puVar3[-1] = unaff_RBP;
  puVar3[-1] = unaff_RSI;
  puVar3[-2] = param_4;
  *puVar3 = 0x2fdec8;
  thunk_FUN_1e5dd970b70(param_1,uVar4,param_3,puVar3[-2]);
  return;
}

