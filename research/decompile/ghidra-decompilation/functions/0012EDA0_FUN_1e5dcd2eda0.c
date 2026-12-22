/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2eda0
 * RVA: 0x12EDA0
 * Ghidra symbol: FUN_1e5dcd2eda0
 * Signature: undefined FUN_1e5dcd2eda0(void)
 */

longlong FUN_1e5dcd2eda0(longlong param_1,int param_2,int *param_3,int *param_4,int *param_5,
                        int param_6)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int local_918 [4];
  undefined1 local_908 [16];
  undefined8 local_8f8;
  undefined4 local_8d8;
  undefined4 local_850;
  longlong local_848;
  longlong local_840;
  longlong local_838;
  longlong local_830;
  undefined1 local_828 [2048];
  
  local_840 = param_1 + param_2;
  local_8f8 = 0;
  local_8d8 = 0;
  local_850 = 0;
  local_848 = param_1;
  local_838 = param_1;
  local_830 = local_840;
  lVar3 = FUN_1e5dcd2e260(local_908,param_3,param_4,param_5,param_6,local_918);
  if (lVar3 == 0) {
    return 0;
  }
  if (local_918[0] != 8) {
    iVar1 = param_6;
    if (param_6 == 0) {
      iVar1 = *param_5;
    }
    lVar3 = FUN_1e5dcd2ec00(lVar3,*param_3,*param_4,iVar1);
  }
  if (DAT_1e5dd3ea64c != 0) {
    if (param_6 == 0) {
      param_6 = *param_5;
    }
    uVar4 = *param_4 >> 1;
    uVar11 = (longlong)*param_3 * (longlong)param_6;
    if (0 < (int)uVar4) {
      lVar5 = (longlong)(*param_4 + -1) * uVar11 + lVar3;
      uVar10 = (ulonglong)uVar4;
      uVar2 = uVar11;
      lVar9 = lVar3;
      lVar8 = lVar3;
      lVar6 = lVar5;
      do {
        for (; uVar2 != 0; uVar2 = uVar2 - uVar7) {
          uVar7 = 0x800;
          if (uVar2 < 0x800) {
            uVar7 = uVar2;
          }
          FUN_1e5dd16b4d0(local_828,lVar9,uVar7);
          FUN_1e5dd16b4d0(lVar9,lVar5,uVar7);
          FUN_1e5dd16b4d0(lVar5,local_828,uVar7);
          lVar5 = lVar5 + uVar7;
          lVar9 = lVar9 + uVar7;
        }
        lVar9 = lVar8 + uVar11;
        lVar5 = lVar6 - uVar11;
        uVar10 = uVar10 - 1;
        uVar2 = uVar11;
        lVar8 = lVar9;
        lVar6 = lVar5;
      } while (uVar10 != 0);
    }
  }
  return lVar3;
}

