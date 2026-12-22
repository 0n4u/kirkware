/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc88a81
 * RVA: 0x1088A81
 * Ghidra symbol: FUN_1e5ddc88a81
 * Signature: undefined FUN_1e5ddc88a81(void)
 */

void FUN_1e5ddc88a81(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R11;
  longlong unaff_R12;
  undefined8 unaff_R13;
  bool in_CF;
  bool in_ZF;
  undefined8 unaff_retaddr;
  
  if (in_CF || in_ZF) {
    param_1 = CONCAT62((int6)((ulonglong)param_1 >> 0x10),
                       CONCAT11((char)((ulonglong)param_1 >> 8) >> 0x1b,(char)param_1));
    register0x00000020 = (BADSPACEBASE *)&stack0xfffffffffffffff0;
    param_2 = unaff_retaddr;
  }
  *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_R13;
  LOCK();
  *(undefined1 **)((longlong)register0x00000020 + -8) =
       (undefined1 *)((longlong)register0x00000020 + -8);
  UNLOCK();
  puVar3 = *(undefined8 **)((longlong)register0x00000020 + -8);
  puVar3[-1] = unaff_RBX;
  *puVar3 = puVar3[-1];
  puVar3[1] = *puVar3;
  *puVar3 = puVar3[5];
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  LOCK();
  lVar1 = puVar3[-2];
  puVar3[-2] = puVar3;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-2];
  *puVar3 = puVar3[3];
  puVar3[-1] = *puVar3;
  uVar2 = puVar3[-1];
  puVar3[-1] = unaff_RSI;
  LOCK();
  puVar3[-1] = puVar3 + 1;
  UNLOCK();
  plVar4 = (longlong *)puVar3[-1];
  plVar4[-1] = unaff_RDI;
  plVar4[-2] = 0x6f99705c;
  plVar4[-2] = in_R11;
  plVar4[2] = lVar1;
  plVar4[-3] = uVar2;
  plVar4[-2] = plVar4[-3];
  plVar4[-1] = plVar4[-2];
  plVar4[4] = plVar4[-1];
  plVar4[-1] = *plVar4;
  plVar4[-2] = plVar4[-1];
  *plVar4 = plVar4[1];
  *plVar4 = unaff_R12;
  LOCK();
  *plVar4 = (longlong)(plVar4 + 2);
  UNLOCK();
  lVar1 = *plVar4;
  *(undefined8 *)(lVar1 + -8) = param_2;
  *(undefined8 *)(lVar1 + -0x10) = 0x1d265cbc;
  *(undefined8 *)(lVar1 + -0x10) = param_2;
  *(longlong *)(lVar1 + -0x10) = *(longlong *)(lVar1 + -0x10) + 0x6d78ef83;
  lVar5 = *(longlong *)(lVar1 + -0x10);
  *(undefined8 *)(lVar1 + -0x10) = param_1;
  *(undefined8 *)(lVar1 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(*(undefined8 *)(lVar1 + -0x10),lVar5 + -0x6d78ef83,param_3,param_4);
  return;
}

