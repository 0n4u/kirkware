/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc71fd0
 * RVA: 0x1071FD0
 * Ghidra symbol: FUN_1e5ddc71fd0
 * Signature: undefined FUN_1e5ddc71fd0(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc72014) overlaps instruction at (ram,0x01e5ddc72010)
    */

void FUN_1e5ddc71fd0(ulonglong param_1,undefined2 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  longlong in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined4 *unaff_RDI;
  undefined8 in_R11;
  longlong unaff_R12;
  undefined8 unaff_R15;
  char in_SF;
  char in_OF;
  undefined8 unaff_retaddr;
  
  if (in_OF == in_SF) {
    if (in_OF == in_SF) {
      register0x00000020 = (BADSPACEBASE *)(ulonglong)((int)&stack0x00000000 - 8);
    }
    else {
      *unaff_RDI = (int)in_RAX;
      out(param_2,(int)in_RAX);
      param_1 = (ulonglong)(uint)(*(int *)(param_1 * 5 + 0x2c) * 0x24);
    }
  }
  else {
    register0x00000020 = (BADSPACEBASE *)&stack0xfffffffffffffff0;
    unaff_R15 = unaff_retaddr;
  }
  *(longlong *)((longlong)register0x00000020 + 8) = in_RAX;
  *(undefined8 *)((longlong)register0x00000020 + -8) = *(undefined8 *)register0x00000020;
  *(undefined8 *)register0x00000020 = unaff_R15;
  *(BADSPACEBASE **)((longlong)register0x00000020 + -8) = register0x00000020;
  LOCK();
  *(longlong *)register0x00000020 = *(longlong *)((longlong)register0x00000020 + -8);
  UNLOCK();
  puVar1 = *(undefined8 **)register0x00000020;
  *puVar1 = unaff_RBX;
  puVar1[-1] = puVar1[4];
  uVar2 = puVar1[-1];
  puVar1[-2] = unaff_RSI;
  LOCK();
  puVar1[-2] = puVar1;
  UNLOCK();
  lVar4 = puVar1[-2];
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + 0x10);
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -8);
  uVar3 = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + -0x18) = uVar2;
  *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar4 + -0x18);
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar4 + -0x10);
  *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar4 + -8);
  *(undefined8 *)(lVar4 + -8) = in_R11;
  LOCK();
  *(longlong *)(lVar4 + -8) = lVar4 + -8;
  UNLOCK();
  plVar5 = *(longlong **)(lVar4 + -8);
  plVar5[-1] = uVar3;
  *plVar5 = plVar5[-1];
  plVar5[5] = *plVar5;
  *plVar5 = plVar5[1];
  *plVar5 = unaff_R12;
  plVar5[-1] = (longlong)plVar5;
  LOCK();
  *plVar5 = plVar5[-1] + 0x10;
  UNLOCK();
  puVar1 = (undefined8 *)*plVar5;
  puVar1[-1] = *puVar1;
  puVar1[-2] = 0x5fead742;
  puVar1[-2] = puVar1[-1];
  LOCK();
  puVar1[-2] = puVar1;
  UNLOCK();
  puVar6 = (ulonglong *)puVar1[-2];
  *puVar6 = 0x7f692a16;
  *puVar6 = param_1;
  puVar6[-1] = param_1;
  puVar6[-2] = puVar6[-1];
  *puVar6 = 0x336daf;
  thunk_FUN_1e5dd97d586(puVar6[-2]);
  return;
}

