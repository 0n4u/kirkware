/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce60b40
 * RVA: 0x260B40
 * Ghidra symbol: FUN_1e5dce60b40
 * Signature: undefined FUN_1e5dce60b40(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce60b40(ulonglong param_1,undefined8 param_2,char param_3,char param_4)

{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong *puVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined8 local_res8;
  int iStack_44;
  
  uVar2 = DAT_1e5dd769eb0;
  lVar15 = DAT_1e5dd769e90;
  lVar12 = DAT_1e5dd769e88;
  if (DAT_1e5dd769e88 != DAT_1e5dd769e90) {
    uVar8 = (DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x5555555555555555;
    iVar10 = (int)DAT_1e5dd769eb0;
    if ((ulonglong)(longlong)iVar10 < uVar8) {
      local_res8 = param_1;
      iVar3 = FUN_1e5dce58740(uVar8,&DAT_1e5dd769eb0);
      uVar11 = (ulonglong)iVar3;
      uVar8 = uVar2 & 0xffffffff;
      uVar14 = uVar11;
      iVar3 = 1;
      do {
        iVar13 = (int)uVar8;
        iVar3 = iVar3 + -1;
        lVar9 = (longlong)iVar13 * 0x18;
        if ((ulonglong)(longlong)(int)uVar11 <
            (ulonglong)
            ((*(longlong *)(lVar9 + 8 + lVar12) - *(longlong *)(lVar9 + lVar12) >> 2) *
            -0x5555555555555555)) {
          bVar1 = *(byte *)(*(longlong *)(lVar12 + lVar9) + uVar14 * 0xc);
          if ((bVar1 & 0xfe) == 0xfc) {
            lVar9 = 6;
            iVar4 = 6;
          }
          else if ((bVar1 & 0xfc) == 0xf8) {
            lVar9 = 5;
            iVar4 = 5;
          }
          else if ((bVar1 & 0xf8) == 0xf0) {
            lVar9 = 4;
            iVar4 = 4;
          }
          else if ((bVar1 & 0xf0) == 0xe0) {
            lVar9 = 3;
            iVar4 = 3;
          }
          else if ((bVar1 & 0xe0) == 0xc0) {
            lVar9 = 2;
            iVar4 = 2;
          }
          else {
            lVar9 = 1;
            iVar4 = 1;
          }
          uVar7 = (int)uVar11 + iVar4;
          uVar11 = (ulonglong)uVar7;
          local_res8 = CONCAT44(local_res8._4_4_,iVar13);
          uVar14 = uVar14 + lVar9;
          uVar5 = FUN_1e5dce58860(lVar9,uVar8 & 0xffffffff,uVar7);
          uVar8 = local_res8;
          local_res8 = CONCAT44(uVar5,(undefined4)local_res8);
          DAT_1e5dd769eb0 = local_res8;
          if (param_4 == '\0') {
            uVar8 = uVar8 & 0xffffffff;
            DAT_1e5dd769eb0 = local_res8;
          }
          else {
            puVar6 = (ulonglong *)FUN_1e5dce585a0();
            uVar8 = *puVar6;
            lVar12 = DAT_1e5dd769e88;
            lVar15 = DAT_1e5dd769e90;
            DAT_1e5dd769eb0 = uVar8;
          }
        }
        else {
          lVar9 = (lVar15 - lVar12 >> 3) * -0x5555555555555555;
          if (lVar9 - 1U <= (ulonglong)(longlong)iVar13) {
            return;
          }
          uVar7 = (int)lVar9 - 1;
          if ((int)(iVar13 + 1U) < (int)uVar7) {
            uVar7 = iVar13 + 1U;
          }
          uVar8 = 0;
          DAT_1e5dd769eb0 = uVar8;
          if (0 < (int)uVar7) {
            uVar8 = (ulonglong)uVar7;
            DAT_1e5dd769eb0 = uVar8;
          }
        }
      } while (0 < iVar3);
      uVar8 = DAT_1e5dd769eb0;
      uVar14 = DAT_1e5dd769eb0;
      if (param_3 != '\0') {
        iStack_44 = (int)(uVar2 >> 0x20);
        if ((iVar10 == DAT_1e5dd76a230) && (iStack_44 == DAT_1e5dd76a234)) {
          puVar6 = (ulonglong *)FUN_1e5dce576d0(iStack_44,&local_res8,&DAT_1e5dd769eb0);
          uVar8 = _DAT_1e5dd76a228;
          uVar14 = *puVar6;
        }
        else if ((iVar10 != DAT_1e5dd76a228) ||
                (uVar8 = DAT_1e5dd769eb0, uVar14 = _DAT_1e5dd76a230, iStack_44 != DAT_1e5dd76a22c))
        {
          _DAT_1e5dd76a228 = uVar2;
          uVar8 = _DAT_1e5dd76a228;
          uVar14 = DAT_1e5dd769eb0;
        }
      }
      _DAT_1e5dd76a230 = uVar14;
      _DAT_1e5dd76a228 = uVar8;
      FUN_1e5dce60190();
      FUN_1e5dce639a0();
    }
  }
  return;
}

