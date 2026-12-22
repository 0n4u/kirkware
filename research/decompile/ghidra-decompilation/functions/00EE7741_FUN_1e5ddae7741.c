/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae7741
 * RVA: 0xEE7741
 * Ghidra symbol: FUN_1e5ddae7741
 * Signature: undefined FUN_1e5ddae7741(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddae778e) overlaps instruction at (ram,0x01e5ddae778d)
    */

void FUN_1e5ddae7741(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 in_RAX;
  undefined8 uVar5;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined4 unaff_ESI;
  uint *unaff_RDI;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R15;
  
  uVar5 = CONCAT71((int7)((ulonglong)in_RAX >> 8),0xdf);
  if (*unaff_RDI <= (uint)uVar5) {
    register0x00000020 = (BADSPACEBASE *)(ulonglong)((int)&stack0x00000000 - 8);
  }
  *(undefined4 *)register0x00000020 = unaff_ESI;
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x5fed4fc2;
  *(undefined8 *)((longlong)register0x00000020 + -8) = param_2;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = in_R11;
  uVar1 = *(undefined8 *)((longlong)register0x00000020 + -0x10);
  uVar2 = *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 *)register0x00000020 = 0xb2;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = param_1;
  *(undefined8 *)((longlong)register0x00000020 + -8) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = uVar1;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = param_3;
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0xf0f3d4;
  uVar3 = *(undefined8 *)((longlong)register0x00000020 + -0x10);
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = 0x3fda1e54;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = 0x74f56540;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = uVar5;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) =
       *(undefined8 *)((longlong)register0x00000020 + -0x20);
  *(undefined8 *)((longlong)register0x00000020 + -0x10) =
       *(undefined8 *)((longlong)register0x00000020 + -0x18);
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = unaff_R15;
  *(undefined8 *)((longlong)register0x00000020 + -0x28) = unaff_RBX;
  *(longlong *)((longlong)register0x00000020 + -0x28) =
       *(longlong *)((longlong)register0x00000020 + -0x28) + -0x63b7d353;
  *(longlong *)((longlong)register0x00000020 + -0x18) =
       *(longlong *)((longlong)register0x00000020 + -0x28) + 0x63b7d353;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) =
       *(undefined8 *)((longlong)register0x00000020 + 8);
  uVar1 = *(undefined8 *)((longlong)register0x00000020 + -0x20);
  *(undefined8 *)((longlong)register0x00000020 + -0x28) = param_1;
  LOCK();
  uVar5 = *(undefined8 *)((longlong)register0x00000020 + -0x28);
  *(undefined8 **)((longlong)register0x00000020 + -0x28) =
       (undefined8 *)((longlong)register0x00000020 + -0x18);
  UNLOCK();
  puVar4 = *(undefined8 **)((longlong)register0x00000020 + -0x28);
  puVar4[-1] = puVar4[2];
  puVar4[-2] = puVar4[-1];
  puVar4[-3] = puVar4[-2];
  puVar4[-1] = 0x369d805b;
  puVar4[-2] = puVar4[-3];
  puVar4[-3] = uVar1;
  puVar4[-3] = puVar4[-3];
  puVar4[-1] = puVar4[-3];
  puVar4[2] = puVar4[-1];
  puVar4[-1] = 0x7fdf68f5;
  puVar4[-3] = puVar4[-2];
  puVar4[-2] = puVar4[-3];
  puVar4[-1] = puVar4[-2];
  puVar4[4] = puVar4[-1];
  puVar4[-1] = *puVar4;
  puVar4[-2] = puVar4[-1];
  *puVar4 = puVar4[1];
  puVar4[-1] = *puVar4;
  puVar4[-1] = uVar2;
  LOCK();
  uVar1 = puVar4[-1];
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-1];
  *puVar4 = unaff_RBP;
  puVar4[-1] = unaff_R12;
  puVar4[-2] = puVar4[-1];
  *puVar4 = 0x32e909;
  thunk_FUN_1e5dd94d2b5(uVar5,uVar1,uVar3);
  return;
}

