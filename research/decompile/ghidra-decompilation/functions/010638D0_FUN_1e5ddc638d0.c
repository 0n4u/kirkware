/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc638d0
 * RVA: 0x10638D0
 * Ghidra symbol: FUN_1e5ddc638d0
 * Signature: undefined FUN_1e5ddc638d0(void)
 */

void FUN_1e5ddc638d0(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte *in_RAX;
  undefined8 unaff_RBX;
  undefined8 *unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  
  *in_RAX = *in_RAX | (byte)in_RAX;
  *in_RAX = *in_RAX + (byte)in_RAX;
  LOCK();
  UNLOCK();
  *unaff_RSI = param_1;
  unaff_RSI[-1] = unaff_RSI;
  unaff_RSI[-2] = *unaff_RSI;
  uVar2 = unaff_RSI[-2];
  *unaff_RSI = unaff_RSI[-1];
  puVar3 = (undefined8 *)*unaff_RSI;
  *puVar3 = in_RAX;
  puVar3[3] = *puVar3;
  *puVar3 = 0x2bfa9f46;
  puVar3[-1] = unaff_R15;
  *puVar3 = puVar3[-1];
  puVar3[5] = unaff_RBX;
  puVar3[-1] = *puVar3;
  LOCK();
  puVar3[-1] = puVar3 + 1;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-1];
  puVar3[-1] = *puVar3;
  puVar3[-1] = in_R10;
  puVar3[-2] = puVar3 + 1;
  puVar3[-3] = puVar3[-1];
  puVar3[-1] = puVar3[-2];
  puVar3 = (undefined8 *)puVar3[-1];
  puVar3[-1] = *puVar3;
  puVar3[-1] = unaff_R13;
  LOCK();
  puVar3[-1] = puVar3 + 1;
  UNLOCK();
  lVar4 = puVar3[-1];
  *(undefined8 *)(lVar4 + -8) = param_2;
  *(undefined8 *)(lVar4 + -0x10) = 0x3bba97d2;
  *(undefined8 *)(lVar4 + -0x10) = param_2;
  *(longlong *)(lVar4 + -0x10) = *(longlong *)(lVar4 + -0x10) + 0x79f3bde5;
  lVar1 = *(longlong *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -0x10) = unaff_RDI;
  *(undefined8 *)(lVar4 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(uVar2,lVar1 + -0x79f3bde5);
  return;
}

