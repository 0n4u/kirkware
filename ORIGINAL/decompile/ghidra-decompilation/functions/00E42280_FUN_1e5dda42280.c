/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda42280
 * RVA: 0xE42280
 * Ghidra symbol: FUN_1e5dda42280
 * Signature: undefined FUN_1e5dda42280(void)
 */

void FUN_1e5dda42280(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 *puVar6;
  undefined8 unaff_RBP;
  ulonglong uVar7;
  undefined8 in_R11;
  undefined8 unaff_R14;
  longlong unaff_R15;
  
  puVar6 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
  *puVar6 = in_RAX;
  puVar6[1] = 0xe5c4ff;
  uVar1 = *puVar6;
  *puVar6 = 0x39bd4bcf;
  puVar6[-1] = 0x6b7f50fb;
  puVar6[-2] = uVar1;
  puVar6[-1] = puVar6[-2];
  *puVar6 = puVar6[-1];
  puVar6[-1] = 0x7feff8ad;
  puVar6[-2] = 0x7fbe54ac;
  puVar6[-3] = unaff_RBX;
  puVar6[-2] = puVar6[-3];
  puVar6[-1] = puVar6[-2];
  puVar6[-2] = puVar6[3];
  puVar6[-3] = puVar6[-2];
  uVar1 = puVar6[-3];
  puVar6[-2] = puVar6[1];
  puVar6[-3] = puVar6[-2];
  puVar6[-4] = puVar6[-3];
  lVar2 = puVar6[-4];
  puVar6[-2] = unaff_R14;
  LOCK();
  puVar6[-2] = puVar6 + -2;
  UNLOCK();
  puVar3 = (ulonglong *)puVar6[-2];
  puVar3[-1] = uVar1;
  *puVar3 = puVar3[-1];
  puVar3[3] = *puVar3;
  *puVar3 = 0x77bf8755;
  *puVar3 = param_3;
  uVar7 = *puVar3;
  *puVar3 = *puVar3 ^ (ulonglong)puVar3 ^ uVar7;
  uVar7 = (ulonglong)puVar3 ^ uVar7 ^ *puVar3;
  plVar4 = (longlong *)*puVar3;
  *plVar4 = lVar2;
  plVar4[5] = *plVar4;
  *plVar4 = plVar4[1];
  *plVar4 = unaff_R15;
  plVar4[-1] = (longlong)plVar4;
  LOCK();
  *plVar4 = plVar4[-1] + 0x10;
  UNLOCK();
  puVar5 = (undefined8 *)*plVar4;
  puVar5[-1] = *puVar5;
  puVar5[-2] = puVar5[-1];
  puVar5[-2] = in_R11;
  LOCK();
  puVar5[-2] = puVar5;
  UNLOCK();
  puVar3 = (ulonglong *)puVar5[-2];
  *puVar3 = uVar7;
  puVar3[-1] = 0x73dfaad5;
  puVar3[-1] = unaff_RBP;
  puVar3[-2] = 0x1940e;
  *puVar3 = puVar3[-2];
  thunk_FUN_1e5dd99b586(param_1,param_2,uVar7);
  return;
}

