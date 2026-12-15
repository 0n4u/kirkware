/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf78080
 * RVA: 0x378080
 * Ghidra symbol: FUN_1e5dcf78080
 * Signature: undefined FUN_1e5dcf78080(void)
 */

undefined8 FUN_1e5dcf78080(ushort *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  uint local_res20;
  uint local_c8;
  undefined8 local_c0;
  uint local_b8;
  undefined8 local_b0;
  int local_a8;
  int local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  int local_94;
  int local_90;
  undefined8 local_88;
  uint local_80;
  undefined8 local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  ulonglong local_50;
  longlong local_48;
  undefined8 local_40;
  
  if (param_1 == (ushort *)0x0) {
    return 0x14;
  }
  local_a4 = param_2 / 2;
  local_a8 = param_3 / 2;
  if ((local_a4 != 0) || (local_a8 != 0)) {
    local_90 = FUN_1e5dcf78640(param_1);
    if (local_90 == 2) {
      if (*param_1 != 0) {
        return 6;
      }
    }
    else {
      lVar8 = *(longlong *)(param_1 + 4);
      local_98 = 0xffffffff;
      local_94 = 0;
      if (*param_1 != 0) {
        local_60 = 0;
        local_68 = lVar8;
        do {
          uVar9 = local_98 + 1;
          local_res20 = 0;
          local_c8 = 0;
          uVar18 = 0xffffffff;
          local_98 = (uint)*(ushort *)(*(longlong *)(param_1 + 0xc) + local_60);
          local_78 = 0;
          local_c0 = 0;
          if (uVar9 != local_98) {
            uVar12 = 0;
            lVar7 = (longlong)(int)uVar9;
            uVar13 = local_c0;
            uVar19 = local_98;
            local_b8 = uVar9;
            local_9c = uVar9;
            local_48 = lVar7;
            iVar5 = 0;
            iVar6 = 0;
            do {
              if (uVar19 == uVar18) break;
              lVar11 = (longlong)(int)uVar19;
              uVar4 = local_res20;
              local_b0 = uVar12;
              if (local_b8 == uVar18) {
LAB_1e5dcf78244:
                uVar10 = local_b0;
                uVar20 = local_b8;
                local_a0 = uVar4;
                if (local_c8 != 0) {
                  bVar21 = -1 < (int)uVar18;
                  if (!bVar21) {
                    uVar12 = uVar13;
                    uVar18 = uVar19;
                  }
                  uVar9 = local_c8;
                  if (bVar21) {
                    uVar9 = local_res20;
                  }
                  local_70 = (longlong)iVar6;
                  iVar6 = (int)((ulonglong)local_b0 >> 0x20);
                  local_88 = (longlong)iVar6;
                  lVar8 = (longlong)(int)local_b0 * (longlong)iVar5;
                  iVar17 = (int)((ulonglong)(lVar8 + (lVar8 >> 0x3f) + 0x8000) >> 0x10) +
                           (int)((ulonglong)
                                 (local_88 * local_70 + (local_88 * local_70 >> 0x3f) + 0x8000) >>
                                0x10);
                  local_80 = uVar18;
                  local_78 = uVar12;
                  local_40 = uVar12;
                  if (iVar17 < -0xefff) {
                    iVar6 = 0;
                    iVar5 = 0;
                  }
                  else {
                    uVar18 = iVar17 + 0x10000;
                    iVar17 = -((int)local_c0 + (int)local_b0);
                    if (local_90 == 0) {
                      iVar17 = (int)local_c0 + (int)local_b0;
                    }
                    iVar2 = -(local_c0._4_4_ + iVar6);
                    if (local_90 != 0) {
                      iVar2 = local_c0._4_4_ + iVar6;
                    }
                    local_88 = iVar5 * local_88;
                    local_70 = (int)local_b0 * local_70;
                    iVar5 = (int)((ulonglong)(local_70 + (local_70 >> 0x3f) + 0x8000) >> 0x10);
                    iVar14 = (int)((ulonglong)(local_88 + (local_88 >> 0x3f) + 0x8000) >> 0x10);
                    uVar20 = iVar14 - iVar5;
                    if (local_90 != 0) {
                      uVar20 = iVar5 - iVar14;
                    }
                    local_50 = (ulonglong)uVar20;
                    if ((int)local_c8 < (int)uVar4) {
                      uVar4 = local_c8;
                    }
                    local_70 = (longlong)(int)uVar20;
                    uVar16 = (ulonglong)local_a4;
                    local_88 = CONCAT44(iVar6 >> 0x1f,uVar4);
                    lVar8 = (longlong)(int)uVar4 * (longlong)(int)uVar18 +
                            ((longlong)(int)uVar4 * (longlong)(int)uVar18 >> 0x3f) + 0x8000;
                    local_58 = lVar8 >> 0x10;
                    if ((int)((ulonglong)lVar8 >> 0x10) <
                        (int)(uVar16 * local_70 + ((longlong)(uVar16 * local_70) >> 0x3f) + 0x8000
                             >> 0x10)) {
                      uVar16 = (ulonglong)uVar4;
                      uVar15 = local_50;
                    }
                    else {
                      uVar15 = (ulonglong)uVar18;
                    }
                    iVar5 = FUN_1e5dcf77650(iVar2,uVar16 & 0xffffffff,uVar15);
                    iVar6 = local_a8;
                    if ((int)local_58 <
                        (int)((ulonglong)
                              (local_a8 * local_70 + (local_a8 * local_70 >> 0x3f) + 0x8000) >> 0x10
                             )) {
                      uVar18 = (uint)local_50;
                      iVar6 = (int)local_88;
                    }
                    iVar6 = FUN_1e5dcf77650(iVar17,iVar6,uVar18);
                  }
                  uVar20 = uVar19;
                  uVar18 = local_80;
                  local_res20 = uVar9;
                  if (lVar11 != lVar7) {
                    do {
                      piVar1 = (int *)(local_68 + lVar11 * 8);
                      *piVar1 = *piVar1 + iVar5 + local_a4;
                      piVar1 = (int *)(local_68 + 4 + lVar11 * 8);
                      *piVar1 = *piVar1 + iVar6 + local_a8;
                      lVar8 = local_48;
                      uVar9 = local_9c;
                      if (lVar11 < (int)local_98) {
                        lVar8 = lVar11 + 1;
                        uVar9 = uVar19 + 1;
                      }
                      uVar19 = uVar9;
                      uVar10 = local_b0;
                      lVar11 = lVar8;
                      uVar12 = local_40;
                      uVar20 = uVar19;
                    } while (lVar8 != lVar7);
                  }
                }
                local_c8 = local_a0;
                uVar9 = local_9c;
                uVar19 = uVar20;
                uVar3 = uVar10;
              }
              else {
                local_b0 = CONCAT44(*(int *)(lVar8 + 4 + lVar7 * 8) -
                                    *(int *)(lVar8 + 4 + lVar11 * 8),
                                    *(int *)(lVar8 + lVar7 * 8) - *(int *)(lVar8 + lVar11 * 8));
                uVar4 = FUN_1e5dcf7ad20(&local_b0);
                uVar10 = uVar13;
                uVar3 = local_c0;
                local_a0 = uVar4;
                iVar6 = local_c0._4_4_;
                iVar5 = (int)local_c0;
                if (uVar4 != 0) goto LAB_1e5dcf78244;
              }
              local_c0 = uVar3;
              if ((int)local_b8 < (int)local_98) {
                lVar7 = lVar7 + 1;
                local_b8 = local_b8 + 1;
              }
              else {
                lVar7 = (longlong)(int)uVar9;
                local_b8 = uVar9;
              }
              lVar8 = local_68;
              uVar13 = uVar10;
              iVar5 = (int)local_c0;
              iVar6 = local_c0._4_4_;
            } while (local_b8 != uVar19);
          }
          local_94 = local_94 + 1;
          local_60 = local_60 + 2;
        } while (local_94 < (int)(uint)*param_1);
      }
    }
  }
  return 0;
}

