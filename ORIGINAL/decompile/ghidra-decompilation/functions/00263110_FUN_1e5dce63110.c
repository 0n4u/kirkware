/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce63110
 * RVA: 0x263110
 * Ghidra symbol: FUN_1e5dce63110
 * Signature: undefined FUN_1e5dce63110(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce63110(void)

{
  longlong *plVar1;
  longlong lVar2;
  byte *pbVar3;
  byte bVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  int iVar10;
  byte *pbVar11;
  ulonglong uVar12;
  char *pcVar13;
  char *pcVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  int iVar18;
  char cVar19;
  ulonglong uVar20;
  byte bVar21;
  int iVar22;
  ulonglong uVar23;
  int iVar24;
  bool bVar25;
  int local_res20;
  ulonglong local_60;
  
  if ((DAT_1e5dd769e88 != DAT_1e5dd769e90) && (DAT_1e5dd769ede != '\0')) {
    if (DAT_1e5dd76a1c8 != '\0') {
      bVar7 = true;
      uVar23 = 0;
      iVar22 = 0;
      uVar12 = (DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x5555555555555555;
      bVar25 = false;
      iVar24 = 0;
      local_res20 = 0;
      bVar6 = false;
      bVar21 = 0;
      cVar19 = '\0';
      bVar8 = true;
      uVar20 = uVar12;
      local_60 = uVar12;
LAB_1e5dce631c4:
      do {
        iVar18 = 0;
        do {
          if ((uVar12 <= uVar23) && (-1 < iVar18)) {
            DAT_1e5dd76a1c8 = '\0';
            goto LAB_1e5dce636be;
          }
          plVar1 = (longlong *)(DAT_1e5dd769e88 + uVar23 * 0x18);
          if ((iVar18 == 0) && (!bVar25)) {
            bVar21 = 0;
            cVar19 = '\0';
            bVar7 = true;
            bVar8 = true;
          }
          bVar25 = false;
          if (*plVar1 == plVar1[1]) {
            iVar24 = iVar24 + 1;
            uVar23 = uVar23 + 1;
            goto LAB_1e5dce631c4;
          }
          lVar17 = (longlong)iVar18;
          bVar4 = *(byte *)(*plVar1 + lVar17 * 0xc);
          lVar2 = lVar17 * 0xc;
          if (((uint)bVar4 != (int)DAT_1e5dd76a180) &&
             (iVar10 = isspace((uint)bVar4), uVar20 = local_60, iVar22 = local_res20, bVar7 = bVar8,
             iVar10 == 0)) {
            bVar7 = false;
            bVar8 = false;
          }
          lVar5 = *plVar1;
          lVar15 = plVar1[1] - lVar5 >> 2;
          uVar16 = lVar15 * -0x5555555555555555;
          if (iVar18 == (int)uVar16 + -1) {
            bVar25 = *(char *)(lVar5 + -0xc + lVar15 * 4) == '\\';
          }
          if ((uVar20 < uVar23) || ((uVar20 == uVar23 && (iVar22 <= iVar18)))) {
            bVar9 = 2;
          }
          else {
            bVar9 = 0;
          }
          if (bVar6) {
            pbVar3 = (byte *)(lVar2 + 8 + lVar5);
            *pbVar3 = *pbVar3 & 0xfd;
            pbVar3 = (byte *)(lVar2 + 8 + lVar5);
            *pbVar3 = *pbVar3 | bVar9;
            if (bVar4 == 0x22) {
              lVar2 = *plVar1;
              if ((iVar18 + 1 < (int)(plVar1[1] - lVar2 >> 2) * -0x55555555) &&
                 (*(char *)(lVar2 + 0xc + lVar17 * 0xc) == '\"')) {
                pbVar3 = (byte *)(lVar2 + 0x14 + lVar17 * 0xc);
                *pbVar3 = *pbVar3 & 0xfd;
                pbVar3 = (byte *)(lVar2 + 0x14 + lVar17 * 0xc);
                *pbVar3 = *pbVar3 | bVar9;
                iVar18 = iVar18 + 1;
              }
              else {
                bVar6 = false;
              }
            }
            else if (bVar4 == 0x5c) {
              lVar2 = *plVar1;
              iVar18 = iVar18 + 1;
              if (iVar18 < (int)(plVar1[1] - lVar2 >> 2) * -0x55555555) {
                pbVar3 = (byte *)(lVar2 + 8 + (longlong)iVar18 * 0xc);
                *pbVar3 = *pbVar3 & 0xfd;
                pbVar3 = (byte *)(lVar2 + 8 + (longlong)iVar18 * 0xc);
                *pbVar3 = *pbVar3 | bVar9;
              }
            }
          }
          else {
            if ((bVar7) && ((uint)bVar4 == (int)DAT_1e5dd76a180)) {
              cVar19 = '\x01';
            }
            if (bVar4 == 0x22) {
              pbVar3 = (byte *)(lVar2 + 8 + lVar5);
              *pbVar3 = *pbVar3 & 0xfd;
              pbVar3 = (byte *)(lVar2 + 8 + lVar5);
              *pbVar3 = *pbVar3 | bVar9;
              bVar6 = true;
            }
            else {
              pbVar3 = (byte *)(lVar5 + lVar2);
              if ((DAT_1e5dd76a170 == 0) || (uVar16 < (ulonglong)(lVar17 + DAT_1e5dd76a170))) {
LAB_1e5dce63438:
                uVar20 = local_60;
                if ((bVar21 != 0) || (uVar16 < (ulonglong)(lVar17 + DAT_1e5dd76a130)))
                goto LAB_1e5dce6359f;
                pcVar13 = DAT_1e5dd76a120;
                if (DAT_1e5dd76a138 < 0x10) {
                  pcVar13 = (char *)&DAT_1e5dd76a120;
                }
                pcVar14 = pcVar13 + DAT_1e5dd76a130;
                pbVar11 = pbVar3;
                for (; pcVar13 != pcVar14; pcVar13 = pcVar13 + 1) {
                  if ((pbVar11 == pbVar3 + DAT_1e5dd76a130 * 0xc) ||
                     ((int)*pcVar13 != (uint)*pbVar11)) goto LAB_1e5dce6359f;
                  pbVar11 = pbVar11 + 0xc;
                }
                if (pbVar11 != pbVar3 + DAT_1e5dd76a130 * 0xc) goto LAB_1e5dce6359f;
                uVar20 = (ulonglong)iVar24;
                local_res20 = iVar18;
                local_60 = uVar20;
LAB_1e5dce634da:
                bVar9 = 2;
              }
              else {
                pcVar13 = _DAT_1e5dd76a160;
                if (DAT_1e5dd76a178 < 0x10) {
                  pcVar13 = &DAT_1e5dd76a160;
                }
                pcVar14 = pcVar13 + DAT_1e5dd76a170;
                pbVar11 = pbVar3;
                for (; pcVar13 != pcVar14; pcVar13 = pcVar13 + 1) {
                  if ((pbVar11 == pbVar3 + DAT_1e5dd76a170 * 0xc) ||
                     ((int)*pcVar13 != (uint)*pbVar11)) goto LAB_1e5dce63438;
                  pbVar11 = pbVar11 + 0xc;
                  uVar20 = local_60;
                }
                if (pbVar11 != pbVar3 + DAT_1e5dd76a170 * 0xc) goto LAB_1e5dce63438;
                bVar21 = 1;
LAB_1e5dce6359f:
                if ((uVar20 < (ulonglong)(longlong)iVar24) ||
                   ((uVar20 == (longlong)iVar24 && (local_res20 <= iVar18)))) goto LAB_1e5dce634da;
                bVar9 = 0;
              }
              pbVar3[8] = pbVar3[8] & 0xfd;
              pbVar3[8] = pbVar3[8] | bVar9;
              pbVar11 = (byte *)(*plVar1 + 8 + lVar2);
              *pbVar11 = *pbVar11 ^ (*(byte *)(*plVar1 + 8 + lVar2) ^ bVar21) & 1;
              iVar22 = local_res20;
              bVar7 = bVar8;
              if (DAT_1e5dd76a150 <= iVar18 + 1) {
                pbVar11 = pbVar3 + CONCAT44(uRam000001e5dd76a154,DAT_1e5dd76a150) * -0xc + 0xc;
                pcVar13 = DAT_1e5dd76a140;
                if (DAT_1e5dd76a158 < 0x10) {
                  pcVar13 = (char *)&DAT_1e5dd76a140;
                }
                pcVar14 = pcVar13 + CONCAT44(uRam000001e5dd76a154,DAT_1e5dd76a150);
                for (; uVar20 = local_60, pcVar13 != pcVar14; pcVar13 = pcVar13 + 1) {
                  if ((pbVar11 == pbVar3 + 0xc) || ((int)*pcVar13 != (uint)*pbVar11))
                  goto LAB_1e5dce635e5;
                  pbVar11 = pbVar11 + 0xc;
                }
                if (pbVar11 == pbVar3 + 0xc) {
                  local_res20 = 0;
                  uVar20 = uVar12;
                  iVar22 = 0;
                  local_60 = uVar12;
                }
              }
            }
          }
LAB_1e5dce635e5:
          lVar2 = *plVar1 + (longlong)iVar18 * 0xc;
          pbVar3 = (byte *)(lVar2 + 8);
          *pbVar3 = *pbVar3 ^ (cVar19 << 2 ^ *(byte *)(lVar2 + 8)) & 4;
          if ((bVar4 & 0xfe) == 0xfc) {
            iVar10 = 6;
          }
          else if ((bVar4 & 0xfc) == 0xf8) {
            iVar10 = 5;
          }
          else if ((bVar4 & 0xf8) == 0xf0) {
            iVar10 = 4;
          }
          else if ((bVar4 & 0xf0) == 0xe0) {
            iVar10 = 3;
          }
          else {
            iVar10 = ((bVar4 & 0xe0) == 0xc0) + 1;
          }
          iVar18 = iVar18 + iVar10;
        } while (iVar18 < (int)(plVar1[1] - *plVar1 >> 2) * -0x55555555);
        iVar24 = iVar24 + 1;
        uVar23 = uVar23 + 1;
      } while( true );
    }
LAB_1e5dce636be:
    if (DAT_1e5dd769eec < DAT_1e5dd769ef0) {
      iVar22 = 10000;
      if (DAT_1e5dd76a188 == 0) {
        iVar22 = 10;
      }
      iVar24 = iVar22 + DAT_1e5dd769eec;
      if (DAT_1e5dd769ef0 < iVar22 + DAT_1e5dd769eec) {
        iVar24 = DAT_1e5dd769ef0;
      }
      FUN_1e5dce62810(DAT_1e5dd769ef0,_DAT_1e5dd769eec & 0xffffffff,iVar24);
      _DAT_1e5dd769eec = CONCAT44(DAT_1e5dd769ef0,iVar24);
      if (DAT_1e5dd769ef0 == iVar24) {
        _DAT_1e5dd769eec = 0x7fffffff;
      }
    }
  }
  return;
}

