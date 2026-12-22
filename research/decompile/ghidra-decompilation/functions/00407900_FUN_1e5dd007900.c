/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd007900
 * RVA: 0x407900
 * Ghidra symbol: FUN_1e5dd007900
 * Signature: undefined FUN_1e5dd007900(void)
 */

ulonglong FUN_1e5dd007900(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined7 uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_28 = *(undefined4 *)(param_1 + 0xb58);
  uStack_24 = *(undefined4 *)(param_1 + 0xb5c);
  uStack_20 = *(undefined4 *)(param_1 + 0xb60);
  uStack_1c = *(undefined4 *)(param_1 + 0xb64);
  local_18 = (undefined4)*param_2;
  uStack_14 = *(undefined4 *)((longlong)param_2 + 4);
  uStack_10 = (undefined4)param_2[1];
  uStack_c = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar6 = FUN_1e5dd010c40(&local_18,&local_28);
  lVar7 = *(longlong *)(param_1 + 0xad0);
  *(ulonglong *)(param_1 + 0xb10) = uVar6;
  if ((longlong)uVar6 < 1) {
    lVar12 = *(longlong *)(param_1 + 0xaa0);
    lVar11 = lVar12 * 1000000;
    *(longlong *)(param_1 + 0xad8) = lVar7 * 1000000;
  }
  else {
    lVar11 = 0x7fffffffffffffff;
    if (lVar7 < 0x8637bd05af6) {
      *(longlong *)(param_1 + 0xad8) = (lVar7 * 1000000) / (longlong)uVar6;
    }
    else if ((longlong)uVar6 < 1000000) {
      *(undefined8 *)(param_1 + 0xad8) = 0x7fffffffffffffff;
    }
    else {
      *(longlong *)(param_1 + 0xad8) = lVar7 / ((longlong)uVar6 / 1000000);
    }
    lVar12 = *(longlong *)(param_1 + 0xaa0);
    if (lVar12 < 0x8637bd05af6) {
      lVar11 = (lVar12 * 1000000) / (longlong)uVar6;
    }
    else if (999999 < uVar6) {
      lVar11 = lVar12 / (longlong)(uVar6 / 1000000);
    }
  }
  uVar6 = *param_2;
  *(longlong *)(param_1 + 0xaa8) = lVar11;
  if (*(ulonglong *)(param_1 + 0xa90) == uVar6) {
    return uVar6 & 0xffffffffffffff00;
  }
  iVar3 = *(int *)(param_1 + 0xc38);
  uVar4 = *param_2;
  uVar5 = param_2[1];
  *(ulonglong *)(param_1 + 0xa90) = uVar6;
  lVar10 = (longlong)
           (iVar3 + (iVar3 / 6 + (iVar3 >> 0x1f) +
                    (int)(((longlong)iVar3 / 6 + ((longlong)iVar3 >> 0x3f) & 0xffffffffU) >> 0x1f))
                    * -6);
  lVar11 = param_1 + lVar10 * 8;
  *(longlong *)(lVar11 + 0xba8) = lVar12 + lVar7;
  puVar1 = (ulonglong *)(param_1 + 0xbd8 + lVar10 * 0x10);
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  iVar3 = *(int *)(param_1 + 0xc38);
  iVar9 = iVar3 + 1;
  *(int *)(param_1 + 0xc38) = iVar9;
  if (iVar9 < 6) {
    if (iVar3 == 0) {
      lVar7 = *(longlong *)(param_1 + 0xaa8) + *(longlong *)(param_1 + 0xad8);
      *(longlong *)(param_1 + 0xaf8) = lVar7;
      return CONCAT71((int7)((ulonglong)lVar7 >> 8),1);
    }
    if (iVar9 < 6) {
      iVar9 = 0;
      goto LAB_1e5dd007ad7;
    }
  }
  iVar9 = iVar9 + (iVar9 / 6 + (iVar9 >> 0x1f) +
                  (int)(((longlong)iVar9 / 6 + ((longlong)iVar9 >> 0x3f) & 0xffffffffU) >> 0x1f)) *
                  -6;
LAB_1e5dd007ad7:
  local_28 = (undefined4)*param_2;
  uStack_24 = *(undefined4 *)((longlong)param_2 + 4);
  uStack_20 = (undefined4)param_2[1];
  uStack_1c = *(undefined4 *)((longlong)param_2 + 0xc);
  puVar2 = (undefined4 *)(param_1 + 0xbd8 + (longlong)iVar9 * 0x10);
  local_18 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = puVar2[2];
  uStack_c = puVar2[3];
  lVar7 = FUN_1e5dd010b70(&local_28,&local_18);
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  lVar11 = *(longlong *)(lVar11 + 0xba8) - *(longlong *)(param_1 + 0xba8 + (longlong)iVar9 * 8);
  if (lVar11 < 0x418938) {
    lVar7 = (lVar11 * 1000) / lVar7;
    *(longlong *)(param_1 + 0xaf8) = lVar7;
    uVar8 = (undefined7)((ulonglong)lVar7 >> 8);
  }
  else {
    lVar7 = (longlong)((double)lVar11 / ((double)lVar7 / 1000.0));
    *(longlong *)(param_1 + 0xaf8) = lVar7;
    uVar8 = (undefined7)((ulonglong)lVar7 >> 8);
  }
  return CONCAT71(uVar8,1);
}

