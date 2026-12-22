/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc3964
 * RVA: 0xFC3964
 * Ghidra symbol: FUN_1e5ddbc3964
 * Signature: undefined FUN_1e5ddbc3964(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddbc398c) overlaps instruction at (ram,0x01e5ddbc3989)
    */

void FUN_1e5ddbc3964(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  char in_AL;
  undefined8 unaff_RSI;
  undefined8 in_R10;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  
  if (in_AL == '\0') {
    register0x00000020 = (BADSPACEBASE *)&stack0xfffffffffffffff8;
  }
  uVar2 = *(undefined8 *)register0x00000020;
  *(undefined8 *)register0x00000020 = in_R10;
  *(BADSPACEBASE **)((longlong)register0x00000020 + -8) = register0x00000020;
  LOCK();
  *(longlong *)register0x00000020 = *(longlong *)((longlong)register0x00000020 + -8) + 0x10;
  UNLOCK();
  lVar3 = *(longlong *)register0x00000020;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -8);
  uVar1 = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + -0x18) = unaff_R14;
  LOCK();
  *(longlong *)(lVar3 + -0x18) = lVar3 + -8;
  UNLOCK();
  plVar4 = *(longlong **)(lVar3 + -0x18);
  *plVar4 = 0x76fb9035;
  plVar4[-1] = 0x7ffda0f0;
  plVar4[-2] = uVar2;
  plVar4[-1] = plVar4[-2];
  *plVar4 = plVar4[-1];
  plVar4[3] = *plVar4;
  *plVar4 = param_2;
  plVar4[-1] = param_1;
  uVar2 = plVar4[-1];
  plVar4[-1] = 0x5f7f03af;
  plVar4[-1] = uVar1;
  plVar4[5] = plVar4[-1];
  lVar3 = *plVar4;
  *plVar4 = plVar4[1];
  plVar4[-1] = *plVar4;
  plVar4[1] = plVar4[2];
  plVar4[1] = 0xefe5db6;
  plVar4[1] = unaff_R13;
  *plVar4 = (longlong)(plVar4 + 1);
  LOCK();
  plVar4[1] = *plVar4 + 0x10;
  UNLOCK();
  lVar5 = plVar4[1];
  *(undefined8 *)(lVar5 + -8) = param_4;
  *(undefined8 *)(lVar5 + -0x10) = unaff_R12;
  *(undefined8 *)(lVar5 + -0x18) = unaff_RSI;
  *(undefined8 *)(lVar5 + -0x20) = 0x336daf;
  *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar5 + -0x20);
  thunk_FUN_1e5dd97d586(uVar2,lVar3,param_3,param_4);
  return;
}

