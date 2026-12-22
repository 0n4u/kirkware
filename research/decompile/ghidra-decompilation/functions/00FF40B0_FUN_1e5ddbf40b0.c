/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf40b0
 * RVA: 0xFF40B0
 * Ghidra symbol: FUN_1e5ddbf40b0
 * Signature: undefined FUN_1e5ddbf40b0(void)
 */

void FUN_1e5ddbf40b0(void)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  undefined8 in_RAX;
  longlong *plVar6;
  undefined8 unaff_RSI;
  undefined8 in_R10;
  longlong unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  
  uVar5 = in(0x49);
  plVar6 = (longlong *)(ulonglong)((int)&stack0x00000000 + 8);
  LOCK();
  uVar1 = *plVar6;
  *plVar6 = unaff_R12 + 8;
  UNLOCK();
  lVar2 = *plVar6;
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -8);
  uVar3 = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x10) = unaff_RSI;
  *(longlong *)(lVar2 + -0x18) = lVar2;
  *(undefined8 *)(lVar2 + -0x20) = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -0x18);
  puVar4 = *(undefined8 **)(lVar2 + -0x10);
  puVar4[-1] = 0x67fd2f37;
  puVar4[-1] = unaff_R13;
  puVar4[-2] = uVar3;
  puVar4[-3] = CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar5);
  uVar3 = puVar4[-2];
  puVar4[2] = puVar4[-3];
  puVar4[-1] = unaff_R15;
  puVar4[-2] = uVar1;
  puVar4[-3] = uVar3;
  puVar4[-3] = puVar4[-3] + -0x757a6b19;
  puVar4[4] = puVar4[-3] + 0x757a6b19;
  puVar4[-1] = *puVar4;
  puVar4[-2] = in_R10;
  puVar4[-3] = puVar4;
  puVar4[-4] = puVar4[-2];
  puVar4[-2] = puVar4[-3];
  puVar4 = (undefined8 *)puVar4[-2];
  *puVar4 = puVar4[1];
  puVar4[-1] = *puVar4;
  puVar4[1] = 0x7fb3a83d;
  *puVar4 = puVar4[-1];
  puVar4[1] = *puVar4;
  *puVar4 = unaff_R14;
  puVar4[1] = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

