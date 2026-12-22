/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce603c0
 * RVA: 0x2603C0
 * Ghidra symbol: FUN_1e5dce603c0
 * Signature: undefined FUN_1e5dce603c0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce603c0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  bool bVar18;
  bool bVar19;
  uint local_res18;
  uint uStackX_1c;
  ulonglong local_res20;
  int iStack_54;
  int iStack_4c;
  
  if (param_2 != 0) {
    FUN_1e5dce576d0(param_1,&local_res18,&DAT_1e5dd769eb0);
    uVar10 = 0;
    bVar18 = SBORROW4(DAT_1e5dd769ea0,local_res18);
    iVar1 = DAT_1e5dd769ea0 - local_res18;
    if (DAT_1e5dd769ea0 == local_res18) {
      bVar18 = SBORROW4(DAT_1e5dd769ea4,uStackX_1c);
      iVar1 = DAT_1e5dd769ea4 - uStackX_1c;
    }
    FUN_1e5dce57a30(bVar18 != iVar1 < 0,&local_res18,param_2);
    uVar6 = _DAT_1e5dd769ea8;
    uVar5 = _DAT_1e5dd769ea0;
    lVar4 = DAT_1e5dd769e90;
    lVar3 = DAT_1e5dd769e88;
    uVar2 = CONCAT44(uStackX_1c,local_res18);
    local_res20 = (DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x5555555555555555;
    uVar7 = 0;
    if ((int)local_res18 < (int)local_res20) {
      if ((DAT_1e5dd769e88 != DAT_1e5dd769e90) &&
         (uVar14 = FUN_1e5dce58990(DAT_1e5dd769e88,local_res18), uVar7 = uStackX_1c,
         (int)uVar14 < (int)uStackX_1c)) {
        uVar7 = uVar14;
      }
      uVar14 = (int)local_res20 - 1;
      uVar9 = (ulonglong)local_res18;
      uVar12 = (ulonglong)uVar7;
    }
    else {
      uVar14 = (int)local_res20 - 1;
      uVar9 = uVar10;
      uVar12 = uVar10;
      if (DAT_1e5dd769e88 != DAT_1e5dd769e90) {
        uVar7 = FUN_1e5dce58990(DAT_1e5dd769e88,uVar14);
        uVar9 = (ulonglong)uVar14;
        uVar12 = (ulonglong)uVar7;
      }
    }
    uVar16 = uVar12 << 0x20 | uVar9;
    uVar17 = uVar10;
    _DAT_1e5dd769ea0 = uVar16;
    if ((int)local_res18 < (int)local_res20) {
      local_res20 = uVar12;
      if (lVar3 != lVar4) {
        uVar7 = FUN_1e5dce58990();
        uVar17 = (ulonglong)uStackX_1c;
        if ((int)uVar7 < (int)uStackX_1c) {
          uVar17 = (ulonglong)uVar7;
        }
      }
      uVar10 = (ulonglong)local_res18;
    }
    else {
      local_res20 = uVar12;
      if (lVar3 != lVar4) {
        uVar7 = FUN_1e5dce58990();
        uVar10 = (ulonglong)uVar14;
        uVar17 = (ulonglong)uVar7;
      }
    }
    uVar12 = uVar17 << 0x20 | uVar10;
    iVar11 = (int)uVar10;
    iVar15 = (int)uVar9;
    bVar19 = SBORROW4(iVar15,iVar11);
    iVar1 = iVar15 - iVar11;
    bVar18 = false;
    if (iVar15 == iVar11) {
      iVar8 = (int)uVar17;
      iVar13 = (int)local_res20;
      bVar19 = SBORROW4(iVar13,iVar8);
      iVar1 = iVar13 - iVar8;
      bVar18 = iVar13 == iVar8;
    }
    _DAT_1e5dd769ea8 = uVar12;
    if (!bVar18 && bVar19 == iVar1 < 0) {
      _DAT_1e5dd769ea8 = uVar16;
      uVar10 = uVar9;
      uVar16 = uVar12;
      iVar15 = iVar11;
      _DAT_1e5dd769ea0 = uVar12;
    }
    if ((((iVar15 != (int)uVar5) ||
         (iStack_54 = (int)(uVar5 >> 0x20), (int)(uVar16 >> 0x20) != iStack_54)) ||
        ((int)uVar10 != (int)uVar6)) ||
       (iStack_4c = (int)(uVar6 >> 0x20), (int)(_DAT_1e5dd769ea8 >> 0x20) != iStack_4c)) {
      DAT_1e5dd769ee8 = 1;
    }
    if (((uint)DAT_1e5dd769eb0 != local_res18) || (DAT_1e5dd769eb0._4_4_ != uStackX_1c)) {
      DAT_1e5dd769ee8 = 1;
      DAT_1e5dd769eb0 = uVar2;
      FUN_1e5dce639a0();
    }
    FUN_1e5dce62790();
  }
  return;
}

