/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc71bc0
 * RVA: 0x1071BC0
 * Ghidra symbol: FUN_1e5ddc71bc0
 * Signature: undefined FUN_1e5ddc71bc0(void)
 */

void FUN_1e5ddc71bc0(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 in_R9;
  ulonglong in_R11;
  undefined8 unaff_R13;
  ulonglong *unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *unaff_retaddr = in_RAX & 0xffffffffffffff08;
  unaff_retaddr[3] = *unaff_retaddr;
  unaff_retaddr[-1] = unaff_R13;
  unaff_retaddr[-2] = unaff_RBX;
  *unaff_retaddr = unaff_retaddr[-2];
  unaff_retaddr[5] = *unaff_retaddr;
  *unaff_retaddr = 0x79769996;
  *unaff_retaddr = in_R11;
  unaff_retaddr[-1] = (ulonglong)(unaff_retaddr + 2);
  unaff_retaddr[-2] = *unaff_retaddr;
  *unaff_retaddr = unaff_retaddr[-1];
  puVar2 = (undefined8 *)*unaff_retaddr;
  puVar2[-1] = *puVar2;
  puVar2[-1] = in_R9;
  LOCK();
  puVar2[-1] = puVar2 + 1;
  UNLOCK();
  lVar1 = puVar2[-1];
  *(undefined8 *)(lVar1 + -8) = 0x53ecf249;
  *(undefined8 *)(lVar1 + -0x10) = unaff_RBP;
  *(undefined8 *)(lVar1 + -8) = *(undefined8 *)(lVar1 + -0x10);
  *(undefined8 *)(lVar1 + -0x10) = 0x1ffb981;
  *(undefined8 *)(lVar1 + -0x10) = unaff_RBP;
  *(longlong *)(lVar1 + -0x10) = *(longlong *)(lVar1 + -0x10) + -0x5fdeab70;
  *(undefined8 *)(lVar1 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

