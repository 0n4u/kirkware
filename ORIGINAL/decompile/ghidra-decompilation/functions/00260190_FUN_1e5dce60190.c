/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce60190
 * RVA: 0x260190
 * Ghidra symbol: FUN_1e5dce60190
 * Signature: undefined FUN_1e5dce60190(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce60190(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ulonglong *puVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  bool bVar13;
  bool bVar14;
  undefined8 local_res8;
  int iStack_34;
  int iStack_2c;
  
  uVar5 = _DAT_1e5dd769ea8;
  uVar4 = _DAT_1e5dd769ea0;
  local_res8 = param_1;
  puVar9 = (ulonglong *)FUN_1e5dce576d0(param_1,&local_res8,param_2);
  uVar12 = *puVar9;
  _DAT_1e5dd769ea0 = uVar12;
  puVar9 = (ulonglong *)FUN_1e5dce576d0();
  uVar11 = *puVar9;
  iVar7 = (int)uVar11;
  iVar10 = (int)uVar12;
  bVar14 = SBORROW4(iVar10,iVar7);
  iVar8 = iVar10 - iVar7;
  bVar13 = false;
  if (iVar10 == iVar7) {
    iVar7 = (int)(uVar11 >> 0x20);
    iVar10 = (int)(uVar12 >> 0x20);
    bVar14 = SBORROW4(iVar10,iVar7);
    iVar8 = iVar10 - iVar7;
    bVar13 = iVar10 == iVar7;
  }
  _DAT_1e5dd769ea8 = uVar11;
  if (!bVar13 && bVar14 == iVar8 < 0) {
    _DAT_1e5dd769ea8 = uVar12;
    uVar12 = uVar11 & 0xffffffff;
    _DAT_1e5dd769ea0 = uVar11;
  }
  uVar11 = _DAT_1e5dd769ea8 & 0xffffffff;
  if (param_4 == 1) {
    puVar9 = (ulonglong *)FUN_1e5dce58210(uVar11,&local_res8,&DAT_1e5dd769ea0);
    iVar8 = DAT_1e5dd769ea8;
    _DAT_1e5dd769ea0 = *puVar9;
    if ((DAT_1e5dd769ea8 < (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555) &&
       (DAT_1e5dd769eac != 0)) {
      plVar1 = (longlong *)(DAT_1e5dd769e88 + (longlong)DAT_1e5dd769ea8 * 0x18);
      iVar7 = FUN_1e5dce58740((longlong)DAT_1e5dd769ea8 * 3,&DAT_1e5dd769ea8);
      lVar3 = *plVar1;
      if (iVar7 < (int)(plVar1[1] - lVar3 >> 2) * -0x55555555) {
        lVar2 = (longlong)iVar7 * 0xc;
        if (DAT_1e5dd769ede == '\0') {
          iVar8 = isspace((uint)*(byte *)(lVar3 + lVar2));
          iVar7 = isspace((uint)*(byte *)(*plVar1 + -0xc + lVar2));
          bVar13 = iVar8 == iVar7;
          iVar8 = DAT_1e5dd769ea8;
        }
        else {
          bVar13 = *(int *)(lVar3 + 4 + lVar2) == *(int *)(lVar3 + -8 + (longlong)iVar7 * 0xc);
        }
        if (bVar13) {
          FUN_1e5dce58210();
          puVar9 = (ulonglong *)FUN_1e5dce58360();
          _DAT_1e5dd769ea8 = *puVar9;
          iVar8 = (int)_DAT_1e5dd769ea8;
        }
      }
    }
  }
  else {
    iVar8 = (int)_DAT_1e5dd769ea8;
    if (param_4 == 2) {
      local_res8 = uVar12 & 0xffffffff;
      _DAT_1e5dd769ea0 = local_res8;
      local_res8 = _DAT_1e5dd769ea8 & 0xffffffff;
      uVar6 = FUN_1e5dce58990(uVar11,uVar11);
      local_res8 = CONCAT44(uVar6,(int)local_res8);
      _DAT_1e5dd769ea8 = local_res8;
      iVar8 = (int)local_res8;
    }
  }
  if (DAT_1e5dd769ea0 == (int)uVar4) {
    iStack_34 = (int)((ulonglong)uVar4 >> 0x20);
    if (((DAT_1e5dd769ea4 == iStack_34) && (iVar8 == (int)uVar5)) &&
       (iStack_2c = (int)((ulonglong)uVar5 >> 0x20), (int)(_DAT_1e5dd769ea8 >> 0x20) == iStack_2c))
    {
      return;
    }
  }
  DAT_1e5dd769ee8 = 1;
  return;
}

