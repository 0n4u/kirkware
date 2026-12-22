/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce92310
 * RVA: 0x292310
 * Ghidra symbol: FUN_1e5dce92310
 * Signature: undefined FUN_1e5dce92310(void)
 */

void FUN_1e5dce92310(undefined4 param_1,undefined8 param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  undefined4 local_res18;
  undefined4 uStackX_1c;
  
  fVar9 = (float)FUN_1e5dd169290();
  fVar10 = (float)FUN_1e5dd166ed0(param_1);
  iVar5 = DAT_1e5dd3ea8e8;
  lVar3 = DAT_1e5dd3ea8c8;
  local_res18 = (float)param_2;
  uStackX_1c = (float)((ulonglong)param_2 >> 0x20);
  uVar8 = (ulonglong)DAT_1e5dd3ea8e8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0x4048) + 0x298);
  if (iVar5 < *(int *)(lVar3 + 0x20)) {
    lVar6 = uVar8 * 0x14;
    do {
      lVar4 = *(longlong *)(lVar3 + 0x28);
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      fVar1 = *(float *)(lVar4 + 4 + lVar6);
      fVar2 = *(float *)(lVar4 + lVar6);
      *(float *)(lVar4 + lVar6) =
           (fVar2 * fVar9 - fVar1 * fVar10) -
           ((local_res18 * fVar9 - uStackX_1c * fVar10) - local_res18);
      *(float *)(lVar4 + 4 + lVar6) =
           (fVar2 * fVar10 + fVar1 * fVar9) -
           ((local_res18 * fVar10 + uStackX_1c * fVar9) - uStackX_1c);
      lVar6 = lVar6 + 0x14;
    } while ((int)uVar7 < *(int *)(lVar3 + 0x20));
  }
  return;
}

