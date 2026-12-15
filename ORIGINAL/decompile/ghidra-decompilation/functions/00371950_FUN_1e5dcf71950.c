/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf71950
 * RVA: 0x371950
 * Ghidra symbol: FUN_1e5dcf71950
 * Signature: undefined FUN_1e5dcf71950(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf71ad7) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf72187) */

void FUN_1e5dcf71950(ulonglong *param_1,uint param_2,uint param_3,longlong *param_4,int *param_5)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 **ppuVar13;
  longlong lVar14;
  sbyte sVar15;
  int iVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  char cVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  longlong lVar27;
  ulonglong uVar28;
  longlong *plVar29;
  ulonglong uVar30;
  uint uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  int iVar34;
  undefined4 **ppuVar35;
  bool bVar36;
  undefined1 auStack_388 [32];
  uint local_368 [2];
  undefined8 local_360;
  uint local_358;
  undefined4 **local_350;
  int *local_348;
  longlong *local_340;
  longlong local_338;
  ulonglong local_328;
  ulonglong uStack_320;
  undefined8 local_318;
  ulonglong uStack_310;
  undefined4 *local_308;
  ulonglong local_300;
  ulonglong local_2f8;
  code *local_2f0;
  undefined4 local_2e8 [34];
  int local_260;
  undefined4 *local_258;
  ulonglong local_250;
  ulonglong local_248;
  code *local_240;
  undefined4 local_238 [34];
  int local_1b0;
  undefined4 *local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  code *local_190;
  undefined4 local_188 [34];
  int local_100;
  undefined4 *local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  code *local_e0;
  undefined4 local_d8 [34];
  int local_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_388;
  local_338 = CONCAT44(local_338._4_4_,param_3);
  local_348 = param_5;
  uVar30 = 0;
  local_300 = 0;
  local_2f0 = FUN_1e5dcf73100;
  local_308 = local_2e8;
  local_2f8 = 0x20;
  uVar12 = 0;
  local_260 = 0;
  local_250 = 0;
  local_240 = FUN_1e5dcf73100;
  local_258 = local_238;
  local_248 = 0x20;
  local_1b0 = 0;
  local_1a0 = 0;
  local_190 = FUN_1e5dcf73100;
  local_1a8 = local_188;
  local_198 = 0x20;
  local_100 = 0;
  local_f0 = 0;
  local_e0 = FUN_1e5dcf73100;
  local_f8 = local_d8;
  local_e8 = 0x20;
  local_50 = 0;
  local_360 = (undefined4 **)0x0;
  iVar24 = ((byte)param_2 & 1) + 1;
  uVar10 = (uint)param_1[2];
  sVar15 = (sbyte)iVar24;
  local_368[0] = param_3;
  local_358 = param_2;
  local_350 = (undefined4 **)param_1;
  local_340 = param_4;
  if ((int)uVar10 < 0) {
    if (*param_5 < 0) {
      FUN_1e5dcf712b0(&local_308,-*param_5);
      uVar28 = local_300;
      if (local_198 < local_300) {
        if (local_190 == FUN_1e5dcf73100) {
          FUN_1e5dcf73100();
        }
        else {
          (*local_190)(&local_1a8,local_300);
        }
      }
      uVar22 = local_300;
      local_1a0 = local_198;
      if (uVar28 <= local_198) {
        local_1a0 = uVar28;
      }
      puVar1 = local_1a8;
      for (puVar17 = local_308; puVar17 != local_308 + uVar28; puVar17 = puVar17 + 1) {
        *puVar1 = *puVar17;
        puVar1 = puVar1 + 1;
      }
      local_100 = local_260;
      if ((param_2 & 1) != 0) {
        if (local_e8 < local_300) {
          if (local_e0 == FUN_1e5dcf73100) {
            FUN_1e5dcf73100();
          }
          else {
            (*local_e0)(&local_f8,local_300);
          }
        }
        local_f0 = local_e8;
        if (uVar22 <= local_e8) {
          local_f0 = uVar22;
        }
        puVar1 = local_f8;
        for (puVar17 = local_308; puVar17 != local_308 + uVar22; puVar17 = puVar17 + 1) {
          *puVar1 = *puVar17;
          puVar1 = puVar1 + 1;
        }
        local_50 = local_260;
        FUN_1e5dcf70fe0(&local_f8,1);
        local_360 = &local_f8;
      }
      ppuVar35 = local_350;
      local_318 = (ulonglong)*local_350;
      uStack_310 = (ulonglong)local_350[1];
      FUN_1e5dcf67470(&local_308,&local_318);
      if (local_300 != 0) {
        uVar28 = uVar30;
        uVar22 = uVar30;
        do {
          uVar9 = local_308[uVar28];
          bVar5 = 0x20U - sVar15 & 0x1f;
          uVar21 = uVar9 >> bVar5;
          local_308[uVar28] = (uVar9 << sVar15) + (int)uVar22;
          uVar22 = (ulonglong)uVar21;
          uVar28 = uVar28 + 1;
        } while (uVar28 < local_300);
        if (uVar9 >> bVar5 != 0) {
          if (local_2f8 < local_300 + 1) {
            if (local_2f0 == FUN_1e5dcf73100) {
              FUN_1e5dcf73100();
            }
            else {
              (*local_2f0)(&local_308);
            }
          }
          local_308[local_300] = uVar21;
          local_300 = local_300 + 1;
        }
      }
      *local_258 = 1;
      if (local_248 == 0) {
        if (local_240 == FUN_1e5dcf73100) {
          FUN_1e5dcf73100();
        }
        else {
          (*local_240)(&local_258,1);
        }
      }
      local_250 = (ulonglong)(local_248 != 0);
      uVar9 = (int)(iVar24 - uVar10) >> 0x1f & 0x1f;
      uVar10 = (iVar24 - uVar10) + uVar9;
      iVar24 = (uVar10 & 0x1f) - uVar9;
      local_1b0 = (int)uVar10 >> 5;
      ppuVar13 = local_360;
      if ((iVar24 != 0) && (local_250 != 0)) {
        bVar5 = (byte)iVar24;
        uVar28 = uVar30;
        uVar22 = uVar30;
        do {
          uVar10 = local_258[uVar28];
          bVar4 = 0x20 - bVar5 & 0x1f;
          uVar9 = uVar10 >> bVar4;
          local_258[uVar28] = (uVar10 << (bVar5 & 0x1f)) + (int)uVar22;
          uVar22 = (ulonglong)uVar9;
          uVar28 = uVar28 + 1;
        } while (uVar28 < local_250);
        if (uVar10 >> bVar4 != 0) {
          if (local_248 < local_250 + 1) {
            if (local_240 == FUN_1e5dcf73100) {
              FUN_1e5dcf73100();
            }
            else {
              (*local_240)(&local_258);
            }
          }
          local_258[local_250] = uVar9;
          local_250 = local_250 + 1;
          ppuVar13 = local_360;
        }
      }
    }
    else {
      local_328 = *param_1;
      uStack_320 = param_1[1];
      uVar28 = uVar30;
      do {
        do {
          local_308[uVar28] = (int)local_328;
          uVar28 = uVar28 + 1;
          uVar22 = local_328 >> 0x20 | uStack_320 << 0x20;
          uStack_310 = uStack_320 >> 0x20;
          local_318._4_4_ = (undefined4)uStack_320;
          uStack_320 = uStack_320 >> 0x20;
          local_328 = CONCAT44(local_318._4_4_,(int)(local_328 >> 0x20));
        } while (uStack_310 != 0);
      } while (uVar22 != 0);
      local_318 = uVar22;
      if (0x20 < uVar28) {
        FUN_1e5dcf73100();
      }
      local_300 = local_2f8;
      if (uVar28 <= local_2f8) {
        local_300 = uVar28;
      }
      local_260 = 0;
      if (local_300 != 0) {
        uVar28 = uVar30;
        uVar22 = uVar30;
        do {
          uVar9 = local_308[uVar28];
          uVar21 = uVar9 >> (-sVar15 & 0x1fU);
          local_308[uVar28] = (uVar9 << sVar15) + (int)uVar22;
          uVar22 = (ulonglong)uVar21;
          uVar28 = uVar28 + 1;
        } while (uVar28 < local_300);
        if (uVar9 >> (-sVar15 & 0x1fU) != 0) {
          if (local_2f8 < local_300 + 1) {
            if (local_2f0 == FUN_1e5dcf73100) {
              FUN_1e5dcf73100();
            }
            else {
              (*local_2f0)(&local_308);
            }
          }
          local_308[local_300] = uVar21;
          local_300 = local_300 + 1;
        }
      }
      FUN_1e5dcf712b0(&local_258,*param_5);
      uVar10 = iVar24 - uVar10;
      local_1b0 = local_1b0 + ((int)(uVar10 + ((int)uVar10 >> 0x1f & 0x1fU)) >> 5);
      uVar10 = uVar10 & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      if ((uVar10 != 0) && (local_250 != 0)) {
        uVar28 = uVar30;
        uVar22 = uVar30;
        do {
          uVar9 = local_258[uVar28];
          bVar5 = 0x20 - (byte)uVar10 & 0x1f;
          uVar21 = uVar9 >> bVar5;
          local_258[uVar28] = (uVar9 << ((byte)uVar10 & 0x1f)) + (int)uVar22;
          uVar22 = (ulonglong)uVar21;
          uVar28 = uVar28 + 1;
        } while (uVar28 < local_250);
        if (uVar9 >> bVar5 != 0) {
          if (local_248 < local_250 + 1) {
            if (local_240 == FUN_1e5dcf73100) {
              FUN_1e5dcf73100();
            }
            else {
              (*local_240)(&local_258);
            }
          }
          local_258[local_250] = uVar21;
          local_250 = local_250 + 1;
        }
      }
      *local_1a8 = 1;
      if (local_198 == 0) {
        if (local_190 == FUN_1e5dcf73100) {
          FUN_1e5dcf73100();
        }
        else {
          (*local_190)(&local_1a8,1);
        }
      }
      local_1a0 = (ulonglong)(local_198 != 0);
      local_100 = 0;
      if ((param_2 & 1) == 0) {
        ppuVar13 = (undefined4 **)0x0;
        ppuVar35 = local_350;
      }
      else {
        *local_f8 = 2;
        if (local_e8 == 0) {
          if (local_e0 == FUN_1e5dcf73100) {
            FUN_1e5dcf73100();
          }
          else {
            (*local_e0)(&local_f8,1);
          }
        }
        local_f0 = (ulonglong)(local_e8 != 0);
        local_50 = 0;
        ppuVar13 = &local_f8;
        ppuVar35 = local_350;
      }
    }
  }
  else {
    local_328 = *param_1;
    uStack_320 = param_1[1];
    uVar28 = uVar30;
    do {
      do {
        local_308[uVar28] = (int)local_328;
        uVar28 = uVar28 + 1;
        uVar22 = local_328 >> 0x20 | uStack_320 << 0x20;
        uStack_310 = uStack_320 >> 0x20;
        local_318._4_4_ = (undefined4)uStack_320;
        uStack_320 = uStack_320 >> 0x20;
        local_328 = CONCAT44(local_318._4_4_,(int)(local_328 >> 0x20));
      } while (uStack_310 != 0);
    } while (uVar22 != 0);
    local_318 = uVar22;
    if (0x20 < uVar28) {
      FUN_1e5dcf73100();
    }
    local_300 = local_2f8;
    if (uVar28 <= local_2f8) {
      local_300 = uVar28;
    }
    uVar21 = (int)(uVar10 + iVar24) >> 0x1f & 0x1f;
    uVar9 = uVar10 + iVar24 + uVar21;
    iVar24 = (uVar9 & 0x1f) - uVar21;
    local_260 = (int)uVar9 >> 5;
    if ((iVar24 != 0) && (local_300 != 0)) {
      bVar5 = (byte)iVar24;
      uVar28 = uVar30;
      uVar22 = uVar30;
      do {
        uVar9 = local_308[uVar28];
        bVar4 = -bVar5 & 0x1f;
        uVar21 = uVar9 >> bVar4;
        local_308[uVar28] = (uVar9 << (bVar5 & 0x1f)) + (int)uVar22;
        uVar22 = (ulonglong)uVar21;
        uVar28 = uVar28 + 1;
      } while (uVar28 < local_300);
      if (uVar9 >> bVar4 != 0) {
        if (local_2f8 < local_300 + 1) {
          if (local_2f0 == FUN_1e5dcf73100) {
            FUN_1e5dcf73100();
          }
          else {
            (*local_2f0)(&local_308);
          }
        }
        local_308[local_300] = uVar21;
        local_300 = local_300 + 1;
      }
    }
    *local_1a8 = 1;
    if (local_198 == 0) {
      if (local_190 == FUN_1e5dcf73100) {
        FUN_1e5dcf73100();
      }
      else {
        (*local_190)(&local_1a8,1);
      }
    }
    local_1a0 = (ulonglong)(local_198 != 0);
    uVar21 = (int)uVar10 >> 0x1f & 0x1f;
    uVar9 = uVar10 + uVar21;
    iVar24 = (uVar9 & 0x1f) - uVar21;
    local_100 = (int)uVar9 >> 5;
    if ((iVar24 != 0) && (local_1a0 != 0)) {
      bVar5 = (byte)iVar24;
      uVar28 = uVar30;
      uVar22 = uVar30;
      do {
        uVar9 = local_1a8[uVar28];
        bVar4 = -bVar5 & 0x1f;
        uVar21 = uVar9 >> bVar4;
        local_1a8[uVar28] = (uVar9 << (bVar5 & 0x1f)) + (int)uVar22;
        uVar22 = (ulonglong)uVar21;
        uVar28 = uVar28 + 1;
      } while (uVar28 < local_1a0);
      if (uVar9 >> bVar4 != 0) {
        if (local_198 < local_1a0 + 1) {
          if (local_190 == FUN_1e5dcf73100) {
            FUN_1e5dcf73100();
          }
          else {
            (*local_190)(&local_1a8);
          }
        }
        local_1a8[local_1a0] = uVar21;
        local_1a0 = local_1a0 + 1;
      }
    }
    if ((param_2 & 1) != 0) {
      *local_f8 = 1;
      if (local_e8 == 0) {
        if (local_e0 == FUN_1e5dcf73100) {
          FUN_1e5dcf73100();
        }
        else {
          (*local_e0)(&local_f8,1);
        }
      }
      local_f0 = (ulonglong)(local_e8 != 0);
      uVar9 = (int)(uVar10 + 1) >> 0x1f & 0x1f;
      uVar10 = uVar10 + 1 + uVar9;
      iVar24 = (uVar10 & 0x1f) - uVar9;
      local_50 = (int)uVar10 >> 5;
      if ((iVar24 != 0) && (local_f0 != 0)) {
        bVar5 = (byte)iVar24;
        uVar28 = uVar30;
        uVar22 = uVar30;
        do {
          uVar10 = local_f8[uVar28];
          bVar4 = -bVar5 & 0x1f;
          uVar9 = uVar10 >> bVar4;
          local_f8[uVar28] = (uVar10 << (bVar5 & 0x1f)) + (int)uVar22;
          uVar22 = (ulonglong)uVar9;
          uVar28 = uVar28 + 1;
        } while (uVar28 < local_f0);
        if (uVar10 >> bVar4 != 0) {
          if (local_e8 < local_f0 + 1) {
            if (local_e0 == FUN_1e5dcf73100) {
              FUN_1e5dcf73100();
            }
            else {
              (*local_e0)(&local_f8);
            }
          }
          local_f8[local_f0] = uVar9;
          local_f0 = local_f0 + 1;
        }
      }
      local_360 = &local_f8;
    }
    FUN_1e5dcf712b0(&local_258,*local_348);
    ppuVar13 = local_360;
    ppuVar35 = local_350;
    if (local_250 != 0) {
      uVar28 = uVar30;
      uVar22 = uVar30;
      do {
        uVar10 = local_258[uVar28];
        bVar5 = 0x20U - sVar15 & 0x1f;
        uVar9 = uVar10 >> bVar5;
        local_258[uVar28] = (uVar10 << sVar15) + (int)uVar22;
        uVar22 = (ulonglong)uVar9;
        uVar28 = uVar28 + 1;
      } while (uVar28 < local_250);
      if (uVar10 >> bVar5 != 0) {
        if (local_248 < local_250 + 1) {
          if (local_240 == FUN_1e5dcf73100) {
            FUN_1e5dcf73100();
          }
          else {
            (*local_240)(&local_258);
          }
        }
        local_258[local_250] = uVar9;
        local_250 = local_250 + 1;
        ppuVar13 = local_360;
        ppuVar35 = local_350;
      }
    }
  }
  uVar10 = local_358;
  uVar28 = (ulonglong)*ppuVar35;
  local_360 = (undefined4 **)(CONCAT44(local_360._4_4_,~(uint)uVar28) & 0xffffffff00000001);
  ppuVar35 = &local_1a8;
  if (ppuVar13 != (undefined4 **)0x0) {
    ppuVar35 = ppuVar13;
  }
  uVar9 = (uint)local_338;
  bVar36 = (int)(uint)local_338 < 0;
  piVar25 = local_348;
  local_350 = ppuVar35;
  if ((local_358 & 2) != 0) {
    iVar24 = FUN_1e5dcf710e0(&local_308,ppuVar35,&local_258);
    if ((int)(iVar24 + (~(uint)uVar28 & 1)) < 1) {
      *local_348 = *local_348 + -1;
      uVar28 = uVar30;
      uVar22 = uVar30;
      if (local_300 != 0) {
        do {
          uVar32 = uVar28 + (ulonglong)(uint)local_308[uVar22] * 10;
          local_308[uVar22] = (uint)uVar32;
          uVar22 = uVar22 + 1;
          uVar28 = uVar32 >> 0x20;
        } while (uVar22 < local_300);
        iVar24 = (int)(uVar32 >> 0x20);
        if (iVar24 != 0) {
          if (local_2f8 < local_300 + 1) {
            if (local_2f0 == FUN_1e5dcf73100) {
              FUN_1e5dcf73100();
            }
            else {
              (*local_2f0)(&local_308);
            }
          }
          local_308[local_300] = iVar24;
          local_300 = local_300 + 1;
        }
      }
      if ((int)uVar9 < 0) {
        uVar28 = uVar30;
        uVar22 = uVar30;
        if (local_1a0 != 0) {
          do {
            uVar32 = uVar28 + (ulonglong)(uint)local_1a8[uVar22] * 10;
            local_1a8[uVar22] = (uint)uVar32;
            uVar28 = uVar32 >> 0x20;
            uVar22 = uVar22 + 1;
          } while (uVar22 < local_1a0);
          iVar24 = (int)(uVar32 >> 0x20);
          if (iVar24 != 0) {
            if (local_198 < local_1a0 + 1) {
              if (local_190 == FUN_1e5dcf73100) {
                FUN_1e5dcf73100();
              }
              else {
                (*local_190)(&local_1a8);
              }
            }
            local_1a8[local_1a0] = iVar24;
            local_1a0 = local_1a0 + 1;
          }
        }
        if (ppuVar35 != &local_1a8) {
          FUN_1e5dcf63de0(ppuVar35,10);
        }
      }
    }
    piVar25 = local_348;
    if ((uVar10 & 4) != 0) {
      FUN_1e5dcf71210(local_368,*local_348 + 1);
      uVar9 = local_368[0];
    }
  }
  plVar8 = local_340;
  if (bVar36) {
    local_358 = 0;
    local_338 = *local_340;
    do {
      iVar11 = FUN_1e5dcf71520(&local_308,&local_258);
      iVar24 = local_260;
      if (iVar11 < 0) {
        local_368[0] = 0;
        uVar10 = local_368[0];
      }
      else {
        uVar10 = local_260 - local_1b0;
        uVar28 = uVar30;
        if (0 < (int)uVar10) {
          iVar24 = (uint)local_300;
          lVar27 = (longlong)(int)(uint)local_300;
          uVar22 = (ulonglong)(uVar10 + (uint)local_300);
          if ((uVar22 <= local_2f8) ||
             ((*local_2f0)(&local_308,uVar22), local_300 = local_2f8, uVar22 <= local_2f8)) {
            local_300 = uVar22;
          }
          lVar27 = lVar27 + -1;
          if (-1 < lVar27) {
            lVar19 = (int)(iVar24 + -1 + uVar10) - lVar27;
            do {
              local_308[lVar19 + lVar27] = local_308[lVar27];
              lVar27 = lVar27 + -1;
            } while (-1 < lVar27);
          }
          FUN_1e5dd16b110(local_308,0,(ulonglong)uVar10 << 2);
          iVar24 = local_260 - uVar10;
          local_260 = iVar24;
        }
        do {
          uVar33 = (ulonglong)(uint)(local_1b0 - iVar24);
          uVar22 = uVar30;
          uVar32 = uVar30;
          if (local_250 != 0) {
            do {
              uVar18 = ((ulonglong)(uint)local_308[uVar33] - (ulonglong)(uint)local_258[uVar32]) -
                       uVar22;
              local_308[uVar33] = (uint)uVar18;
              uVar22 = uVar18 >> 0x3f;
              uVar33 = (ulonglong)((int)uVar33 + 1);
              uVar32 = uVar32 + 1;
            } while (uVar32 != local_250);
            while (iVar24 = local_260, (longlong)uVar18 < 0) {
              uVar18 = (uint)local_308[uVar33] - uVar22;
              local_308[uVar33] = (int)uVar18;
              uVar22 = uVar18 >> 0x3f;
            }
          }
          uVar10 = (uint)local_300;
          do {
            uVar9 = uVar10;
            uVar10 = uVar9 - 1;
            if ((int)uVar10 < 1) break;
          } while (local_308[uVar10] == 0);
          uVar22 = (ulonglong)uVar9;
          if ((uVar22 <= local_2f8) ||
             ((*local_2f0)(&local_308,uVar22), local_300 = local_2f8, iVar24 = local_260,
             uVar22 <= local_2f8)) {
            local_300 = uVar22;
          }
          uVar10 = (int)uVar28 + 1;
          iVar11 = FUN_1e5dcf71520(&local_308,&local_258);
          uVar28 = (ulonglong)uVar10;
        } while (-1 < iVar11);
      }
      local_368[0] = uVar10;
      lVar27 = local_338;
      uVar10 = local_368[0];
      iVar11 = (uint)local_300 + iVar24;
      if (iVar11 == local_100 + (int)local_1a0) {
        uVar9 = (uint)local_300 - 1;
        uVar21 = (int)local_1a0 - 1;
        uVar31 = uVar12;
        if (-1 < (int)(uVar9 - uVar21)) {
          uVar31 = uVar9 - uVar21;
        }
        for (; (int)uVar31 <= (int)uVar9; uVar9 = uVar9 - 1) {
          if (local_308[uVar9] != local_1a8[uVar21]) {
            uVar31 = 0xffffffff;
            if ((uint)local_1a8[uVar21] <= (uint)local_308[uVar9]) {
              uVar31 = 1;
            }
            goto LAB_1e5dcf72762;
          }
          uVar21 = uVar21 - 1;
        }
        uVar31 = uVar12;
        if ((uVar9 != uVar21) && (uVar31 = 0xffffffff, (int)uVar21 < (int)uVar9)) {
          uVar31 = 1;
        }
      }
      else {
        uVar31 = 0xffffffff;
        if (local_100 + (int)local_1a0 < iVar11) {
          uVar31 = 1;
        }
      }
LAB_1e5dcf72762:
      iVar3 = *(int *)(ppuVar35 + 0x15);
      iVar34 = *(int *)(ppuVar35 + 1) + iVar3;
      iVar6 = iVar34;
      if (iVar34 < iVar11) {
        iVar6 = iVar11;
      }
      iVar26 = (int)local_250 + local_1b0;
      if (iVar6 + 1 < iVar26) {
        iVar24 = -1;
      }
      else if (iVar26 < iVar6) {
        iVar24 = 1;
      }
      else {
        iVar6 = iVar3;
        if (iVar24 < iVar3) {
          iVar6 = iVar24;
        }
        uVar28 = uVar30;
        iVar7 = iVar26;
        iVar16 = local_1b0;
        if (iVar6 < local_1b0) {
          iVar16 = iVar6;
        }
        while (iVar7 = iVar7 + -1, ppuVar35 = local_350, iVar16 <= iVar7) {
          uVar9 = uVar12;
          if ((iVar24 <= iVar7) && (iVar7 < iVar11)) {
            uVar9 = local_308[(uint)(iVar7 - iVar24)];
          }
          uVar22 = uVar30;
          if ((iVar3 <= iVar7) && (iVar7 < iVar34)) {
            uVar22 = (ulonglong)(uint)(*local_350)[(uint)(iVar7 - iVar3)];
          }
          uVar32 = uVar30;
          if ((local_1b0 <= iVar7) && (iVar7 < iVar26)) {
            uVar32 = (ulonglong)(uint)local_258[(uint)(iVar7 - local_1b0)];
          }
          if (uVar32 + uVar28 < uVar22 + uVar9) {
            iVar24 = 1;
            goto LAB_1e5dcf7286a;
          }
          lVar19 = uVar32 - (uVar22 + uVar9);
          if (1 < uVar28 + lVar19) {
            iVar24 = -1;
            goto LAB_1e5dcf7286a;
          }
          uVar28 = lVar19 << 0x20;
        }
        iVar24 = -(uint)(uVar28 != 0);
      }
LAB_1e5dcf7286a:
      *(char *)((int)local_358 + local_338) = (char)local_368[0] + '0';
      uVar9 = local_358 + 1;
      local_358 = uVar9;
      if ((int)(uVar31 - (int)local_360) < 0) {
        if ((int)local_360 + iVar24 < 1) goto LAB_1e5dcf729d8;
        iVar24 = FUN_1e5dcf710e0(&local_308,&local_308,&local_258);
        if ((iVar24 < 1) && ((iVar24 != 0 || ((uVar10 & 1) == 0)))) goto LAB_1e5dcf729d8;
        goto LAB_1e5dcf729d1;
      }
      if (0 < (int)local_360 + iVar24) goto LAB_1e5dcf729d1;
      uVar28 = uVar30;
      uVar22 = uVar30;
      if (local_300 != 0) {
        do {
          uVar32 = uVar28 + (ulonglong)(uint)local_308[uVar22] * 10;
          local_308[uVar22] = (uint)uVar32;
          uVar22 = uVar22 + 1;
          uVar28 = uVar32 >> 0x20;
        } while (uVar22 < local_300);
        iVar24 = (int)(uVar32 >> 0x20);
        if (iVar24 != 0) {
          if (local_2f8 < local_300 + 1) {
            (*local_2f0)(&local_308);
          }
          local_308[local_300] = iVar24;
          local_300 = local_300 + 1;
        }
      }
      uVar28 = uVar30;
      uVar22 = uVar30;
      if (local_1a0 != 0) {
        do {
          uVar32 = uVar28 + (ulonglong)(uint)local_1a8[uVar22] * 10;
          local_1a8[uVar22] = (uint)uVar32;
          uVar28 = uVar32 >> 0x20;
          uVar22 = uVar22 + 1;
        } while (uVar22 < local_1a0);
        iVar24 = (int)(uVar32 >> 0x20);
        if (iVar24 != 0) {
          if (local_198 < local_1a0 + 1) {
            (*local_190)(&local_1a8);
          }
          local_1a8[local_1a0] = iVar24;
          local_1a0 = local_1a0 + 1;
        }
      }
      if (ppuVar35 != &local_1a8) {
        FUN_1e5dcf63de0(ppuVar35,10);
      }
    } while( true );
  }
  *piVar25 = *piVar25 + (1 - uVar9);
  if ((int)uVar9 < 1) {
    cVar23 = '0';
    if (uVar9 == 0) {
      uVar28 = uVar30;
      if (local_250 != 0) {
        do {
          uVar22 = uVar28 + (ulonglong)(uint)local_258[uVar30] * 10;
          local_258[uVar30] = (uint)uVar22;
          uVar28 = uVar22 >> 0x20;
          iVar24 = (int)(uVar22 >> 0x20);
          uVar30 = uVar30 + 1;
        } while (uVar30 < local_250);
        if (iVar24 != 0) {
          if (local_248 < local_250 + 1) {
            if (local_240 == FUN_1e5dcf73100) {
              FUN_1e5dcf73100();
            }
            else {
              (*local_240)(&local_258);
            }
          }
          local_258[local_250] = iVar24;
          local_250 = local_250 + 1;
        }
      }
      iVar24 = FUN_1e5dcf710e0(&local_308,&local_308,&local_258);
      cVar23 = (0 < iVar24) + '0';
    }
    plVar8 = local_340;
    if ((ulonglong)local_340[2] < local_340[1] + 1U) {
      (*(code *)local_340[3])(local_340);
    }
    *(char *)(plVar8[1] + *plVar8) = cVar23;
    plVar8[1] = plVar8[1] + 1;
  }
  else {
    uVar28 = (ulonglong)uVar9;
    if ((ulonglong)local_340[2] < uVar28) {
      (*(code *)local_340[3])(local_340,uVar28);
    }
    uVar22 = plVar8[2];
    if (uVar28 <= (ulonglong)plVar8[2]) {
      uVar22 = uVar28;
    }
    plVar8[1] = uVar22;
    lVar27 = (longlong)(int)(uVar9 - 1);
    plVar29 = plVar8;
    uVar28 = uVar30;
    if (0 < (int)(uVar9 - 1)) {
      do {
        iVar24 = FUN_1e5dcf71520(&local_308,&local_258);
        if (iVar24 < 0) {
          cVar23 = '\0';
        }
        else {
          uVar10 = local_260 - local_1b0;
          uVar22 = uVar30;
          if (0 < (int)uVar10) {
            iVar24 = (uint)local_300;
            lVar19 = (longlong)(int)(uint)local_300;
            uVar32 = (ulonglong)(uVar10 + (uint)local_300);
            if ((uVar32 <= local_2f8) ||
               ((*local_2f0)(&local_308,uVar32), local_300 = local_2f8, uVar32 <= local_2f8)) {
              local_300 = uVar32;
            }
            lVar19 = lVar19 + -1;
            if (-1 < lVar19) {
              lVar14 = (int)(iVar24 + -1 + uVar10) - lVar19;
              do {
                local_308[lVar14 + lVar19] = local_308[lVar19];
                lVar19 = lVar19 + -1;
              } while (-1 < lVar19);
            }
            FUN_1e5dd16b110(local_308,0,(ulonglong)uVar10 << 2);
            local_260 = local_260 - uVar10;
          }
          do {
            uVar18 = (ulonglong)(uint)(local_1b0 - local_260);
            uVar32 = uVar30;
            uVar33 = uVar30;
            if (local_250 != 0) {
              do {
                uVar20 = ((ulonglong)(uint)local_308[uVar18] - (ulonglong)(uint)local_258[uVar33]) -
                         uVar32;
                local_308[uVar18] = (uint)uVar20;
                uVar32 = uVar20 >> 0x3f;
                uVar18 = (ulonglong)((int)uVar18 + 1);
                uVar33 = uVar33 + 1;
              } while (uVar33 != local_250);
              while ((longlong)uVar20 < 0) {
                uVar20 = (uint)local_308[uVar18] - uVar32;
                local_308[uVar18] = (int)uVar20;
                uVar32 = uVar20 >> 0x3f;
              }
            }
            uVar10 = (uint)local_300;
            do {
              uVar12 = uVar10;
              uVar10 = uVar12 - 1;
              if ((int)uVar10 < 1) break;
            } while (local_308[uVar10] == 0);
            uVar32 = (ulonglong)uVar12;
            if ((uVar32 <= local_2f8) ||
               ((*local_2f0)(&local_308,uVar32), local_300 = local_2f8, uVar32 <= local_2f8)) {
              local_300 = uVar32;
            }
            uVar10 = (int)uVar22 + 1;
            cVar23 = (char)uVar10;
            iVar24 = FUN_1e5dcf71520(&local_308,&local_258);
            uVar22 = (ulonglong)uVar10;
          } while (-1 < iVar24);
        }
        *(char *)(uVar28 + *plVar8) = cVar23 + '0';
        uVar22 = uVar30;
        uVar32 = uVar30;
        if (local_300 != 0) {
          do {
            uVar33 = uVar22 + (ulonglong)(uint)local_308[uVar32] * 10;
            local_308[uVar32] = (uint)uVar33;
            uVar32 = uVar32 + 1;
            uVar22 = uVar33 >> 0x20;
          } while (uVar32 < local_300);
          iVar24 = (int)(uVar33 >> 0x20);
          if (iVar24 != 0) {
            if (local_2f8 < local_300 + 1) {
              (*local_2f0)(&local_308);
            }
            local_308[local_300] = iVar24;
            local_300 = local_300 + 1;
          }
        }
        uVar28 = uVar28 + 1;
        plVar29 = local_340;
        uVar10 = local_358;
      } while ((longlong)uVar28 < lVar27);
    }
    uVar12 = FUN_1e5dcf71650(&local_308,&local_258);
    iVar24 = FUN_1e5dcf710e0(&local_308,&local_308,&local_258);
    if ((0 < iVar24) || ((iVar24 == 0 && ((uVar12 & 1) != 0)))) {
      if (uVar12 == 9) {
        *(undefined1 *)(lVar27 + *plVar29) = 0x3a;
        for (; (0 < lVar27 && (*(char *)(lVar27 + *plVar29) == ':')); lVar27 = lVar27 + -1) {
          *(undefined1 *)(lVar27 + *plVar29) = 0x30;
          pcVar2 = (char *)(lVar27 + -1 + *plVar29);
          *pcVar2 = *pcVar2 + '\x01';
        }
        if (*(char *)*plVar29 == ':') {
          *(char *)*plVar29 = '1';
          if ((uVar10 & 4) == 0) {
            *local_348 = *local_348 + 1;
          }
          else {
            if ((ulonglong)plVar29[2] < plVar29[1] + 1U) {
              (*(code *)plVar29[3])(plVar29);
            }
            *(undefined1 *)(plVar29[1] + *plVar29) = 0x30;
            plVar29[1] = plVar29[1] + 1;
          }
        }
        goto LAB_1e5dcf72da9;
      }
      uVar12 = uVar12 + 1;
    }
    *(char *)(lVar27 + *plVar29) = (char)uVar12 + '0';
  }
LAB_1e5dcf72da9:
  if (local_f8 != local_d8) {
    if (0xfff < local_e8 * 4) {
      if (0x1f < (ulonglong)((longlong)local_f8 + (-8 - *(longlong *)(local_f8 + -2)))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_f8 + -2),local_e8 * 4 + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (local_1a8 != local_188) {
    if (0xfff < local_198 * 4) {
      if (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - *(longlong *)(local_1a8 + -2)))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_1a8 + -2),local_198 * 4 + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (local_258 != local_238) {
    if (0xfff < local_248 * 4) {
      if (0x1f < (ulonglong)((longlong)local_258 + (-8 - *(longlong *)(local_258 + -2)))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_258 + -2),local_248 * 4 + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (local_308 != local_2e8) {
    if (0xfff < local_2f8 * 4) {
      if (0x1f < (ulonglong)((longlong)local_308 + (-8 - *(longlong *)(local_308 + -2)))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_308 + -2),local_2f8 * 4 + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
LAB_1e5dcf729d1:
  pcVar2 = (char *)((longlong)(int)uVar9 + -1 + lVar27);
  *pcVar2 = *pcVar2 + '\x01';
LAB_1e5dcf729d8:
  plVar8 = local_340;
  uVar30 = (ulonglong)uVar9;
  if ((ulonglong)local_340[2] < uVar30) {
    (*(code *)local_340[3])(local_340,uVar30);
  }
  uVar28 = plVar8[2];
  if (uVar30 <= uVar28) {
    uVar28 = uVar30;
  }
  plVar8[1] = uVar28;
  *local_348 = *local_348 + (1 - uVar9);
  goto LAB_1e5dcf72da9;
}

