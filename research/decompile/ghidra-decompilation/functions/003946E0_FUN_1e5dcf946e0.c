/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf946e0
 * RVA: 0x3946E0
 * Ghidra symbol: FUN_1e5dcf946e0
 * Signature: undefined FUN_1e5dcf946e0(void)
 */

ulonglong FUN_1e5dcf946e0(longlong param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ushort *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  ushort *puVar17;
  ulonglong uVar18;
  ushort *puVar19;
  uint *puVar20;
  uint local_res20 [2];
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int local_a4;
  uint local_a0;
  uint local_9c;
  longlong local_98;
  longlong local_90;
  uint local_88;
  uint local_84;
  ushort *local_80;
  longlong local_78;
  longlong local_70;
  ushort *local_68;
  longlong local_60;
  undefined4 *local_58;
  uint *local_50;
  
  lVar11 = param_2[6];
  local_b4 = (**(code **)(param_1 + 0x2a0))(param_1,0x63767420,param_2,&local_88);
  uVar18 = 0;
  if (local_b4 != 0) {
    *(undefined4 *)(param_1 + 0x3d0) = 0;
    *(undefined8 *)(param_1 + 0x3d8) = 0;
    return 0;
  }
  *(uint *)(param_1 + 0x3d0) = local_88 >> 1;
  uVar9 = FUN_1e5dcf7cd80(lVar11,4,0,local_88 >> 1,0,&local_b4);
  *(undefined8 *)(param_1 + 0x3d8) = uVar9;
  uVar10 = (ulonglong)local_b4;
  if ((local_b4 == 0) &&
     (uVar10 = FUN_1e5dcf79e20(param_2,*(int *)(param_1 + 0x3d0) * 2), (int)uVar10 == 0)) {
    piVar16 = *(int **)(param_1 + 0x3d8);
    piVar1 = piVar16 + *(uint *)(param_1 + 0x3d0);
    local_b4 = 0;
    for (; piVar16 < piVar1; piVar16 = piVar16 + 1) {
      sVar4 = FUN_1e5dcf7a100(param_2);
      *piVar16 = (int)sVar4 << 6;
    }
    FUN_1e5dcf79f60(param_2);
    if (*(char *)(param_1 + 0x409) == '\0') {
      uVar10 = (ulonglong)local_b4;
    }
    else {
      local_98 = param_2[6];
      puVar20 = *(uint **)(param_1 + 0x410);
      local_ac = 0;
      local_80 = (ushort *)0x0;
      local_90 = 0;
      uVar10 = uVar18;
      if ((((puVar20 != (uint *)0x0) && (*(longlong *)(param_1 + 0x3d8) != 0)) &&
          (local_50 = puVar20,
          local_res20[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x63766172,param_2,&local_b0),
          local_res20[0] == 0)) &&
         (local_res20[0] = FUN_1e5dcf79e20(param_2,local_b0), uVar10 = 0, local_res20[0] == 0)) {
        lVar11 = param_2[7];
        lVar3 = *param_2;
        iVar7 = FUN_1e5dcf7a060(param_2);
        if (iVar7 == 0x10000) {
          uVar5 = FUN_1e5dcf7a100(param_2);
          uVar6 = FUN_1e5dcf7a100(param_2);
          local_9c = uVar5 & 0xfff;
          if (local_b0 < local_9c * 4 + (uint)uVar6) {
            local_res20[0] = 8;
          }
          else {
            local_b8 = (uint)uVar6 + ((int)lVar11 - (int)lVar3);
            if ((short)uVar5 < 0) {
              uVar14 = (int)param_2[7] - (int)*param_2;
              if (local_b8 < (uint)((int)param_2[8] - (int)*param_2)) {
                lVar11 = (ulonglong)local_b8 + *param_2;
              }
              else {
                lVar11 = param_2[8];
              }
              param_2[7] = lVar11;
              local_80 = (ushort *)FUN_1e5dcf92d80(param_2,&local_ac);
              local_b8 = (int)param_2[7] - (int)*param_2;
              if (uVar14 < (uint)((int)param_2[8] - (int)*param_2)) {
                lVar11 = (ulonglong)uVar14 + *param_2;
              }
              else {
                lVar11 = param_2[8];
              }
              param_2[7] = lVar11;
            }
            lVar3 = local_98;
            lVar11 = FUN_1e5dcf7cd80(local_98,4,0,*puVar20 * 3,0,local_res20);
            local_60 = lVar11;
            if ((local_res20[0] == 0) &&
               (local_90 = FUN_1e5dcf7ce50(lVar3,4,0,*(undefined4 *)(param_1 + 0x3d0),0,local_res20)
               , local_res20[0] == 0)) {
              local_a0 = 0;
              local_70 = lVar11 + (ulonglong)*puVar20 * 4;
              local_78 = local_70 + (ulonglong)*puVar20 * 4;
              if (local_9c != 0) {
                do {
                  puVar17 = (ushort *)0x0;
                  uVar5 = FUN_1e5dcf7a100(param_2);
                  uVar6 = FUN_1e5dcf7a100(param_2);
                  if ((short)uVar6 < 0) {
                    uVar14 = 0;
                    puVar12 = puVar17;
                    if (*puVar20 != 0) {
                      do {
                        sVar4 = FUN_1e5dcf7a100(param_2);
                        uVar15 = (int)puVar12 + 1;
                        *(int *)(lVar11 + (longlong)puVar12 * 4) = (int)sVar4 << 2;
                        uVar14 = *puVar20;
                        puVar12 = (ushort *)(ulonglong)uVar15;
                      } while (uVar15 < uVar14);
                    }
                  }
                  else {
                    if (puVar20[0x1a] <= (uVar6 & 0xfff)) {
                      local_res20[0] = 8;
                      goto LAB_1e5dcf94c93;
                    }
                    uVar14 = *puVar20;
                    lVar11 = *(longlong *)(puVar20 + 0x1c) +
                             (ulonglong)((uVar6 & 0xfff) * uVar14) * 4;
                  }
                  lVar3 = local_70;
                  if ((uVar6 >> 0xe & 1) != 0) {
                    uVar15 = 0;
                    puVar12 = puVar17;
                    if (uVar14 != 0) {
                      do {
                        sVar4 = FUN_1e5dcf7a100(param_2);
                        uVar14 = (int)puVar12 + 1;
                        *(int *)(lVar3 + (longlong)puVar12 * 4) = (int)sVar4 << 2;
                        uVar15 = *puVar20;
                        puVar12 = (ushort *)(ulonglong)uVar14;
                      } while (uVar14 < uVar15);
                    }
                    lVar3 = local_78;
                    puVar12 = puVar17;
                    if (uVar15 != 0) {
                      do {
                        sVar4 = FUN_1e5dcf7a100(param_2);
                        uVar14 = (int)puVar12 + 1;
                        *(int *)(lVar3 + (longlong)puVar12 * 4) = (int)sVar4 << 2;
                        puVar12 = (ushort *)(ulonglong)uVar14;
                      } while (uVar14 < *puVar20);
                    }
                  }
                  local_a4 = FUN_1e5dcf91d10(puVar20,uVar6,lVar11,local_70,local_78);
                  if (local_a4 != 0) {
                    local_84 = (int)param_2[7] - (int)*param_2;
                    if (local_b8 < (uint)((int)param_2[8] - (int)*param_2)) {
                      lVar11 = (ulonglong)local_b8 + *param_2;
                    }
                    else {
                      lVar11 = param_2[8];
                    }
                    param_2[7] = lVar11;
                    if ((uVar6 >> 0xd & 1) == 0) {
                      local_a8 = local_ac;
                      puVar12 = puVar17;
                      puVar19 = local_80;
                    }
                    else {
                      puVar12 = (ushort *)FUN_1e5dcf92d80(param_2,&local_a8);
                      puVar19 = puVar12;
                    }
                    uVar15 = local_a8;
                    uVar14 = local_a8;
                    if (local_a8 == 0) {
                      uVar14 = *(uint *)(param_1 + 0x3d0);
                    }
                    local_68 = puVar12;
                    puVar13 = (undefined4 *)FUN_1e5dcf92c20(param_2,uVar14);
                    lVar11 = local_90;
                    iVar7 = local_a4;
                    local_58 = puVar13;
                    if ((puVar19 == (ushort *)0x0) || (puVar13 == (undefined4 *)0x0)) {
                      if (puVar12 != (ushort *)&DAT_ffffffffffffffff) goto LAB_1e5dcf94bee;
                    }
                    else if (puVar12 == (ushort *)&DAT_ffffffffffffffff) {
                      if (*(int *)(param_1 + 0x3d0) != 0) {
                        do {
                          iVar2 = *(int *)(lVar11 + (longlong)puVar17 * 4);
                          lVar3 = (longlong)puVar17 * 4;
                          iVar8 = FUN_1e5dcf77760(puVar13[(longlong)puVar17],iVar7);
                          uVar14 = (int)puVar17 + 1;
                          puVar17 = (ushort *)(ulonglong)uVar14;
                          *(int *)(lVar11 + lVar3) = iVar8 + iVar2;
                        } while (uVar14 < *(uint *)(param_1 + 0x3d0));
                      }
                    }
                    else {
                      if (uVar15 != 0) {
                        uVar18 = (ulonglong)uVar15;
                        do {
                          if ((uint)*puVar19 < *(uint *)(param_1 + 0x3d0)) {
                            piVar1 = (int *)(lVar11 + (ulonglong)*puVar19 * 4);
                            iVar2 = *piVar1;
                            iVar8 = FUN_1e5dcf77760(*puVar13,iVar7);
                            *piVar1 = iVar8 + iVar2;
                          }
                          puVar19 = puVar19 + 1;
                          puVar13 = puVar13 + 1;
                          uVar18 = uVar18 - 1;
                          puVar12 = local_68;
                        } while (uVar18 != 0);
                      }
LAB_1e5dcf94bee:
                      puVar13 = local_58;
                      FUN_1e5dcf7cd10(local_98,puVar12);
                    }
                    FUN_1e5dcf7cd10(local_98,puVar13);
                    if (local_84 < (uint)((int)param_2[8] - (int)*param_2)) {
                      lVar11 = (ulonglong)local_84 + *param_2;
                    }
                    else {
                      lVar11 = param_2[8];
                    }
                    param_2[7] = lVar11;
                    puVar20 = local_50;
                  }
                  local_a0 = local_a0 + 1;
                  local_b8 = local_b8 + uVar5;
                  lVar11 = local_60;
                } while (local_a0 < local_9c);
              }
              uVar18 = 0;
              if (*(int *)(param_1 + 0x3d0) != 0) {
                do {
                  uVar14 = (int)uVar18 + 1;
                  piVar1 = (int *)(*(longlong *)(param_1 + 0x3d8) + uVar18 * 4);
                  *piVar1 = *piVar1 + (*(int *)(uVar18 * 4 + local_90) + 0x200 >> 10);
                  uVar18 = (ulonglong)uVar14;
                } while (uVar14 < *(uint *)(param_1 + 0x3d0));
              }
              FUN_1e5dcf76730(param_1 + 0xa8,&LAB_1e5dcf944d0,0);
            }
LAB_1e5dcf94c93:
            lVar3 = local_98;
            if (local_80 != (ushort *)&DAT_ffffffffffffffff) {
              FUN_1e5dcf7cd10(local_98,local_80);
            }
            FUN_1e5dcf7cd10(lVar3,local_90);
            FUN_1e5dcf7cd10(lVar3,lVar11);
          }
        }
        else {
          local_res20[0] = 0;
        }
        FUN_1e5dcf79f60(param_2);
        uVar10 = (ulonglong)local_res20[0];
      }
    }
  }
  return uVar10;
}

