/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb447f7
 * RVA: 0xF447F7
 * Ghidra symbol: FUN_1e5ddb447f7
 * Signature: undefined FUN_1e5ddb447f7(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddb44877) overlaps instruction at (ram,0x01e5ddb44875)
    */

void FUN_1e5ddb447f7(void)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 unaff_RBX;
  undefined8 in_R10;
  undefined8 unaff_R13;
  bool in_ZF;
  char in_SF;
  char in_OF;
  undefined1 local_res8 [32];
  
  if (!in_ZF && in_OF == in_SF) {
    register0x00000020 = (BADSPACEBASE *)local_res8;
  }
  *(ulonglong *)((longlong)register0x00000020 + 0x20) =
       *(ulonglong *)register0x00000020 ^ 0x7d7f3e7a;
  *(undefined8 *)((longlong)register0x00000020 + 8) = 0x7fec1052;
  *(undefined8 *)register0x00000020 = 0x43f757f7;
  *(undefined8 *)register0x00000020 = unaff_RBX;
  *(undefined8 *)((longlong)register0x00000020 + 8) = *(undefined8 *)register0x00000020;
  *(ulonglong *)((longlong)register0x00000020 + 0x30) =
       *(ulonglong *)((longlong)register0x00000020 + 8);
  *(undefined8 *)((longlong)register0x00000020 + 8) = in_R10;
  *(ulonglong **)register0x00000020 = (ulonglong *)((longlong)register0x00000020 + 8);
  LOCK();
  uVar1 = *(ulonglong *)((longlong)register0x00000020 + 8);
  *(longlong *)((longlong)register0x00000020 + 8) = *(longlong *)register0x00000020 + 0x10;
  UNLOCK();
  puVar3 = *(undefined8 **)((longlong)register0x00000020 + 8);
  puVar3[-1] = *puVar3;
  LOCK();
  puVar3[-1] = puVar3 + 1;
  UNLOCK();
  lVar2 = puVar3[-1];
  *(undefined8 *)(lVar2 + -8) = uVar1;
  *(undefined8 *)(lVar2 + -0x10) = unaff_R13;
  *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -0x18);
  *(undefined8 *)(lVar2 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

