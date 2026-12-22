/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb8b60
 * RVA: 0x3B8B60
 * Ghidra symbol: FUN_1e5dcfb8b60
 * Signature: undefined FUN_1e5dcfb8b60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcfb8dc1) */
/* WARNING: Removing unreachable block (ram,0x01e5dcfb920a) */
/* WARNING: Removing unreachable block (ram,0x01e5dcfb8dec) */
/* WARNING: Removing unreachable block (ram,0x01e5dcfb9236) */

void FUN_1e5dcfb8b60(longlong *param_1,longlong param_2,longlong param_3,undefined8 *param_4,
                    int param_5,char param_6)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  byte *pbVar12;
  char *pcVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  byte bVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  longlong lVar21;
  uint uVar22;
  undefined1 auStack_128 [32];
  int local_108;
  undefined1 local_100;
  byte local_f8;
  longlong local_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  longlong *local_d8;
  byte *local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  ulonglong uStack_b8;
  undefined8 local_b0;
  ulonglong uStack_a8;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  lVar21 = *param_1;
  local_f0 = lVar21;
  local_d8 = param_1;
  local_c8 = param_4;
  if ((param_6 == '\0') && (*(char *)(param_1[1] + 0x18) == '\0')) {
    local_80 = *param_4;
    local_100 = 1;
    local_108 = param_5;
    uStack_78 = 0;
    uStack_70 = 0;
    local_58 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    FUN_1e5dcfb8b60(param_1[1],0,param_3,&local_80);
  }
  uVar14 = 0;
  if (*(char *)(param_4 + 1) == '\0') {
    uVar19 = *(longlong *)(param_3 + 0x20) + *(longlong *)(param_2 + 0x20);
    if (uVar19 < 0x61) {
      param_4[2] = uVar19;
      uVar16 = uVar19 + 7 >> 3;
      param_4[3] = uVar16;
      *(undefined2 *)(param_4 + 1) = 0x101;
      if (uVar19 != 0) {
        uVar11 = 0;
        if (uVar16 != 0) {
          do {
            *(undefined1 *)(uVar14 + 0x20 + (longlong)param_4) = 0xff;
            uVar14 = uVar14 + 1;
            uVar11 = param_4[3];
          } while (uVar14 < uVar11);
        }
        pbVar12 = (byte *)(uVar11 + 0x1f + (longlong)param_4);
        *pbVar12 = *pbVar12 & ~((char)(1 << (-(char)uVar19 & 7U)) - 1U);
      }
    }
    else {
      piVar4 = (int *)*param_4;
      if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
        *piVar4 = 0x12;
      }
    }
    if (*(char *)(param_4 + 1) == '\0') {
      if (*(char *)(lVar21 + 0xc) == '\0') {
        return;
      }
      *(undefined4 *)*param_4 = 0;
      *(undefined1 *)((longlong)param_1 + 0x19) = 0;
      return;
    }
  }
  param_1[4] = 0;
  local_d0 = (byte *)&uStack_60;
  local_80 = *param_4;
  uStack_78 = param_4[1];
  local_e0 = *(ulonglong *)(param_2 + 0x20);
  uStack_70 = param_4[2];
  uStack_68 = param_4[3];
  uStack_60 = param_4[4];
  local_58 = param_4[5];
  if (local_e0 <= (ulonglong)param_4[2]) {
    if (*(char *)(lVar21 + 0x141) != '\0') {
      local_c0 = 0;
      uStack_b8 = 0;
      local_b0 = 0;
      uStack_a8 = 0;
      FUN_1e5dcfb9420(param_1,lVar21 + 0x178,&local_c0);
      FUN_1e5dcfb9420(param_1,&local_c0,lVar21 + 0x158);
    }
    pbVar12 = (byte *)&uStack_60;
    local_f8 = 0x80;
    local_e8 = 0;
    uVar14 = local_e0;
    if (local_e0 != 0) {
      do {
        uVar19 = local_e8;
        uVar16 = 0;
        if ((*pbVar12 & local_f8) != 0) {
          uVar15 = *(uint *)((longlong)param_1 + 0x1c);
          uVar14 = local_e8;
          if (((*(ulonglong *)(param_2 + 0x20) <= local_e8) &&
              (piVar4 = *(int **)(param_2 + 8), uVar14 = uVar16, piVar4 != (int *)0x0)) &&
             (*piVar4 == 0)) {
            *piVar4 = 0x82;
          }
          pcVar13 = (char *)(*(longlong *)(param_2 + 0x30) + uVar14 * *(longlong *)(param_2 + 0x10))
          ;
          local_b0._0_4_ = *(int *)(pcVar13 + 8);
          iVar5 = (int)local_b0 - *(int *)(pcVar13 + 4);
          if (iVar5 == -0x150000) {
            local_c0 = 1;
          }
          else if (iVar5 == -0x140000) {
            local_b0._0_4_ = 0;
            local_c0 = 0;
          }
          else {
            local_c0 = 4;
            if (-1 < iVar5) {
              local_b0._0_4_ = *(int *)(pcVar13 + 4);
            }
          }
          uVar10 = (uint)local_c0;
          uVar22 = (int)local_b0 + param_5;
          local_b0 = (ulonglong)uVar22;
          uStack_a8 = (ulonglong)uVar15;
          uStack_b8 = local_e8;
          if ((uVar10 == 0) || (*pcVar13 == '\0')) {
            iVar5 = FUN_1e5dcf77760(uVar22,uVar15);
            local_b0 = CONCAT44(iVar5,(int)local_b0);
          }
          else {
            iVar5 = *(int *)(pcVar13 + 0xc);
            uVar10 = uVar10 | 0x10;
            local_c0 = local_c0 | 0x10;
            local_b0 = CONCAT44(iVar5,uVar22);
          }
          uVar16 = 0;
          uVar15 = *(uint *)((longlong)local_d8 + 0x1c);
          uVar14 = uVar19;
          if (((*(ulonglong *)(param_2 + 0x20) <= uVar19) &&
              (piVar4 = *(int **)(param_2 + 8), uVar14 = uVar16, piVar4 != (int *)0x0)) &&
             (*piVar4 == 0)) {
            *piVar4 = 0x82;
          }
          pcVar13 = (char *)(*(longlong *)(param_2 + 0x30) + uVar14 * *(longlong *)(param_2 + 0x10))
          ;
          local_90._0_4_ = *(int *)(pcVar13 + 4);
          iVar6 = *(int *)(pcVar13 + 8) - (int)local_90;
          if (iVar6 == -0x150000) {
            local_90._0_4_ = 0;
          }
          else if (iVar6 == -0x140000) {
            uVar16 = 2;
          }
          else {
            uVar16 = 8;
            if (-1 < iVar6) {
              local_90._0_4_ = *(int *)(pcVar13 + 8);
            }
          }
          if (uVar16 != 0) {
            local_90._0_4_ = (int)local_90 + *(int *)(local_f0 + 0x130) * 2;
          }
          uVar18 = (int)local_90 + param_5;
          uStack_88 = (ulonglong)uVar15;
          local_90 = (ulonglong)uVar18;
          uStack_98 = uVar19;
          if (((uint)uVar16 == 0) || (*pcVar13 == '\0')) {
            local_a0 = uVar16;
            iVar6 = FUN_1e5dcf77760(uVar18,uVar15);
            local_90 = CONCAT44(iVar6,(int)local_90);
          }
          else if (uVar16 == 0) {
            iVar6 = *(int *)(pcVar13 + 0xc);
            uVar16 = 0x10;
            local_a0 = 0x10;
            local_90 = CONCAT44(iVar6,uVar18);
          }
          else {
            iVar6 = *(int *)(pcVar13 + 0x10);
            local_a0 = uVar16 | 0x10;
            local_90 = CONCAT44(iVar6,uVar18);
            uVar16 = (ulonglong)((uint)uVar16 | 0x10);
          }
          param_1 = local_d8;
          uVar15 = (uint)uVar16;
          if (((uVar15 | uVar10) & 0x10) == 0) {
            uVar19 = 0;
            iVar9 = *(int *)(local_f0 + 0x14c);
            pbVar12 = local_d0;
            uVar14 = local_e0;
            lVar21 = local_f0;
            if (*(uint *)(local_f0 + 0x13c) != 0) {
              do {
                lVar2 = uVar19 * 5 + 0x4e;
                lVar1 = local_f0 + lVar2 * 4;
                if (*(char *)(local_f0 + 0x70 + lVar2 * 4) == '\0') {
                  if ((((uVar16 & 10) != 0) && (*(int *)(lVar1 + 0x60) - iVar9 <= (int)uVar18)) &&
                     ((int)uVar18 <= *(int *)(local_f0 + 0x19c + uVar19 * 0x14) + iVar9)) {
                    if (*(char *)(local_f0 + 0x140) == '\0') {
                      if ((int)(uVar18 - *(int *)(lVar1 + 0x60)) < *(int *)(local_f0 + 0x148)) {
                        uVar22 = iVar6 + 0x8000U & 0xffff0000;
                      }
                      else {
                        uVar22 = iVar6 + 0x8000U & 0xffff0000;
                        uVar18 = *(int *)(lVar1 + 0x6c) + 0x10000;
                        if ((int)uVar22 <= (int)uVar18) {
                          uVar22 = uVar18;
                        }
                      }
                    }
                    else {
                      uVar22 = *(uint *)(lVar1 + 0x6c);
                    }
                    iVar9 = uVar22 - iVar6;
                    goto LAB_1e5dcfb907b;
                  }
                }
                else if ((((uVar10 & 5) != 0) && (*(int *)(lVar1 + 0x60) - iVar9 <= (int)uVar22)) &&
                        (iVar3 = *(int *)(local_f0 + 0x19c + uVar19 * 0x14),
                        (int)uVar22 <= iVar9 + iVar3)) {
                  if (*(char *)(local_f0 + 0x140) == '\0') {
                    if ((int)(iVar3 - uVar22) < *(int *)(local_f0 + 0x148)) {
                      iVar9 = (iVar5 + 0x8000U & 0xffff0000) - iVar5;
                    }
                    else {
                      uVar22 = iVar5 + 0x8000U & 0xffff0000;
                      uVar18 = *(int *)(lVar1 + 0x6c) - 0x10000;
                      if ((int)uVar18 <= (int)uVar22) {
                        uVar22 = uVar18;
                      }
                      iVar9 = uVar22 - iVar5;
                    }
                  }
                  else {
                    iVar9 = *(int *)(lVar1 + 0x6c) - iVar5;
                  }
LAB_1e5dcfb907b:
                  if (uVar10 != 0) {
                    local_b0 = CONCAT44(iVar5 + iVar9,(int)local_b0);
                    local_c0 = CONCAT44(local_c0._4_4_,uVar10) | 0x10;
                  }
                  uVar19 = local_e8;
                  if (uVar15 != 0) {
                    local_90 = CONCAT44(iVar6 + iVar9,(int)local_90);
                    local_a0 = CONCAT44(local_a0._4_4_,uVar15) | 0x10;
                  }
                  goto LAB_1e5dcfb90a2;
                }
                uVar20 = (int)uVar19 + 1;
                uVar19 = (ulonglong)uVar20;
              } while (uVar20 < *(uint *)(local_f0 + 0x13c));
            }
          }
          else {
LAB_1e5dcfb90a2:
            FUN_1e5dcfb9420(local_d8,&local_c0,&local_a0);
            *local_d0 = *local_d0 & ~local_f8;
            pbVar12 = local_d0;
            uVar14 = local_e0;
            lVar21 = local_f0;
            local_e8 = uVar19;
          }
        }
        if (((uint)local_e8 & 7) == 7) {
          local_f8 = 0x80;
          pbVar12 = pbVar12 + 1;
        }
        else {
          local_f8 = local_f8 >> 1;
        }
        local_e8 = local_e8 + 1;
        local_d0 = pbVar12;
      } while (local_e8 < uVar14);
    }
    uVar19 = 0;
    if (param_6 == '\0') {
      pbVar12 = (byte *)&uStack_60;
      bVar17 = 0x80;
      if (uVar14 != 0) {
        do {
          uVar16 = 0;
          if ((*pbVar12 & bVar17) != 0) {
            uVar10 = 0;
            uVar15 = *(uint *)((longlong)param_1 + 0x1c);
            uVar14 = uVar19;
            if (((*(ulonglong *)(param_2 + 0x20) <= uVar19) &&
                (piVar4 = *(int **)(param_2 + 8), uVar14 = uVar16, piVar4 != (int *)0x0)) &&
               (*piVar4 == 0)) {
              *piVar4 = 0x82;
            }
            pcVar13 = (char *)(*(longlong *)(param_2 + 0x30) +
                              uVar14 * *(longlong *)(param_2 + 0x10));
            uVar22 = *(uint *)(pcVar13 + 8);
            iVar5 = uVar22 - *(uint *)(pcVar13 + 4);
            if (iVar5 == -0x150000) {
              uVar16 = (ulonglong)uVar22;
              uVar10 = 1;
            }
            else if (iVar5 != -0x140000) {
              if (-1 < iVar5) {
                uVar22 = *(uint *)(pcVar13 + 4);
              }
              uVar16 = (ulonglong)uVar22;
              uVar10 = 4;
            }
            local_a0 = (ulonglong)uVar10;
            iVar5 = (int)uVar16 + param_5;
            local_90 = CONCAT44(local_90._4_4_,iVar5);
            uStack_88 = (ulonglong)uVar15;
            uStack_98 = uVar19;
            if ((uVar10 == 0) || (*pcVar13 == '\0')) {
              uVar7 = FUN_1e5dcf77760(iVar5,uVar15);
            }
            else {
              uVar7 = *(undefined4 *)(pcVar13 + 0xc);
              local_a0 = (ulonglong)uVar10 | 0x10;
            }
            uVar15 = *(uint *)((longlong)param_1 + 0x1c);
            local_90 = CONCAT44(uVar7,(int)local_90);
            uVar14 = uVar19;
            if (*(ulonglong *)(param_2 + 0x20) <= uVar19) {
              piVar4 = *(int **)(param_2 + 8);
              if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                *piVar4 = 0x82;
              }
              uVar14 = 0;
            }
            pcVar13 = (char *)(*(longlong *)(param_2 + 0x30) +
                              uVar14 * *(longlong *)(param_2 + 0x10));
            iVar5 = *(int *)(pcVar13 + 4);
            iVar6 = *(int *)(pcVar13 + 8) - iVar5;
            if (iVar6 == -0x150000) {
              uVar10 = 0;
              iVar5 = 0;
            }
            else if (iVar6 == -0x140000) {
              uVar10 = 2;
            }
            else {
              if (-1 < iVar6) {
                iVar5 = *(int *)(pcVar13 + 8);
              }
              uVar10 = 8;
            }
            local_c0 = (ulonglong)uVar10;
            if (uVar10 != 0) {
              iVar5 = iVar5 + *(int *)(lVar21 + 0x130) * 2;
            }
            uStack_a8 = (ulonglong)uVar15;
            local_b0 = CONCAT44(local_b0._4_4_,iVar5 + param_5);
            uStack_b8 = uVar19;
            if ((uVar10 == 0) || (*pcVar13 == '\0')) {
              uVar7 = FUN_1e5dcf77760(iVar5 + param_5,uVar15);
            }
            else if (uVar10 == 0) {
              uVar7 = *(undefined4 *)(pcVar13 + 0xc);
              local_c0 = 0x10;
            }
            else {
              uVar7 = *(undefined4 *)(pcVar13 + 0x10);
              local_c0 = (ulonglong)uVar10 | 0x10;
            }
            local_b0 = CONCAT44(uVar7,(int)local_b0);
            FUN_1e5dcfb9420(param_1,&local_a0,&local_c0);
            uVar14 = local_e0;
          }
          if (((uint)uVar19 & 7) == 7) {
            bVar17 = 0x80;
            pbVar12 = pbVar12 + 1;
          }
          else {
            bVar17 = bVar17 >> 1;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < uVar14);
      }
      FUN_1e5dcfb8870(param_1);
      uVar14 = 0;
      if ((int)param_1[4] != 0) {
        pbVar12 = (byte *)(param_1 + 5);
        do {
          if ((*pbVar12 & 0x20) == 0) {
            uVar19 = *(ulonglong *)(pbVar12 + 8);
            if (*(ulonglong *)(param_2 + 0x20) <= uVar19) {
              piVar4 = *(int **)(param_2 + 8);
              if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
                *piVar4 = 0x82;
              }
              uVar19 = 0;
            }
            puVar8 = (undefined1 *)
                     (uVar19 * *(longlong *)(param_2 + 0x10) + *(longlong *)(param_2 + 0x30));
            if ((*pbVar12 & 10) == 0) {
              *(undefined4 *)(puVar8 + 0xc) = *(undefined4 *)(pbVar12 + 0x14);
            }
            else {
              *(undefined4 *)(puVar8 + 0x10) = *(undefined4 *)(pbVar12 + 0x14);
            }
            *puVar8 = 1;
          }
          uVar14 = uVar14 + 1;
          pbVar12 = pbVar12 + 0x20;
        } while (uVar14 < *(uint *)(param_1 + 4));
      }
    }
    else {
      if ((((int)param_1[4] == 0) || (0 < (int)param_1[7])) ||
         ((int)param_1[(ulonglong)((int)param_1[4] - 1) * 4 + 7] < 0)) {
        uStack_b8 = 0;
        local_c0 = 0x31;
        local_b0 = 0;
        uStack_a8 = (ulonglong)*(uint *)((longlong)param_1 + 0x1c);
        local_a0 = 0;
        uStack_98 = 0;
        local_90 = 0;
        uStack_88 = 0;
        FUN_1e5dcfb9420(param_1,&local_c0,&local_a0);
      }
      FUN_1e5dcfb8870(param_1);
    }
    *(undefined1 *)(param_1 + 3) = 1;
    *(undefined1 *)((longlong)local_c8 + 9) = 0;
  }
  return;
}

