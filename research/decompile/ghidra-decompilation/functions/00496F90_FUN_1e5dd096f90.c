/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd096f90
 * RVA: 0x496F90
 * Ghidra symbol: FUN_1e5dd096f90
 * Signature: undefined FUN_1e5dd096f90(void)
 */

void FUN_1e5dd096f90(longlong param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  piVar1 = (int *)(param_1 + 0x2c8);
  if (param_3 == 0) {
    iVar6 = *piVar1;
    *(undefined4 *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = 0;
    *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
         param_1 + ((longlong)iVar6 + 0x368e) * 2;
    lVar7 = *(longlong *)(param_1 + 0x20) + 1;
    *(longlong *)(param_1 + 0x20) = lVar7;
    iVar6 = *piVar1;
    *(uint *)(param_1 + 0x30 + lVar7 * 4) = (uint)(param_4 != 1);
    *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
         param_1 + ((longlong)iVar6 * 0x10 + (ulonglong)param_2 + 0x36b2) * 2;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x2cc + (ulonglong)param_3 * 4);
    iVar6 = *piVar1;
    *(undefined4 *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = 1;
    *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
         param_1 + ((longlong)iVar6 + 0x368e) * 2;
    lVar7 = *(longlong *)(param_1 + 0x20) + 1;
    *(longlong *)(param_1 + 0x20) = lVar7;
    lVar7 = param_1 + lVar7 * 4;
    lVar2 = param_1 + ((longlong)*piVar1 + 0x369a) * 2;
    if (param_3 == 1) {
      *(undefined4 *)(lVar7 + 0x30) = 0;
      *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = lVar2;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    }
    else {
      *(undefined4 *)(lVar7 + 0x30) = 1;
      *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = lVar2;
      lVar7 = *(longlong *)(param_1 + 0x20) + 1;
      *(longlong *)(param_1 + 0x20) = lVar7;
      iVar6 = *piVar1;
      *(uint *)(param_1 + 0x30 + lVar7 * 4) = param_3 - 2;
      *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
           param_1 + ((longlong)iVar6 + 0x36a6) * 2;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      if (param_3 == 3) {
        *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_1 + 0x2d4);
      }
      *(undefined4 *)(param_1 + 0x2d4) = *(undefined4 *)(param_1 + 0x2d0);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x2cc);
    *(undefined4 *)(param_1 + 0x2cc) = uVar3;
    *(undefined4 *)(param_1 + 0x2d0) = uVar4;
  }
  if (param_4 == 1) {
    iVar6 = 9;
  }
  else {
    FUN_1e5dd0952a0(param_1,param_1 + 0xba30,param_2,param_4,*(undefined1 *)(param_1 + 0xb74));
    iVar6 = 8;
  }
  iVar5 = 0xb;
  if (*(int *)(param_1 + 0x2c8) < 7) {
    iVar5 = iVar6;
  }
  *piVar1 = iVar5;
  return;
}

