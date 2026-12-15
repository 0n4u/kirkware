/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc846bc
 * RVA: 0x10846BC
 * Ghidra symbol: FUN_1e5ddc846bc
 * Signature: undefined FUN_1e5ddc846bc(void)
 */

void FUN_1e5ddc846bc(longlong param_1,ulonglong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  longlong in_R10;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  
  param_1 = param_1 + -1;
  if (param_1 == 0) {
    param_2 = (ulonglong)((int)param_2 + 8);
    LOCK();
    UNLOCK();
    *(undefined8 *)(in_R10 + -8) = 0;
    *(undefined8 *)(in_R10 + -0x10) = 0;
    param_1 = *(longlong *)(in_R10 + -0x10);
    *(undefined8 *)(in_R10 + -8) = 0x10535fe;
    *(undefined8 *)(in_R10 + -0x10) = 0x6df76f95;
    *(undefined8 *)(in_R10 + -0x20) = in_RAX;
    *(undefined8 *)(in_R10 + -0x18) = *(undefined8 *)(in_R10 + -0x20);
    *(undefined8 *)(in_R10 + -0x10) = *(undefined8 *)(in_R10 + -0x18);
    *(undefined8 *)(in_R10 + -0x18) = 0x77f7f0d0;
    register0x00000020 = (BADSPACEBASE *)(in_R10 + -0x20);
    *(undefined8 *)(in_R10 + -0x20) = 0x69ff53b9;
    *(undefined8 *)(in_R10 + -0x28) = unaff_RBX;
    *(undefined8 *)(in_R10 + -0x20) = *(undefined8 *)(in_R10 + -0x28);
  }
  *(undefined8 *)((longlong)register0x00000020 + 8) = *(undefined8 *)register0x00000020;
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + 0x28);
  *(undefined8 *)((longlong)register0x00000020 + -8) = *(undefined8 *)register0x00000020;
  uVar3 = *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_RDI;
  LOCK();
  uVar1 = *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 **)((longlong)register0x00000020 + -8) =
       (undefined8 *)((longlong)register0x00000020 + 8);
  UNLOCK();
  puVar2 = *(undefined8 **)((longlong)register0x00000020 + -8);
  puVar2[-1] = puVar2[2];
  puVar2[-2] = puVar2[-1];
  puVar2[-3] = puVar2[-2];
  uVar4 = puVar2[-3];
  puVar2[-1] = 0x3f6d6852;
  puVar2[-2] = unaff_R12;
  puVar2[-3] = unaff_R13;
  puVar2[-1] = uVar3;
  puVar2[2] = puVar2[-1];
  puVar2[-1] = 0x5ec59593;
  puVar2[-2] = 0xffe9d8a;
  puVar2[-3] = uVar4;
  puVar2[-2] = puVar2[-3];
  puVar2[-1] = puVar2[-2];
  puVar2[4] = puVar2[-1];
  puVar2[-1] = *puVar2;
  uVar3 = puVar2[-1];
  puVar2[-1] = uVar1;
  puVar2[-2] = puVar2 + -1;
  LOCK();
  puVar2[-1] = puVar2[-2] + 0x10;
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-1];
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  *puVar2 = 0x4ffec3a9;
  *puVar2 = uVar3;
  puVar2[-1] = param_1;
  puVar2[-2] = puVar2[-1];
  *puVar2 = 0x336daf;
  thunk_FUN_1e5dd97d586(puVar2[-2],param_2);
  return;
}

