/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc66630
 * RVA: 0x1066630
 * Ghidra symbol: FUN_1e5ddc66630
 * Signature: undefined FUN_1e5ddc66630(void)
 */

void FUN_1e5ddc66630(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 *unaff_RSI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_retaddr;
  
  unaff_RSI[-1] = in_RAX;
  *unaff_RSI = unaff_RSI[-1];
  unaff_RSI[-1] = 0x7dee01ae;
  unaff_RSI[-2] = 0x737f5c1c;
  unaff_RSI[-3] = 0x5d4d409b;
  unaff_RSI[-3] = unaff_RBX;
  unaff_RSI[-2] = unaff_RSI[-3];
  unaff_RSI[-1] = unaff_RSI[-2];
  unaff_RSI[-2] = unaff_RSI[3];
  uVar2 = unaff_RSI[-2];
  unaff_RSI[-3] = unaff_retaddr;
  LOCK();
  unaff_RSI[-3] = unaff_RSI + -1;
  UNLOCK();
  lVar3 = unaff_RSI[-3];
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -8);
  uVar5 = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + -0x10) = param_2;
  LOCK();
  uVar1 = *(undefined8 *)(lVar3 + -0x10);
  *(longlong *)(lVar3 + -0x10) = lVar3;
  UNLOCK();
  puVar4 = *(undefined8 **)(lVar3 + -0x10);
  puVar4[-1] = 0x4fbda7b5;
  puVar4[-3] = uVar2;
  puVar4[-2] = puVar4[-3];
  puVar4[-1] = puVar4[-2];
  puVar4[2] = puVar4[-1];
  puVar4[-1] = in_R10;
  puVar4[-2] = uVar5;
  puVar4[4] = puVar4[-2];
  puVar4[-2] = puVar4[-1];
  puVar4[-1] = *puVar4;
  puVar4[-1] = in_R11;
  LOCK();
  uVar2 = puVar4[-1];
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-1];
  puVar4[-1] = *puVar4;
  puVar4[-1] = uVar2;
  puVar4[-2] = puVar4 + -1;
  LOCK();
  puVar4[-1] = puVar4[-2] + 0x10;
  UNLOCK();
  lVar3 = puVar4[-1];
  *(undefined8 *)(lVar3 + -8) = param_3;
  *(undefined8 *)(lVar3 + -0x10) = 0x2fffbc14;
  *(undefined8 *)(lVar3 + -0x10) = param_3;
  *(longlong *)(lVar3 + -0x10) = *(longlong *)(lVar3 + -0x10) + -0x7de735de;
  lVar6 = *(longlong *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + -0x10) = uVar1;
  *(undefined8 *)(lVar3 + -0x18) = 0x336daf;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x18);
  thunk_FUN_1e5dd97d586(param_1,*(undefined8 *)(lVar3 + -0x10),lVar6 + 0x7de735de);
  return;
}

