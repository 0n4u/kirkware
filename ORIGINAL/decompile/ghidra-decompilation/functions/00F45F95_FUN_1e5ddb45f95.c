/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb45f95
 * RVA: 0xF45F95
 * Ghidra symbol: FUN_1e5ddb45f95
 * Signature: undefined FUN_1e5ddb45f95(void)
 */

void FUN_1e5ddb45f95(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 in_RAX;
  longlong unaff_RBP;
  undefined8 *in_R11;
  undefined8 unaff_R12;
  float10 in_ST0;
  undefined8 unaff_retaddr;
  
  *(longlong *)(unaff_RBP + -0x77) = (longlong)in_ST0;
  *in_R11 = in_RAX;
  in_R11[1] = *in_R11;
  in_R11[-1] = 0x7f3719af;
  in_R11[-2] = (ulonglong)&stack0x00000000 & 0xffffffff;
  in_R11[-1] = in_R11[-2];
  *in_R11 = in_R11[-1];
  in_R11[-1] = in_R11[4];
  in_R11[-2] = in_R11[-1];
  uVar2 = in_R11[-2];
  in_R11[-2] = unaff_R12;
  LOCK();
  uVar1 = in_R11[-2];
  in_R11[-2] = in_R11;
  UNLOCK();
  puVar3 = (undefined8 *)in_R11[-2];
  puVar3[-1] = puVar3[2];
  puVar3[-2] = puVar3[-1];
  puVar3[-3] = puVar3[-2];
  uVar4 = puVar3[-3];
  puVar3[-1] = 0x75bdf181;
  puVar3[-2] = 0x199f1c84;
  puVar3[-2] = unaff_RBP;
  puVar3[-3] = uVar2;
  puVar3[-1] = puVar3[-3];
  puVar3[2] = puVar3[-1];
  puVar3[-3] = uVar4;
  puVar3[-2] = puVar3[-3];
  puVar3[-1] = puVar3[-2];
  puVar3[4] = puVar3[-1];
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  *puVar3 = puVar3[1];
  puVar3[-1] = *puVar3;
  puVar3[1] = 0x5bef8a5a;
  puVar3[1] = unaff_retaddr;
  *puVar3 = uVar1;
  puVar3[1] = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

