/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc75e94
 * RVA: 0x1075E94
 * Ghidra symbol: FUN_1e5ddc75e94
 * Signature: undefined FUN_1e5ddc75e94(void)
 */

void FUN_1e5ddc75e94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong *puVar6;
  undefined8 unaff_RBX;
  undefined8 *puVar7;
  undefined8 unaff_RBP;
  undefined8 unaff_RDI;
  ulonglong unaff_R14;
  undefined8 unaff_R15;
  
  puVar7 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
  *puVar7 = unaff_RBX;
  LOCK();
  uVar1 = *puVar7;
  *puVar7 = puVar7;
  UNLOCK();
  puVar5 = (undefined8 *)*puVar7;
  puVar5[-1] = unaff_RBP;
  puVar5[-2] = uVar1;
  *puVar5 = puVar5[-2];
  puVar5[-1] = puVar5[4];
  uVar1 = puVar5[-1];
  puVar5[-2] = unaff_R15;
  puVar5[-3] = puVar5 + -2;
  LOCK();
  puVar5[-2] = puVar5[-3] + 0x10;
  UNLOCK();
  lVar2 = puVar5[-2];
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar2 + -8);
  uVar3 = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x18) = unaff_RDI;
  LOCK();
  *(longlong *)(lVar2 + -0x18) = lVar2 + -8;
  UNLOCK();
  puVar6 = *(ulonglong **)(lVar2 + -0x18);
  *puVar6 = unaff_R14;
  puVar6[-1] = uVar1;
  puVar6[-1] = puVar6[-1] + -0x6b7d5042;
  puVar6[3] = puVar6[-1] + 0x6b7d5042;
  uVar4 = *puVar6;
  puVar6[-1] = uVar3;
  *puVar6 = puVar6[-1];
  puVar6[5] = *puVar6;
  *puVar6 = puVar6[1];
  *puVar6 = *puVar6 ^ (ulonglong)(puVar6 + 2) ^ *puVar6;
  puVar5 = (undefined8 *)*puVar6;
  puVar5[-1] = *puVar5;
  puVar5[-2] = param_4;
  LOCK();
  uVar1 = puVar5[-2];
  puVar5[-2] = puVar5;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-2];
  *puVar5 = 0xc6d718b;
  puVar5[-1] = 0x5fef181a;
  puVar5[-1] = uVar4;
  *puVar5 = puVar5[-1];
  puVar5[-1] = param_2;
  *puVar5 = 0x339866;
  thunk_FUN_1e5dd999586(param_1,puVar5[-1],param_3,uVar1);
  return;
}

