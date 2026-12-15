/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce57e30
 * RVA: 0x257E30
 * Ghidra symbol: FUN_1e5dce57e30
 * Signature: undefined FUN_1e5dce57e30(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dce57e30(undefined8 param_1,undefined8 param_2,float *param_3)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  float *pfVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  undefined1 local_c8 [136];
  
  fVar18 = *param_3 - DAT_1e5dd769f8c;
  local_res8 = param_1;
  local_res10 = param_2;
  fVar14 = (float)FUN_1e5dd1670f0((param_3[1] - _DAT_1e5dd769f90) / DAT_1e5dd76a224);
  lVar3 = DAT_1e5dd769e88;
  lVar2 = DAT_1e5dd3ea8c8;
  uVar9 = 0;
  iVar8 = 0;
  if (0 < (int)fVar14) {
    iVar8 = (int)fVar14;
  }
  lVar13 = DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3;
  local_res8._0_4_ = iVar8;
  if ((DAT_1e5dd769e88 != DAT_1e5dd769e90) &&
     (iVar4 = (int)lVar13 * -0x55555555 + -1, iVar4 < iVar8)) {
    local_res8._0_4_ = iVar4;
  }
  uVar10 = 0;
  if ((-1 < (int)local_res8) && (uVar7 = lVar13 * -0x5555555555555555, (int)local_res8 < (int)uVar7)
     ) {
    uVar5 = (ulonglong)(int)local_res8;
    if (uVar7 < uVar5 || uVar7 - uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd2c60();
    }
    lVar13 = *(longlong *)(DAT_1e5dd769e88 + uVar5 * 0x18);
    fVar17 = 0.0;
    uVar7 = uVar9;
    uVar11 = uVar9;
    uVar10 = 0;
    if ((*(longlong *)(DAT_1e5dd769e88 + 8 + uVar5 * 0x18) - lVar13 >> 2) * -0x5555555555555555 != 0
       ) {
      do {
        lVar12 = 0;
        bVar1 = *(byte *)(lVar13 + uVar9 * 0xc);
        uVar10 = (uint)uVar7;
        if (bVar1 == 9) {
          pfVar6 = (float *)FUN_1e5dcdff070(*(undefined8 *)(lVar2 + 0x3d78),local_res20,
                                            *(undefined4 *)(lVar2 + 0x3d80),0x7f7fffff,0xbf800000,
                                            &DAT_1e5dd261c38,0,0);
          iVar8 = (int)DAT_1e5dd769ed4;
          fVar16 = (float)(int)DAT_1e5dd769ed4;
          fVar14 = *pfVar6;
          fVar15 = (float)FUN_1e5dd1670f0((fVar17 + 1.0) / (fVar16 * fVar14));
          fVar14 = (fVar15 + 1.0) * fVar16 * fVar14;
          if (fVar18 < (fVar14 - fVar17) * 0.5 + fVar17 + DAT_1e5dd769ee0) break;
          uVar11 = (ulonglong)((int)uVar11 + 1);
          uVar10 = uVar10 + (iVar8 - (int)uVar10 % iVar8);
          uVar7 = uVar9 + 1;
          fVar17 = fVar14;
        }
        else {
          if ((bVar1 & 0xfe) == 0xfc) {
            iVar8 = 6;
          }
          else if ((bVar1 & 0xfc) == 0xf8) {
            iVar8 = 5;
          }
          else if ((bVar1 & 0xf8) == 0xf0) {
            iVar8 = 4;
          }
          else if ((bVar1 & 0xf0) == 0xe0) {
            iVar8 = 3;
          }
          else {
            iVar8 = ((bVar1 & 0xe0) == 0xc0) + 1;
          }
          do {
            uVar7 = uVar9;
            if (iVar8 < 1) break;
            uVar11 = (ulonglong)((int)uVar11 + 1);
            uVar7 = uVar9 + 1;
            local_res18[lVar12] = *(undefined1 *)(lVar13 + uVar9 * 0xc);
            lVar12 = lVar12 + 1;
            uVar9 = uVar7;
            iVar8 = iVar8 + -1;
          } while (lVar12 < 6);
          local_res18[lVar12] = 0;
          pfVar6 = (float *)FUN_1e5dcdff070(*(undefined8 *)(lVar2 + 0x3d78),local_c8,
                                            *(undefined4 *)(lVar2 + 0x3d80),0x7f7fffff,0xbf800000,
                                            local_res18,0,0);
          fVar14 = *pfVar6 * 0.5;
          if (fVar18 < fVar17 + DAT_1e5dd769ee0 + fVar14) break;
          fVar17 = fVar17 + *pfVar6;
          uVar10 = uVar10 + 1;
        }
        lVar13 = *(longlong *)(lVar3 + uVar5 * 0x18);
        uVar9 = uVar7;
        uVar7 = (ulonglong)uVar10;
      } while ((ulonglong)(longlong)(int)uVar11 <
               (ulonglong)
               ((*(longlong *)(lVar3 + 8 + uVar5 * 0x18) - lVar13 >> 2) * -0x5555555555555555));
      param_2 = local_res10;
    }
  }
  local_res8 = CONCAT44(uVar10,(int)local_res8);
  FUN_1e5dce576d0(fVar14,param_2,&local_res8);
  return param_2;
}

