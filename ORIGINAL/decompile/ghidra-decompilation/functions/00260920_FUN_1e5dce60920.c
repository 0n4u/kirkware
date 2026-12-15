/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce60920
 * RVA: 0x260920
 * Ghidra symbol: FUN_1e5dce60920
 * Signature: undefined FUN_1e5dce60920(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce60920(ulonglong param_1,undefined8 param_2,char param_3,char param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  byte *pbVar13;
  ulonglong uVar14;
  bool bVar15;
  undefined8 local_res8;
  int iStack_34;
  
  uVar3 = DAT_1e5dd769eb0;
  lVar1 = DAT_1e5dd769e90;
  lVar2 = DAT_1e5dd769e88;
  if (DAT_1e5dd769e88 != DAT_1e5dd769e90) {
    local_res8 = param_1;
    FUN_1e5dce576d0(param_1,&local_res8,&DAT_1e5dd769eb0);
    uVar11 = local_res8;
    DAT_1e5dd769eb0 = local_res8;
    iVar4 = FUN_1e5dce58740();
    uVar14 = 0;
    iVar10 = (int)uVar11;
    lVar8 = (longlong)iVar10;
    if (iVar4 == 0) {
      uVar12 = 0;
      if (0 < iVar10) {
        lVar8 = lVar8 + -1;
        uVar11 = (ulonglong)(iVar10 - 1U);
        uVar12 = uVar14;
        if ((int)(iVar10 - 1U) < (int)(lVar1 - lVar2 >> 3) * -0x55555555) {
          uVar12 = (*(longlong *)(lVar2 + 8 + lVar8 * 0x18) - *(longlong *)(lVar2 + lVar8 * 0x18) >>
                   2) * -0x5555555555555555;
        }
      }
    }
    else {
      uVar6 = iVar4 - 1;
      uVar12 = (ulonglong)uVar6;
      if ((0 < (int)uVar6) && (iVar10 < (int)(lVar1 - lVar2 >> 3) * -0x55555555)) {
        lVar9 = (longlong)(int)uVar6;
        lVar1 = lVar8 * 0x18;
        lVar8 = lVar9 * 3;
        pbVar13 = (byte *)(*(longlong *)(lVar2 + lVar1) + lVar9 * 0xc);
        do {
          if ((*pbVar13 & 0xc0) != 0x80) break;
          uVar12 = (ulonglong)((int)uVar12 - 1);
          lVar9 = lVar9 + -1;
          pbVar13 = pbVar13 + -0xc;
        } while (0 < lVar9);
      }
    }
    local_res8 = CONCAT44(local_res8._4_4_,(int)uVar11);
    uVar5 = FUN_1e5dce58860(lVar8,uVar11 & 0xffffffff,uVar12 & 0xffffffff);
    local_res8 = CONCAT44(uVar5,(undefined4)local_res8);
    DAT_1e5dd769eb0 = local_res8;
    if (param_4 != '\0') {
      puVar7 = (undefined8 *)FUN_1e5dce58210();
      DAT_1e5dd769eb0 = *puVar7;
      FUN_1e5dce58740(DAT_1e5dd769eb0,&DAT_1e5dd769eb0);
    }
    uVar6 = FUN_1e5dce58860();
    DAT_1e5dd769eb0 = (ulonglong)uVar6 << 0x20 | uVar11 & 0xffffffff;
    uVar11 = DAT_1e5dd769eb0;
    uVar12 = DAT_1e5dd769eb0;
    if (param_3 != '\0') {
      iStack_34 = (int)(uVar3 >> 0x20);
      if ((((int)uVar3 != DAT_1e5dd76a228) ||
          (uVar11 = DAT_1e5dd769eb0, iStack_34 != DAT_1e5dd76a22c)) &&
         (((int)uVar3 != DAT_1e5dd76a230 ||
          (bVar15 = iStack_34 != DAT_1e5dd76a234, uVar11 = _DAT_1e5dd76a228,
          _DAT_1e5dd76a230 = DAT_1e5dd769eb0, bVar15)))) {
        _DAT_1e5dd76a230 = uVar3;
        uVar11 = DAT_1e5dd769eb0;
      }
      _DAT_1e5dd76a228 = uVar11;
      uVar11 = _DAT_1e5dd76a228;
      uVar12 = _DAT_1e5dd76a230;
      if (param_4 != '\0') {
        uVar14 = 1;
      }
    }
    _DAT_1e5dd76a230 = uVar12;
    _DAT_1e5dd76a228 = uVar11;
    FUN_1e5dce60190(DAT_1e5dd769eb0,&DAT_1e5dd76a228,&DAT_1e5dd76a230,uVar14);
    FUN_1e5dce639a0();
  }
  return;
}

