/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7339b
 * RVA: 0x107339B
 * Ghidra symbol: FUN_1e5ddc7339b
 * Signature: undefined FUN_1e5ddc7339b(void)
 */

void FUN_1e5ddc7339b(void)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 in_RAX;
  undefined8 unaff_RDI;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  LOCK();
  UNLOCK();
  lVar2 = CONCAT44(unaff_retaddr_00,(int)in_RAX);
  *(undefined8 *)(lVar2 + -8) = unaff_RDI;
  *(undefined8 *)(lVar2 + -0x10) = unaff_RDI;
  *(ulonglong *)(lVar2 + -0x10) = *(ulonglong *)(lVar2 + -0x10) ^ 0x7edf7899;
  uVar1 = *(ulonglong *)(lVar2 + -0x10);
  *(ulonglong *)(lVar2 + -0x10) = CONCAT44((int)((ulonglong)in_RAX >> 0x20),unaff_retaddr);
  *(ulonglong *)(lVar2 + -0x18) = uVar1 ^ 0x7edf7899;
  *(undefined8 *)(lVar2 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

