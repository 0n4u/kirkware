/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda981b1
 * RVA: 0xE981B1
 * Ghidra symbol: FUN_1e5dda981b1
 * Signature: undefined FUN_1e5dda981b1(void)
 */

void FUN_1e5dda981b1(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong unaff_RBX;
  undefined8 *puVar5;
  undefined8 unaff_RSI;
  
  pbVar1 = (byte *)(unaff_RBX + 0xc + param_1 * 4);
  *pbVar1 = *pbVar1 | (byte)param_1;
  puVar5 = (undefined8 *)(ulonglong)((int)&stack0x00000000 + 8);
  puVar5[5] = *puVar5;
  *puVar5 = puVar5[1];
  puVar5[-1] = *puVar5;
  uVar3 = puVar5[-1];
  puVar5[1] = puVar5[2];
  *puVar5 = puVar5[1];
  *puVar5 = param_2;
  LOCK();
  uVar2 = *puVar5;
  *puVar5 = puVar5 + 2;
  UNLOCK();
  plVar4 = (longlong *)*puVar5;
  *plVar4 = param_1;
  plVar4[-1] = unaff_RSI;
  plVar4[-1] = param_3;
  plVar4[-2] = uVar3;
  *plVar4 = 0x2fdec8;
  thunk_FUN_1e5dd970b70(param_1,uVar2,plVar4[-1]);
  return;
}

