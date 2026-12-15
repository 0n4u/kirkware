/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf3416
 * RVA: 0xFF3416
 * Ghidra symbol: FUN_1e5ddbf3416
 * Signature: undefined FUN_1e5ddbf3416(void)
 */

void FUN_1e5ddbf3416(void)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  longlong *plVar8;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R12;
  longlong unaff_R13;
  longlong unaff_R14;
  undefined8 unaff_R15;
  
  plVar8 = (longlong *)(ulonglong)((int)&stack0x00000000 - 8);
  *plVar8 = unaff_R14;
  plVar8[-1] = 0x7f9dcaa1;
  plVar8[-1] = in_R10;
  plVar8[-1] = in_RAX;
  *plVar8 = 0x103edba;
  uVar3 = plVar8[-1];
  plVar8[-1] = 0x5aaf1ce5;
  plVar8[-2] = 0x6def2a5b;
  plVar8[-3] = 0x7fbff997;
  plVar8[-3] = uVar3;
  plVar8[-2] = plVar8[-3];
  plVar8[-1] = plVar8[-2];
  plVar8[-2] = unaff_RDI;
  plVar8[-3] = (longlong)(plVar8 + -2);
  plVar8[-4] = plVar8[-2];
  uVar4 = plVar8[-4];
  plVar8[-2] = plVar8[-3];
  puVar5 = (undefined8 *)plVar8[-2];
  puVar5[-1] = 0x5df372f7;
  puVar5[-1] = unaff_RBX;
  *puVar5 = puVar5[-1];
  puVar5[-1] = puVar5[4];
  puVar5[-2] = puVar5[-1];
  puVar5[-3] = puVar5[-2];
  uVar6 = puVar5[-3];
  puVar5[-1] = puVar5[2];
  puVar5[-2] = puVar5[-1];
  uVar1 = puVar5[-2];
  puVar5[-3] = unaff_RSI;
  LOCK();
  uVar3 = puVar5[-3];
  puVar5[-3] = puVar5 + -1;
  UNLOCK();
  plVar7 = (longlong *)puVar5[-3];
  *plVar7 = 0x7e37f444;
  plVar7[-1] = unaff_R15;
  plVar7[-2] = uVar6;
  *plVar7 = plVar7[-2];
  plVar7[3] = *plVar7;
  *plVar7 = unaff_R13;
  LOCK();
  *plVar7 = (longlong)plVar7;
  UNLOCK();
  puVar5 = (undefined8 *)*plVar7;
  puVar5[-1] = uVar1;
  *puVar5 = puVar5[-1];
  puVar5[5] = *puVar5;
  *puVar5 = puVar5[1];
  puVar5[-1] = unaff_R12;
  LOCK();
  puVar5[-1] = puVar5 + 1;
  UNLOCK();
  plVar7 = (longlong *)puVar5[-1];
  *plVar7 = 0x77bf5568;
  *plVar7 = unaff_R14;
  plVar7[-1] = (longlong)plVar7;
  LOCK();
  *plVar7 = plVar7[-1] + 0x10;
  UNLOCK();
  lVar2 = *plVar7;
  *(undefined8 *)(lVar2 + -8) = uVar4;
  *(undefined8 *)(lVar2 + -0x10) = uVar4;
  *(undefined8 *)(lVar2 + -0x18) = uVar3;
  *(ulonglong *)(lVar2 + -0x10) = *(ulonglong *)(lVar2 + -0x10) ^ 0x3efbe907;
  *(undefined8 *)(lVar2 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

