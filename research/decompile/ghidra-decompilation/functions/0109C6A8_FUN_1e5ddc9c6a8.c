/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc9c6a8
 * RVA: 0x109C6A8
 * Ghidra symbol: FUN_1e5ddc9c6a8
 * Signature: undefined FUN_1e5ddc9c6a8(void)
 */

void FUN_1e5ddc9c6a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  byte *in_RAX;
  undefined8 unaff_RBX;
  undefined8 *unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 unaff_R15;
  
  *in_RAX = *in_RAX | (byte)in_RAX;
  *in_RAX = *in_RAX + (byte)in_RAX;
  *unaff_RBP = unaff_RBX;
  unaff_RBP[1] = *unaff_RBP;
  *unaff_RBP = unaff_RBP[5];
  uVar2 = *unaff_RBP;
  unaff_RBP[-1] = 0x3f7ffd9a;
  unaff_RBP[-1] = unaff_RBX;
  unaff_RBP[-2] = unaff_RBP + -1;
  LOCK();
  unaff_RBP[-1] = unaff_RBP[-2] + 0x10;
  UNLOCK();
  lVar3 = unaff_RBP[-1];
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -8);
  *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -0x10);
  LOCK();
  uVar1 = *(undefined8 *)(lVar3 + -0x10);
  *(longlong *)(lVar3 + -0x10) = lVar3;
  UNLOCK();
  puVar4 = *(undefined8 **)(lVar3 + -0x10);
  puVar4[-3] = param_2;
  puVar4[-2] = uVar2;
  uVar5 = puVar4[-3];
  puVar4[-1] = puVar4[-2];
  puVar4[2] = puVar4[-1];
  puVar4[-1] = 0x11fd30f0;
  puVar4[-2] = uVar2;
  puVar4[-3] = uVar1;
  puVar4[-1] = puVar4[-3];
  puVar4[4] = puVar4[-1];
  puVar4[-1] = *puVar4;
  puVar4[-1] = unaff_RSI;
  puVar4[-1] = puVar4[-1] ^ (ulonglong)(puVar4 + 1) ^ puVar4[-1];
  puVar4 = (undefined8 *)puVar4[-1];
  puVar4[-1] = *puVar4;
  puVar4[-2] = puVar4[-1];
  *puVar4 = param_4;
  puVar4[-1] = param_4;
  puVar4[-2] = unaff_R15;
  puVar4[-1] = puVar4[-1] ^ 0x37bf69c2;
  *puVar4 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,uVar5,param_3,puVar4[-1] ^ 0x37bf69c2);
  return;
}

