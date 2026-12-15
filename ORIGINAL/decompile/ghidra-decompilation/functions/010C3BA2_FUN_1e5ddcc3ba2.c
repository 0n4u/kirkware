/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc3ba2
 * RVA: 0x10C3BA2
 * Ghidra symbol: FUN_1e5ddcc3ba2
 * Signature: undefined FUN_1e5ddcc3ba2(void)
 */

void FUN_1e5ddcc3ba2(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 unaff_RBX;
  undefined8 *puVar5;
  undefined8 unaff_RBP;
  undefined8 in_R9;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  
  puVar5 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
  puVar5[-1] = 0x53fd4816;
  puVar5[-2] = 0x5feb6e55;
  puVar5[-2] = unaff_RBX;
  puVar5[-1] = puVar5[-2];
  *puVar5 = puVar5[-1];
  puVar5[-1] = puVar5[4];
  puVar5[-2] = puVar5[-1];
  uVar1 = puVar5[-2];
  puVar5[-1] = puVar5[2];
  uVar2 = puVar5[-1];
  puVar5[-2] = 0x3dfdd184;
  puVar5[-2] = unaff_R15;
  puVar5[-3] = puVar5 + -2;
  LOCK();
  puVar5[-2] = puVar5[-3] + 0x10;
  UNLOCK();
  lVar3 = puVar5[-2];
  *(undefined8 *)(lVar3 + -0x10) = 0x6ee60a69;
  *(undefined8 *)(lVar3 + -0x10) = uVar1;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(lVar3 + -8);
  *(undefined8 *)(lVar3 + -8) = unaff_RBP;
  *(undefined8 *)(lVar3 + 0x20) = uVar2;
  *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar3 + -8);
  *(undefined8 *)(lVar3 + -0x10) = uVar1;
  LOCK();
  *(longlong *)(lVar3 + -0x10) = lVar3;
  UNLOCK();
  puVar4 = *(undefined8 **)(lVar3 + -0x10);
  puVar4[-1] = *puVar4;
  uVar1 = puVar4[-1];
  puVar4[-1] = unaff_R13;
  puVar4[-2] = puVar4 + 1;
  puVar4[-3] = puVar4[-1];
  puVar4[-1] = puVar4[-2];
  puVar4 = (undefined8 *)puVar4[-1];
  puVar4[-1] = *puVar4;
  puVar4[-1] = in_R9;
  LOCK();
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  lVar3 = puVar4[-1];
  *(undefined8 *)(lVar3 + -8) = uVar1;
  LOCK();
  *(longlong *)(lVar3 + -8) = lVar3 + -8;
  UNLOCK();
  puVar4 = *(undefined8 **)(lVar3 + -8);
  puVar4[-1] = unaff_R14;
  *puVar4 = puVar4[-1];
  *puVar4 = &DAT_00339be0;
  thunk_FUN_1e5dd9a3586();
  return;
}

