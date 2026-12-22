/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05d870
 * RVA: 0x45D870
 * Ghidra symbol: FUN_1e5dd05d870
 * Signature: undefined FUN_1e5dd05d870(void)
 */

void FUN_1e5dd05d870(uint *param_1,uint *param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2];
  local_1c = param_2[3];
  uVar1 = *(undefined8 *)(param_3 + 0x30);
  uVar2 = *(undefined8 *)(param_3 + 0x20);
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  uVar4 = *(undefined8 *)(param_3 + 0x40);
  uVar5 = *(undefined8 *)(param_3 + 0x50);
  uVar6 = *(undefined8 *)(param_3 + 0x28);
  uVar7 = *(undefined8 *)(param_3 + 0x38);
  uVar8 = *(undefined8 *)(param_3 + 0x58);
  uVar9 = *(undefined8 *)(param_3 + 0x48);
  uVar10 = *(undefined8 *)(param_3 + 0x18);
  *param_1 = (uint)uVar1 & (uint)uVar2 ^ local_28 ^ (uint)uVar3 ^ (uint)uVar4 ^ (uint)uVar5;
  param_1[1] = (uint)((ulonglong)uVar2 >> 0x20) & (uint)((ulonglong)uVar1 >> 0x20) ^
               (uint)((ulonglong)uVar3 >> 0x20) ^ (uint)((ulonglong)uVar4 >> 0x20) ^
               (uint)((ulonglong)uVar5 >> 0x20) ^ local_24;
  param_1[2] = (uint)uVar7 & (uint)uVar6 ^ local_20 ^ (uint)uVar10 ^ (uint)uVar9 ^ (uint)uVar8;
  param_1[3] = (uint)((ulonglong)uVar6 >> 0x20) & (uint)((ulonglong)uVar7 >> 0x20) ^
               (uint)((ulonglong)uVar10 >> 0x20) ^ (uint)((ulonglong)uVar9 >> 0x20) ^
               (uint)((ulonglong)uVar8 >> 0x20) ^ local_1c;
  FUN_1e5dd05e3f0(param_3,&local_28);
  return;
}

