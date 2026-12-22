/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc4be9
 * RVA: 0x10C4BE9
 * Ghidra symbol: FUN_1e5ddcc4be9
 * Signature: undefined FUN_1e5ddcc4be9(void)
 */

void FUN_1e5ddcc4be9(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R11;
  longlong *unaff_R12;
  
  LOCK();
  UNLOCK();
  unaff_R12[-1] = 0x36ef3b4e;
  unaff_R12[-1] = in_RAX;
  *unaff_R12 = unaff_R12[-1];
  unaff_R12[3] = *unaff_R12;
  *unaff_R12 = unaff_RSI;
  unaff_R12[-1] = unaff_RBX;
  unaff_R12[-1] = unaff_R12[-1] + 0x6bd7de19;
  unaff_R12[5] = unaff_R12[-1] + -0x6bd7de19;
  *unaff_R12 = unaff_R12[1];
  *unaff_R12 = unaff_RBP;
  unaff_R12[-1] = (longlong)unaff_R12;
  LOCK();
  *unaff_R12 = unaff_R12[-1] + 0x10;
  UNLOCK();
  lVar2 = *unaff_R12;
  *(undefined8 *)(lVar2 + -8) = param_1;
  *(longlong *)(lVar2 + -0x10) = lVar2 + -8;
  LOCK();
  uVar1 = *(undefined8 *)(lVar2 + -8);
  *(longlong *)(lVar2 + -8) = *(longlong *)(lVar2 + -0x10) + 0x10;
  UNLOCK();
  lVar2 = *(longlong *)(lVar2 + -8);
  *(undefined8 *)(lVar2 + -8) = 0x2fde2135;
  *(undefined8 *)(lVar2 + -8) = in_R11;
  *(undefined8 *)(lVar2 + -0x10) = in_R11;
  *(undefined8 *)(lVar2 + -0x10) = unaff_RDI;
  *(undefined8 *)(lVar2 + -8) = 0x346952;
  thunk_FUN_1e5dd9a5586(uVar1);
  return;
}

