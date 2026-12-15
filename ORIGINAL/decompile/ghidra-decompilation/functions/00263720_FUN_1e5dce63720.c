/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce63720
 * RVA: 0x263720
 * Ghidra symbol: FUN_1e5dce63720
 * Signature: undefined FUN_1e5dce63720(void)
 */

undefined8 FUN_1e5dce63720(undefined8 param_1,int *param_2)

{
  float fVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  float *pfVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined4 extraout_XMM0_Da;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined8 local_res8;
  undefined1 local_res10 [8];
  
  lVar4 = DAT_1e5dd769e88;
  lVar3 = DAT_1e5dd3ea8c8;
  lVar6 = (longlong)*param_2;
  uVar14 = 0;
  fVar17 = 0.0;
  uVar18 = 0;
  local_res8 = param_1;
  pfVar7 = (float *)FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                                    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,
                                    &DAT_1e5dd261c38,0,0);
  fVar1 = *pfVar7;
  iVar5 = FUN_1e5dce58740(extraout_XMM0_Da,param_2);
  lVar13 = *(longlong *)(lVar4 + 8 + lVar6 * 0x18);
  lVar12 = *(longlong *)(lVar4 + lVar6 * 0x18);
  if ((lVar13 - lVar12 >> 2) * -0x5555555555555555 == 0) {
    fVar17 = 0.0;
    uVar18 = 0;
  }
  else {
    uVar10 = uVar14;
    do {
      if ((ulonglong)(longlong)iVar5 <= uVar10) break;
      bVar2 = *(byte *)(lVar12 + uVar10 * 0xc);
      puVar11 = (undefined1 *)(lVar12 + uVar10 * 0xc);
      if (bVar2 == 9) {
        fVar16 = (float)(int)DAT_1e5dd769ed4;
        uVar15 = FUN_1e5dd1670f0((fVar17 + 1.0) / (fVar16 * fVar1));
        uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar10 = uVar10 + 1;
        fVar17 = ((float)uVar15 + 1.0) * fVar16 * fVar1;
      }
      else {
        uVar9 = uVar14;
        if ((bVar2 & 0xfe) == 0xfc) {
          iVar8 = 6;
        }
        else if ((bVar2 & 0xfc) == 0xf8) {
          iVar8 = 5;
        }
        else if ((bVar2 & 0xf8) == 0xf0) {
          iVar8 = 4;
        }
        else if ((bVar2 & 0xf0) == 0xe0) {
          iVar8 = 3;
        }
        else {
          iVar8 = ((bVar2 & 0xe0) == 0xc0) + 1;
        }
        do {
          if ((iVar8 < 1) ||
             ((ulonglong)(longlong)((int)(lVar13 - lVar12 >> 2) * -0x55555555) <= uVar10)) break;
          uVar10 = uVar10 + 1;
          local_res10[uVar9 - 8] = *puVar11;
          puVar11 = puVar11 + 0xc;
          uVar9 = uVar9 + 1;
          iVar8 = iVar8 + -1;
        } while ((longlong)uVar9 < 6);
        local_res10[uVar9 - 8] = 0;
        pfVar7 = (float *)FUN_1e5dcdff070(*(undefined8 *)(lVar3 + 0x3d78),local_res10,
                                          *(undefined4 *)(lVar3 + 0x3d80),0x7f7fffff,0xbf800000,
                                          &local_res8,0,0);
        fVar17 = fVar17 + *pfVar7;
      }
      lVar13 = *(longlong *)(lVar4 + 8 + lVar6 * 0x18);
      lVar12 = *(longlong *)(lVar4 + lVar6 * 0x18);
    } while (uVar10 < (ulonglong)((lVar13 - lVar12 >> 2) * -0x5555555555555555));
  }
  return CONCAT44(uVar18,fVar17);
}

