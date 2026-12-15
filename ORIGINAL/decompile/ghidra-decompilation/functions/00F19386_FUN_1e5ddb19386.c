/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb19386
 * RVA: 0xF19386
 * Ghidra symbol: FUN_1e5ddb19386
 * Signature: undefined FUN_1e5ddb19386(void)
 */

void FUN_1e5ddb19386(void)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  longlong unaff_RDI;
  undefined8 in_R11;
  ulonglong *unaff_retaddr;
  
  uVar3 = in(0xf7);
  unaff_retaddr[-1] = unaff_RBX;
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[1] = *unaff_retaddr;
  unaff_retaddr[6] = unaff_retaddr[1];
  unaff_retaddr[1] = unaff_retaddr[2];
  *unaff_retaddr = unaff_retaddr[1];
  *unaff_retaddr = (ulonglong)uVar3;
  LOCK();
  *unaff_retaddr = (ulonglong)(unaff_retaddr + 2);
  UNLOCK();
  plVar1 = (longlong *)*unaff_retaddr;
  *plVar1 = 0x5df5113a;
  *plVar1 = unaff_RDI;
  plVar1[-1] = (longlong)(plVar1 + -1);
  plVar1[-1] = plVar1[-1] + 8;
  LOCK();
  *plVar1 = plVar1[-1] + 0x10;
  UNLOCK();
  lVar2 = *plVar1;
  *(undefined8 *)(lVar2 + -8) = 0x77ef867b;
  *(undefined8 *)(lVar2 + -0x10) = in_R11;
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x10) = 0x7fbbc25a;
  *(undefined8 *)(lVar2 + -0x10) = unaff_RBP;
  *(undefined8 *)(lVar2 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

