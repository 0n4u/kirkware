/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda65c68
 * RVA: 0xE65C68
 * Ghidra symbol: FUN_1e5dda65c68
 * Signature: undefined FUN_1e5dda65c68(void)
 */

void FUN_1e5dda65c68(void)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 in_RAX;
  undefined8 unaff_RBP;
  undefined8 in_R11;
  longlong unaff_R14;
  undefined8 unaff_R15;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = unaff_retaddr[2];
  unaff_retaddr[-2] = unaff_retaddr[-1];
  uVar1 = unaff_retaddr[-2];
  unaff_retaddr[-3] = in_RAX;
  unaff_retaddr[-2] = unaff_retaddr[-3];
  unaff_retaddr[-1] = unaff_retaddr[-2];
  unaff_retaddr[2] = unaff_retaddr[-1];
  unaff_retaddr[-1] = 0x753f5b74;
  unaff_retaddr[-3] = unaff_RBP;
  unaff_retaddr[-2] = uVar1;
  unaff_retaddr[-1] = unaff_retaddr[-2];
  unaff_retaddr[4] = unaff_retaddr[-1];
  unaff_retaddr[-1] = *unaff_retaddr;
  uVar1 = unaff_retaddr[-1];
  unaff_retaddr[-2] = in_R11;
  LOCK();
  unaff_retaddr[-2] = unaff_retaddr;
  UNLOCK();
  plVar2 = (longlong *)unaff_retaddr[-2];
  *plVar2 = unaff_R14;
  plVar2[-1] = (longlong)(plVar2 + 2);
  plVar2[-2] = *plVar2;
  *plVar2 = plVar2[-1];
  lVar3 = *plVar2;
  *(undefined8 *)(lVar3 + -8) = 0x4f7fbfea;
  *(undefined8 *)(lVar3 + -8) = unaff_R15;
  *(undefined8 *)(lVar3 + -0x10) = unaff_R15;
  *(ulonglong *)(lVar3 + -0x10) = *(ulonglong *)(lVar3 + -0x10) ^ 0x7f6cb105;
  *(undefined8 *)(lVar3 + -0x10) = uVar1;
  *(undefined8 *)(lVar3 + -8) = 0x2fdec8;
  thunk_FUN_1e5dd970b70();
  return;
}

