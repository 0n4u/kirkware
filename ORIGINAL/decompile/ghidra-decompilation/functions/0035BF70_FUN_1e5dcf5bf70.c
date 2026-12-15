/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5bf70
 * RVA: 0x35BF70
 * Ghidra symbol: FUN_1e5dcf5bf70
 * Signature: undefined FUN_1e5dcf5bf70(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dcf5bf70(longlong param_1,longlong param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  longlong lVar5;
  int *piVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined1 auStack_14b8 [36];
  int local_1494;
  uint local_1490;
  uint local_148c;
  longlong local_1488;
  uint local_1478 [257];
  uint auStack_1074 [12];
  int local_1044 [507];
  uint local_858 [516];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x1e5dcf5bf92;
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_14b8;
  lVar13 = (longlong)(int)param_3;
  iVar14 = 0;
  if ((0 < (int)param_3) && (7 < param_3)) {
    puVar4 = (uint *)(param_2 + 0x10);
    iVar14 = 0;
    do {
      uVar19 = puVar4[-3];
      uVar21 = puVar4[-2];
      uVar23 = puVar4[-1];
      iVar14 = iVar14 + 8;
      uVar18 = -(uint)(puVar4[-4] == 0);
      uVar20 = -(uint)(uVar19 == 0);
      uVar22 = -(uint)(uVar21 == 0);
      uVar24 = -(uint)(uVar23 == 0);
      uVar8 = *puVar4;
      uVar12 = puVar4[1];
      uVar1 = puVar4[2];
      uVar2 = puVar4[3];
      piVar6 = (int *)((longlong)puVar4 + (longlong)auStack_1074 + -param_2);
      *piVar6 = (~uVar18 & puVar4[-4] | uVar18 & 1) << 8;
      piVar6[1] = (~uVar20 & uVar19 | uVar20 & 1) << 8;
      piVar6[2] = (~uVar22 & uVar21 | uVar22 & 1) << 8;
      piVar6[3] = (~uVar24 & uVar23 | uVar24 & 1) << 8;
      uVar19 = -(uint)(uVar8 == 0);
      uVar21 = -(uint)(uVar12 == 0);
      uVar23 = -(uint)(uVar1 == 0);
      uVar18 = -(uint)(uVar2 == 0);
      piVar6 = (int *)((longlong)puVar4 + (longlong)auStack_1074 + -param_2 + 0x10);
      *piVar6 = (~uVar19 & uVar8 | uVar19 & 1) << 8;
      piVar6[1] = (~uVar21 & uVar12 | uVar21 & 1) << 8;
      piVar6[2] = (~uVar23 & uVar1 | uVar23 & 1) << 8;
      piVar6[3] = (~uVar18 & uVar2 | uVar18 & 1) << 8;
      puVar4 = puVar4 + 8;
    } while (iVar14 < (int)(param_3 & 0xfffffff8));
  }
  lVar5 = (longlong)iVar14;
  if (lVar5 < lVar13) {
    lVar10 = lVar13 - lVar5;
    piVar6 = (int *)(param_2 + lVar5 * 4);
    do {
      iVar14 = *piVar6;
      if (iVar14 == 0) {
        iVar14 = 1;
      }
      *(int *)((longlong)piVar6 + (longlong)auStack_1074 + (0x10 - param_2)) = iVar14 << 8;
      lVar10 = lVar10 + -1;
      piVar6 = piVar6 + 1;
    } while (lVar10 != 0);
  }
  local_1478[0] = 0;
  auStack_1074[3] = 0;
  local_858[0] = 0xfffffffe;
  uVar19 = param_3;
  local_1494 = param_4;
  local_1488 = param_1;
  if (lVar13 < 1) goto LAB_1e5dcf5c351;
  do {
    local_858[0] = 0xfffffffe;
    auStack_1074[3] = 0;
    local_1478[0] = 0;
    lVar5 = 0;
    uVar19 = 1;
    uVar11 = 0;
    FUN_1e5dd16b110(local_858 + 1,0xffffffff,lVar13 << 2);
    lVar10 = lVar13;
    do {
      uVar12 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar12;
      lVar7 = (longlong)(int)uVar12;
      lVar5 = lVar5 + 1;
      puVar4 = local_1478 + lVar5;
      *puVar4 = uVar19;
      uVar23 = auStack_1074[(longlong)(int)uVar19 + 3];
      uVar21 = auStack_1074[(longlong)(int)local_1478[lVar7 >> 1] + 3];
      uVar8 = uVar12;
      while ((int)uVar23 < (int)uVar21) {
        uVar8 = (int)uVar8 >> 1;
        local_1478[lVar7] = local_1478[lVar7 >> 1];
        lVar7 = (longlong)(int)uVar8;
        uVar21 = auStack_1074[(longlong)(int)local_1478[lVar7 >> 1] + 3];
      }
      local_1478[(int)uVar8] = uVar19;
      uVar19 = uVar19 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    if (0x103 < (int)uVar12) {
      FUN_1e5dcf51780(0x7d1);
    }
    uVar19 = param_3;
    if (1 < (int)uVar12) {
      lVar5 = lVar13 * 4;
      do {
        uVar23 = local_1478[1];
        uVar21 = *puVar4;
        puVar4 = puVar4 + -1;
        local_1490 = local_1478[1];
        iVar16 = 2;
        local_148c = (int)uVar11 - 1;
        local_1478[1] = uVar21;
        bVar17 = SBORROW4(2,local_148c);
        iVar14 = 2 - local_148c;
        iVar9 = 1;
        if (1 < (int)local_148c) {
          uVar8 = auStack_1074[(longlong)(int)uVar21 + 3];
          do {
            iVar3 = iVar16;
            if ((bVar17 != iVar14 < 0) &&
               ((int)auStack_1074[(longlong)(int)local_1478[(longlong)iVar16 + 1] + 3] <
                (int)auStack_1074[(longlong)(int)local_1478[iVar16] + 3])) {
              iVar3 = iVar16 + 1;
            }
            if ((int)uVar8 < (int)auStack_1074[(longlong)(int)local_1478[iVar3] + 3]) break;
            iVar16 = iVar3 * 2;
            local_1478[iVar9] = local_1478[iVar3];
            bVar17 = SBORROW4(iVar16,local_148c);
            iVar14 = iVar16 - local_148c;
            iVar9 = iVar3;
          } while (iVar16 <= (int)local_148c);
        }
        iVar3 = (int)uVar11 + -2;
        iVar16 = 2;
        local_1478[iVar9] = uVar21;
        uVar21 = *puVar4;
        lVar10 = (longlong)(int)local_1478[1];
        local_1478[1] = uVar21;
        bVar17 = SBORROW4(2,iVar3);
        iVar14 = 2 - iVar3;
        iVar9 = 1;
        if (1 < iVar3) {
          uVar8 = auStack_1074[(longlong)(int)uVar21 + 3];
          do {
            iVar15 = iVar16;
            if ((bVar17 != iVar14 < 0) &&
               ((int)auStack_1074[(longlong)(int)local_1478[(longlong)iVar16 + 1] + 3] <
                (int)auStack_1074[(longlong)(int)local_1478[iVar16] + 3])) {
              iVar15 = iVar16 + 1;
            }
            if ((int)uVar8 < (int)auStack_1074[(longlong)(int)local_1478[iVar15] + 3]) break;
            iVar16 = iVar15 * 2;
            local_1478[iVar9] = local_1478[iVar15];
            bVar17 = SBORROW4(iVar16,iVar3);
            iVar14 = iVar16 - iVar3;
            iVar9 = iVar15;
          } while (iVar16 <= iVar3);
        }
        uVar8 = auStack_1074[lVar10 + 3];
        uVar19 = uVar19 + 1;
        local_858[lVar10] = uVar19;
        local_1478[iVar9] = uVar21;
        *puVar4 = uVar19;
        uVar21 = auStack_1074[(longlong)(int)uVar23 + 3];
        local_858[(int)uVar23] = uVar19;
        *(undefined4 *)((longlong)local_858 + lVar5 + 4U) = 0xffffffff;
        uVar23 = uVar21;
        if ((byte)uVar21 <= (byte)uVar8) {
          uVar23 = uVar8;
        }
        lVar10 = uVar11 - 1;
        *(uint *)((longlong)auStack_1074 + lVar5 + 0x10) =
             (uVar23 & 0xff) + 1 | (uVar21 & 0xffffff00) + (uVar8 & 0xffffff00);
        uVar23 = auStack_1074[(longlong)(int)uVar19 + 3];
        uVar21 = auStack_1074[(longlong)(int)local_1478[lVar10 >> 1] + 3];
        uVar8 = local_148c;
        uVar11 = (ulonglong)local_148c;
        while ((int)uVar23 < (int)uVar21) {
          uVar8 = (int)uVar11 >> 1;
          uVar11 = (ulonglong)uVar8;
          local_1478[lVar10] = local_1478[lVar10 >> 1];
          lVar10 = (longlong)(int)uVar8;
          uVar21 = auStack_1074[(longlong)(int)local_1478[lVar10 >> 1] + 3];
        }
        local_1478[(int)uVar8] = uVar19;
        uVar11 = (ulonglong)local_148c;
        lVar5 = lVar5 + 4;
      } while (1 < (int)local_148c);
    }
LAB_1e5dcf5c351:
    iVar14 = local_1494;
    if (0x203 < (int)uVar19) {
      FUN_1e5dcf51780(0x7d2);
    }
    bVar17 = false;
    iVar16 = 1;
    lVar5 = 1;
    if (lVar13 < 1) {
      return;
    }
    do {
      iVar9 = 0;
      if (-1 < (int)local_858[lVar5]) {
        uVar19 = local_858[iVar16];
        iVar9 = 0;
        do {
          iVar9 = iVar9 + 1;
          uVar19 = local_858[(int)uVar19];
        } while (-1 < (int)uVar19);
      }
      *(char *)(local_1488 + -1 + lVar5) = (char)iVar9;
      if (iVar14 < iVar9) {
        bVar17 = true;
      }
      iVar16 = iVar16 + 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 <= lVar13);
    if (!bVar17) {
      return;
    }
    lVar5 = 1;
    if ((0 < (int)param_3) && (0xf < param_3)) {
      piVar6 = local_1044;
      do {
        lVar5 = lVar5 + 0x10;
        piVar6[-8] = ((int)((-(uint)(piVar6[-8] >> 8 < 0) & 1) + (piVar6[-8] >> 8)) >> 1) * 0x100 +
                     0x100;
        piVar6[-7] = ((int)((-(uint)(piVar6[-7] >> 8 < 0) & 1) + (piVar6[-7] >> 8)) >> 1) * 0x100 +
                     0x100;
        piVar6[-6] = ((int)((-(uint)(piVar6[-6] >> 8 < 0) & 1) + (piVar6[-6] >> 8)) >> 1) * 0x100 +
                     0x100;
        piVar6[-5] = ((int)((-(uint)(piVar6[-5] >> 8 < 0) & 1) + (piVar6[-5] >> 8)) >> 1) * 0x100 +
                     0x100;
        piVar6[-4] = ((int)((-(uint)(piVar6[-4] >> 8 < 0) & 1) + (piVar6[-4] >> 8)) >> 1) * 0x100 +
                     0x100;
        piVar6[-3] = ((int)((-(uint)(piVar6[-3] >> 8 < 0) & 1) + (piVar6[-3] >> 8)) >> 1) * 0x100 +
                     0x100;
        piVar6[-2] = ((int)((-(uint)(piVar6[-2] >> 8 < 0) & 1) + (piVar6[-2] >> 8)) >> 1) * 0x100 +
                     0x100;
        piVar6[-1] = ((int)((-(uint)(piVar6[-1] >> 8 < 0) & 1) + (piVar6[-1] >> 8)) >> 1) * 0x100 +
                     0x100;
        *piVar6 = ((int)((-(uint)(*piVar6 >> 8 < 0) & 1) + (*piVar6 >> 8)) >> 1) * 0x100 + 0x100;
        piVar6[1] = ((int)((-(uint)(piVar6[1] >> 8 < 0) & 1) + (piVar6[1] >> 8)) >> 1) * 0x100 +
                    0x100;
        piVar6[2] = ((int)((-(uint)(piVar6[2] >> 8 < 0) & 1) + (piVar6[2] >> 8)) >> 1) * 0x100 +
                    0x100;
        piVar6[3] = ((int)((-(uint)(piVar6[3] >> 8 < 0) & 1) + (piVar6[3] >> 8)) >> 1) * 0x100 +
                    0x100;
        piVar6[4] = ((int)((-(uint)(piVar6[4] >> 8 < 0) & 1) + (piVar6[4] >> 8)) >> 1) * 0x100 +
                    0x100;
        piVar6[5] = ((int)((-(uint)(piVar6[5] >> 8 < 0) & 1) + (piVar6[5] >> 8)) >> 1) * 0x100 +
                    0x100;
        piVar6[6] = ((int)((-(uint)(piVar6[6] >> 8 < 0) & 1) + (piVar6[6] >> 8)) >> 1) * 0x100 +
                    0x100;
        piVar6[7] = ((int)((-(uint)(piVar6[7] >> 8 < 0) & 1) + (piVar6[7] >> 8)) >> 1) * 0x100 +
                    0x100;
        piVar6 = piVar6 + 0x10;
        if ((longlong)((longlong)(int)param_3 & 0xfffffffffffffff0U) < lVar5)
        goto joined_r0x01e5dcf5c4d0;
      } while( true );
    }
    do {
      auStack_1074[lVar5 + 3] = (((int)auStack_1074[lVar5 + 3] >> 8) / 2 + 1) * 0x100;
      lVar5 = lVar5 + 1;
joined_r0x01e5dcf5c4d0:
    } while (lVar5 <= lVar13);
  } while( true );
}

