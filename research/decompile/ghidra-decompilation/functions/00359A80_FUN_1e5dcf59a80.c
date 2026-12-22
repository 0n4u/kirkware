/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf59a80
 * RVA: 0x359A80
 * Ghidra symbol: FUN_1e5dcf59a80
 * Signature: undefined FUN_1e5dcf59a80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_1e5dcf59a80(longlong param_1,longlong param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  ulonglong uVar21;
  undefined1 auStack_3b8 [32];
  uint local_398;
  int *local_390;
  int *local_388;
  ulonglong local_378;
  ulonglong local_370;
  int local_368 [100];
  int local_1d8 [100];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_3b8;
  local_368[0] = param_3;
  local_1d8[0] = param_4;
  local_398 = 0;
  uVar21 = 1;
  do {
    local_378 = uVar21;
    if (0x62 < uVar21) {
      FUN_1e5dcf51780(0x3ec);
    }
    local_370 = uVar21 - 1;
    iVar16 = local_368[local_370];
    lVar20 = (longlong)iVar16;
    local_390 = local_368 + local_370;
    iVar1 = local_1d8[local_370];
    lVar15 = (longlong)iVar1;
    local_388 = local_1d8 + local_370;
    uVar5 = iVar1 - iVar16;
    uVar21 = local_370;
    if ((int)uVar5 < 10) {
      piVar7 = (int *)(ulonglong)uVar5;
      if (iVar16 != iVar1) {
        if (3 < (int)uVar5) {
          iVar16 = iVar1;
          for (lVar15 = (longlong)(iVar1 + -4); lVar20 <= lVar15; lVar15 = lVar15 + -1) {
            iVar18 = *(int *)(param_1 + lVar15 * 4);
            uVar5 = *(uint *)(param_2 + (longlong)iVar18 * 4);
            iVar8 = iVar16;
            lVar3 = lVar15;
            while ((lVar3 = lVar3 + 4, iVar8 <= iVar1 &&
                   (uVar6 = *(uint *)(param_1 + lVar3 * 4),
                   *(uint *)(param_2 + (ulonglong)uVar6 * 4) < uVar5))) {
              *(uint *)(param_1 + -0x10 + lVar3 * 4) = uVar6;
              iVar8 = iVar8 + 4;
            }
            iVar16 = iVar16 + -1;
            *(int *)(param_1 + -0x10 + lVar3 * 4) = iVar18;
          }
        }
        piVar7 = (int *)(ulonglong)(iVar1 - 1U);
        iVar16 = iVar1;
        for (piVar12 = (int *)(longlong)(int)(iVar1 - 1U); lVar20 <= (longlong)piVar12;
            piVar12 = (int *)((longlong)piVar12 + -1)) {
          iVar18 = *(int *)(param_1 + (longlong)piVar12 * 4);
          uVar5 = *(uint *)(param_2 + (longlong)iVar18 * 4);
          iVar8 = iVar16;
          piVar7 = piVar12;
          while ((piVar7 = (int *)((longlong)piVar7 + 1), iVar8 <= iVar1 &&
                 (uVar6 = *(uint *)(param_1 + (longlong)piVar7 * 4),
                 *(uint *)(param_2 + (ulonglong)uVar6 * 4) < uVar5))) {
            *(uint *)(param_1 + -4 + (longlong)piVar7 * 4) = uVar6;
            iVar8 = iVar8 + 1;
          }
          iVar16 = iVar16 + -1;
          *(int *)(param_1 + -4 + (longlong)piVar7 * 4) = iVar18;
        }
      }
    }
    else {
      local_398 = local_398 * 0x1dc5 + 1 & 0x7fff;
      uVar5 = (local_398 / 3) * 3;
      piVar7 = (int *)(ulonglong)uVar5;
      lVar3 = lVar20;
      lVar4 = lVar20;
      iVar18 = iVar16;
      iVar8 = iVar16;
      iVar19 = iVar1;
      iVar14 = iVar1;
      lVar9 = lVar15;
      if (local_398 == uVar5) {
        uVar5 = *(uint *)(param_1 + lVar20 * 4);
LAB_1e5dcf59c23:
        iVar17 = *(int *)(param_2 + (ulonglong)uVar5 * 4);
      }
      else {
        if (local_398 % 3 != 1) {
          uVar5 = *(uint *)(param_1 + lVar15 * 4);
          goto LAB_1e5dcf59c23;
        }
        piVar7 = (int *)(ulonglong)*(uint *)(param_1 + ((longlong)(iVar1 + iVar16) >> 1) * 4);
        iVar17 = *(int *)(param_2 + (longlong)piVar7 * 4);
      }
joined_r0x01e5dcf59c43:
      while (lVar4 <= lVar9) {
        uVar5 = *(uint *)(param_1 + lVar4 * 4);
        uVar6 = *(int *)(param_2 + (ulonglong)uVar5 * 4) - iVar17;
        piVar7 = (int *)(ulonglong)uVar6;
        if (uVar6 == 0) {
          uVar6 = *(uint *)(param_1 + lVar3 * 4);
          piVar7 = (int *)(ulonglong)uVar6;
          *(uint *)(param_1 + lVar4 * 4) = uVar6;
          *(uint *)(param_1 + lVar3 * 4) = uVar5;
          lVar3 = lVar3 + 1;
          lVar4 = lVar4 + 1;
          iVar18 = iVar18 + 1;
          iVar8 = iVar8 + 1;
        }
        else {
          if (0 < (int)uVar6) {
            for (; lVar4 <= lVar9; lVar9 = lVar9 + -1) {
              uVar5 = *(uint *)(param_1 + lVar9 * 4);
              uVar6 = *(int *)(param_2 + (ulonglong)uVar5 * 4) - iVar17;
              piVar7 = (int *)(ulonglong)uVar6;
              if (uVar6 == 0) {
                iVar19 = iVar19 + -1;
                *(undefined4 *)(param_1 + lVar9 * 4) = *(undefined4 *)(param_1 + lVar15 * 4);
                *(uint *)(param_1 + lVar15 * 4) = uVar5;
                lVar15 = lVar15 + -1;
              }
              else if ((int)uVar6 < 0) break;
              iVar14 = iVar14 + -1;
              piVar7 = (int *)0xffffffff;
            }
            break;
          }
          lVar4 = lVar4 + 1;
          iVar8 = iVar8 + 1;
        }
      }
      if (iVar8 <= iVar14) {
        uVar2 = *(undefined4 *)(param_1 + lVar4 * 4);
        uVar5 = *(uint *)(param_1 + lVar9 * 4);
        piVar7 = (int *)(ulonglong)uVar5;
        *(uint *)(param_1 + lVar4 * 4) = uVar5;
        *(undefined4 *)(param_1 + lVar9 * 4) = uVar2;
        lVar4 = lVar4 + 1;
        iVar8 = iVar8 + 1;
        iVar14 = iVar14 + -1;
        lVar9 = lVar9 + -1;
        goto joined_r0x01e5dcf59c43;
      }
      if (iVar18 <= iVar19) {
        iVar11 = iVar8 - iVar18;
        iVar17 = iVar18 - iVar16;
        if (iVar11 <= iVar18 - iVar16) {
          iVar17 = iVar11;
        }
        if (0 < iVar17) {
          puVar13 = (undefined4 *)(param_1 + lVar20 * 4);
          puVar10 = (undefined4 *)(param_1 + (longlong)(iVar8 - iVar17) * 4);
          do {
            uVar2 = *puVar13;
            iVar17 = iVar17 + -1;
            *puVar13 = *puVar10;
            puVar13 = puVar13 + 1;
            *puVar10 = uVar2;
            puVar10 = puVar10 + 1;
          } while (0 < iVar17);
        }
        iVar18 = iVar1 - iVar19;
        if (iVar19 - iVar14 <= iVar1 - iVar19) {
          iVar18 = iVar19 - iVar14;
        }
        if (0 < iVar18) {
          lVar15 = (longlong)(iVar1 - iVar18) - (longlong)iVar8;
          puVar13 = (undefined4 *)(param_1 + (longlong)iVar8 * 4);
          do {
            uVar2 = *puVar13;
            iVar18 = iVar18 + -1;
            *puVar13 = puVar13[lVar15 + 1];
            puVar13[lVar15 + 1] = uVar2;
            puVar13 = puVar13 + 1;
          } while (0 < iVar18);
        }
        iVar11 = iVar16 + -1 + iVar11;
        iVar18 = (iVar14 - iVar19) + 1 + iVar1;
        piVar7 = local_388;
        uVar21 = local_378 + 1;
        if (iVar1 - iVar18 < iVar11 - iVar16) {
          *local_390 = iVar16;
          local_368[local_378] = iVar18;
          *local_388 = iVar11;
          local_1d8[local_378] = iVar1;
        }
        else {
          *local_390 = iVar18;
          local_368[local_378] = iVar16;
          *local_388 = iVar1;
          local_1d8[local_378] = iVar11;
        }
      }
    }
    if ((longlong)uVar21 < 1) {
      return piVar7;
    }
  } while( true );
}

