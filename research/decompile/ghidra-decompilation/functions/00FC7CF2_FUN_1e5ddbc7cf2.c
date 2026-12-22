/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc7cf2
 * RVA: 0xFC7CF2
 * Ghidra symbol: FUN_1e5ddbc7cf2
 * Signature: undefined FUN_1e5ddbc7cf2(void)
 */

void FUN_1e5ddbc7cf2(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 *puVar7;
  longlong unaff_RBP;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  bool in_SF;
  float10 in_ST0;
  float10 in_ST1;
  
  if (in_SF) {
    *(double *)(unaff_RBP + 0x3ff3166b) = (double)in_ST0;
    *(int *)(param_2 + -0x3686bae4) = (int)in_ST1;
    puVar1 = (uint *)(unaff_RBP * 9 + -0xf);
    *puVar1 = *puVar1 & 0x717505f3;
    in_RAX = (ulonglong)((int)in_RAX + 0xb7637c76);
    puVar7 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
    *puVar7 = unaff_R15;
    puVar7[-1] = param_4;
    puVar7[-2] = puVar7[-1];
    *puVar7 = 0xb2;
    puVar7[-1] = puVar7[-2];
    LOCK();
    param_4 = puVar7[-1];
    puVar7[-1] = puVar7 + -1;
    UNLOCK();
    puVar4 = (undefined8 *)puVar7[-1];
    *puVar4 = param_1;
    register0x00000020 = (BADSPACEBASE *)(puVar4 + -1);
    puVar4[-1] = param_1;
  }
  uVar3 = *(undefined8 *)register0x00000020;
  *(undefined8 *)((longlong)register0x00000020 + 8) = 0x1050e15;
  *(undefined8 *)register0x00000020 = unaff_R14;
  *(BADSPACEBASE **)((longlong)register0x00000020 + -8) = register0x00000020;
  LOCK();
  uVar2 = *(undefined8 *)register0x00000020;
  *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + -8);
  UNLOCK();
  puVar4 = *(undefined8 **)register0x00000020;
  puVar4[-1] = 0x57bff315;
  puVar4[-1] = in_RAX;
  *puVar4 = puVar4[-1];
  puVar4[-1] = 0x67d74b60;
  puVar4[-3] = uVar2;
  puVar4[-4] = unaff_RBX;
  puVar4[-2] = puVar4[-4];
  uVar5 = puVar4[-3];
  puVar4[-1] = puVar4[-2];
  puVar4[-2] = puVar4[3];
  puVar4[-3] = puVar4[-2];
  puVar4[-4] = puVar4[-3];
  LOCK();
  uVar2 = puVar4[-4];
  puVar4[-4] = puVar4 + -2;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-4];
  *puVar4 = puVar4[3];
  puVar4[-1] = *puVar4;
  puVar4[-2] = puVar4[-1];
  uVar6 = puVar4[-2];
  *puVar4 = 0x72e3b806;
  puVar4[-2] = uVar2;
  puVar4[-1] = puVar4[-2];
  *puVar4 = puVar4[-1];
  puVar4[3] = *puVar4;
  puVar4[-1] = 0x7eef93ff;
  puVar4[-1] = uVar6;
  *puVar4 = puVar4[-1];
  puVar4[5] = *puVar4;
  *puVar4 = puVar4[1];
  puVar4[-1] = *puVar4;
  puVar4[1] = puVar4[2];
  *puVar4 = puVar4[1];
  *puVar4 = unaff_R13;
  LOCK();
  uVar2 = *puVar4;
  *puVar4 = puVar4 + 2;
  UNLOCK();
  puVar4 = (undefined8 *)*puVar4;
  *puVar4 = 0x7ea7fe71;
  *puVar4 = uVar2;
  puVar4[-1] = uVar2;
  puVar4[-2] = uVar5;
  puVar4[-1] = puVar4[-1] + -0x7fe30ffa;
  *puVar4 = 0x336daf;
  thunk_FUN_1e5dd97d586(uVar3,param_2,param_3,param_4);
  return;
}

