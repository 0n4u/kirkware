/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd66650
 * RVA: 0x166650
 * Ghidra symbol: FUN_1e5dcd66650
 * Signature: undefined FUN_1e5dcd66650(void)
 */

void FUN_1e5dcd66650(longlong param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  bool bVar9;
  
  uVar8 = (ulonglong)param_3;
  uVar7 = *(uint *)(param_1 + 0x4f4 + uVar8 * 0x30);
  uVar5 = *(undefined4 *)(param_1 + 0x4f8 + uVar8 * 0x30);
  *(uint *)(param_1 + 0x4c8) = param_3;
  do {
    lVar6 = uVar8 * 0x30 + param_1;
    if (*(int *)(lVar6 + 0x4e4) != 0) {
      uVar3 = (ulonglong)uVar7;
      uVar4 = (ulonglong)(uVar7 - 1);
      *(undefined4 *)(param_1 + 0x4f8 + uVar3 * 0x30) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x4e4 + uVar3 * 0x30) = 0;
      *(uint *)(param_1 + 0x4f4 + uVar3 * 0x30) = uVar7 - 1;
      if (*(int *)(lVar6 + 0x4e8) != 0) {
        *(undefined4 *)(param_1 + 0x4e4 + uVar4 * 0x30) = 0;
        *(undefined4 *)(param_1 + 0x4f4 + uVar4 * 0x30) = *(undefined4 *)(lVar6 + 0x4ec);
        *(undefined4 *)(param_1 + 0x4f8 + uVar4 * 0x30) = *(undefined4 *)(lVar6 + 0x4f0);
      }
    }
    uVar3 = (ulonglong)uVar7;
    uVar1 = *(uint *)(param_1 + 0x4f4 + uVar3 * 0x30);
    uVar2 = *(undefined4 *)(param_1 + 0x4f8 + uVar3 * 0x30);
    *(int *)(param_1 + 0x4f4 + uVar3 * 0x30) = (int)uVar8;
    uVar8 = (ulonglong)uVar7;
    *(undefined4 *)(param_1 + 0x4f8 + uVar3 * 0x30) = uVar5;
    bVar9 = uVar7 != 0;
    uVar7 = uVar1;
    uVar5 = uVar2;
  } while (bVar9);
  *param_2 = *(undefined4 *)(param_1 + 0x4f8);
  *(undefined4 *)(param_1 + 0x4cc) = *(undefined4 *)(param_1 + 0x4f4);
  return;
}

