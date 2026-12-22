/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbee547
 * RVA: 0xFEE547
 * Ghidra symbol: FUN_1e5ddbee547
 * Signature: undefined FUN_1e5ddbee547(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddbee591) overlaps instruction at (ram,0x01e5ddbee58f)
    */

void FUN_1e5ddbee547(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint in_EAX;
  undefined8 unaff_RBX;
  longlong *plVar6;
  ulonglong unaff_RSI;
  longlong in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  bool in_ZF;
  char in_SF;
  bool in_OF;
  undefined1 local_res8 [8];
  undefined8 auStackX_10 [3];
  longlong alStack_28 [5];
  
  if (!in_ZF && in_OF == (bool)in_SF) {
    if (!in_OF) {
      plVar6 = alStack_28 + 4;
      alStack_28[4] = param_3;
      goto code_r0x01e5ddbee595;
    }
    register0x00000020 = (BADSPACEBASE *)local_res8;
  }
  *(ulonglong *)((longlong)register0x00000020 + 8) = (ulonglong)(in_EAX ^ 0x1bc514a9);
  uVar1 = *(undefined8 *)register0x00000020;
  *(longlong *)register0x00000020 = in_R11;
  *(longlong *)((longlong)register0x00000020 + -8) = in_R11;
  *(longlong *)((longlong)register0x00000020 + -8) =
       *(longlong *)((longlong)register0x00000020 + -8) + 0x5ea906a3;
  in_R11 = *(longlong *)((longlong)register0x00000020 + -8) + -0x5ea906a3;
  *(undefined8 *)register0x00000020 = 0x102b62e;
  *(undefined8 *)((longlong)register0x00000020 + -8) = 0x5d55c144;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = 0x47fb709c;
  plVar6 = (longlong *)((longlong)register0x00000020 + -0x18);
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = uVar1;
code_r0x01e5ddbee595:
  plVar6[1] = *plVar6;
  plVar6[2] = plVar6[1];
  plVar6[1] = 0x7beedcec;
  *plVar6 = 0x7fc50071;
  plVar6[-1] = unaff_RBX;
  *plVar6 = plVar6[-1];
  plVar6[1] = *plVar6;
  *plVar6 = plVar6[5];
  plVar6[-1] = *plVar6;
  uVar4 = plVar6[-1];
  plVar6[-1] = in_R11;
  plVar6[-2] = (longlong)(plVar6 + -1);
  LOCK();
  plVar6[-1] = plVar6[-2] + 0x10;
  UNLOCK();
  lVar5 = plVar6[-1];
  *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar5 + 0x10);
  *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar5 + -8);
  *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar5 + -0x10);
  uVar1 = *(undefined8 *)(lVar5 + -0x18);
  *(undefined8 *)(lVar5 + -8) = unaff_R12;
  LOCK();
  *(longlong *)(lVar5 + -8) = lVar5 + -8;
  UNLOCK();
  puVar2 = *(ulonglong **)(lVar5 + -8);
  *puVar2 = uVar4;
  puVar2[3] = *puVar2;
  *puVar2 = unaff_RSI;
  *puVar2 = *puVar2 ^ (ulonglong)puVar2 ^ *puVar2;
  puVar3 = (undefined8 *)*puVar2;
  *puVar3 = uVar1;
  puVar3[5] = *puVar3;
  *puVar3 = puVar3[1];
  *puVar3 = unaff_R13;
  puVar3[-1] = puVar3;
  puVar3[-1] = puVar3[-1] + 0x10;
  puVar3[-2] = *puVar3;
  *puVar3 = puVar3[-1];
  puVar3 = (undefined8 *)*puVar3;
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  *puVar3 = unaff_R14;
  puVar3[-2] = unaff_R14;
  puVar3[-1] = puVar3[-2];
  puVar3[-1] = puVar3[-1] + -0x63fd2833;
  *puVar3 = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

