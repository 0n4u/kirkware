/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc029f
 * RVA: 0x10C029F
 * Ghidra symbol: FUN_1e5ddcc029f
 * Signature: undefined FUN_1e5ddcc029f(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddcc02a2) overlaps instruction at (ram,0x01e5ddcc02a1)
    */

void FUN_1e5ddcc029f(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 *puVar2;
  undefined8 in_R11;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  
  if (param_1 != 1) {
    puVar2 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
    puVar2[-1] = 0x5fcfdee7;
    puVar2[-2] = in_RAX;
    puVar2[-1] = puVar2[-2];
    *puVar2 = puVar2[-1];
    puVar2[3] = *puVar2;
    *puVar2 = 0x67e9e27b;
    register0x00000020 = (BADSPACEBASE *)(puVar2 + -1);
    puVar2[-1] = 0x7a7efa7f;
  }
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x7a7efa7f;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = unaff_RBX;
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 *)((longlong)register0x00000020 + 0x28) = *(undefined8 *)register0x00000020;
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + 8);
  *(undefined8 *)((longlong)register0x00000020 + -8) = *(undefined8 *)register0x00000020;
  *(undefined8 *)((longlong)register0x00000020 + 8) =
       *(undefined8 *)((longlong)register0x00000020 + 0x10);
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + 8);
  *(undefined8 *)register0x00000020 = in_R11;
  LOCK();
  *(undefined8 **)register0x00000020 = (undefined8 *)((longlong)register0x00000020 + 0x10);
  UNLOCK();
  puVar1 = *(undefined8 **)register0x00000020;
  *puVar1 = unaff_R15;
  puVar1[-1] = 0x7f7b0282;
  puVar1[-1] = unaff_R13;
  *puVar1 = 0x346952;
  thunk_FUN_1e5dd9a5586();
  return;
}

