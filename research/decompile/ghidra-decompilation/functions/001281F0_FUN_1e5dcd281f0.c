/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd281f0
 * RVA: 0x1281F0
 * Ghidra symbol: FUN_1e5dcd281f0
 * Signature: undefined FUN_1e5dcd281f0(void)
 */

undefined1 FUN_1e5dcd281f0(undefined8 param_1,undefined8 *param_2)

{
  char *pcVar1;
  size_t _Size;
  undefined8 ***pppuVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 ****ppppuVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 ****ppppuVar12;
  undefined8 *puVar13;
  char ****ppppcVar14;
  byte *pbVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined1 *local_res10;
  ulonglong local_res18;
  longlong local_res20;
  undefined1 local_3c8;
  undefined1 local_3c7;
  undefined1 local_3c6 [14];
  char ***local_3b8;
  ulonglong uStack_3b0;
  ulonglong local_3a8;
  ulonglong uStack_3a0;
  undefined8 ***local_398;
  undefined8 uStack_390;
  ulonglong local_388;
  ulonglong local_380;
  undefined8 ***local_378;
  undefined8 uStack_370;
  size_t local_368;
  ulonglong local_360;
  char ***local_358;
  undefined8 uStack_350;
  ulonglong local_348;
  ulonglong uStack_340;
  undefined8 ***local_338;
  undefined8 uStack_330;
  ulonglong local_328;
  ulonglong local_320;
  undefined8 ***local_318;
  undefined8 uStack_310;
  ulonglong local_308;
  ulonglong local_300;
  undefined8 ***local_2f8;
  undefined8 uStack_2f0;
  longlong local_2e8;
  ulonglong local_2e0;
  undefined8 ***local_2d8;
  undefined8 uStack_2d0;
  longlong local_2c8;
  ulonglong local_2c0;
  byte local_2b8;
  undefined7 uStack_2b7;
  ulonglong local_2a8;
  ulonglong local_2a0;
  undefined8 ***local_298;
  undefined8 uStack_290;
  ulonglong local_288;
  ulonglong uStack_280;
  undefined1 local_278 [32];
  undefined1 local_258 [32];
  undefined1 local_238 [32];
  undefined1 local_218 [32];
  undefined1 local_1f8 [16];
  longlong local_1e8;
  int iStack_1dc;
  longlong local_1d8 [2];
  byte local_1c8 [160];
  undefined **local_128 [12];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [40];
  
  FUN_1e5dccd5970();
  param_2[2] = 0;
  puVar13 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar13 = (undefined8 *)*param_2;
  }
  *(undefined1 *)puVar13 = 0;
  lVar17 = -1;
  if ((DAT_1e5dd3ea888 == (longlong *)0x0) ||
     (lVar7 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"gluapack_file"), lVar7 == 0))
  {
LAB_1e5dcd282b2:
    uStack_2f0 = 0;
    local_2e8 = 0;
    local_2e0 = 0xf;
    local_2f8 = (undefined8 ****)0x0;
  }
  else {
    if (*(longlong *)(lVar7 + 0x38) != 0) {
      lVar7 = *(longlong *)(lVar7 + 0x38);
    }
    pcVar1 = *(char **)(lVar7 + 0x48);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) goto LAB_1e5dcd282b2;
    local_2f8 = (undefined8 ****)0x0;
    uStack_2f0 = 0;
    local_2e8 = 0;
    local_2e0 = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (pcVar1[lVar7] != '\0');
    FUN_1e5dcc0ca90(&local_2f8);
  }
  if ((DAT_1e5dd3ea888 == (longlong *)0x0) ||
     (lVar7 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"gluapack_md5"), lVar7 == 0)) {
LAB_1e5dcd28333:
    uStack_370 = 0;
    local_368 = 0;
    local_360 = 0xf;
    local_378 = (undefined8 ****)0x0;
  }
  else {
    if (*(longlong *)(lVar7 + 0x38) != 0) {
      lVar7 = *(longlong *)(lVar7 + 0x38);
    }
    pcVar1 = *(char **)(lVar7 + 0x48);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) goto LAB_1e5dcd28333;
    local_378 = (undefined8 ****)0x0;
    uStack_370 = 0;
    local_368 = 0;
    local_360 = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (pcVar1[lVar7] != '\0');
    FUN_1e5dcc0ca90(&local_378);
  }
  if ((DAT_1e5dd3ea888 == (longlong *)0x0) ||
     (lVar7 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"gluapack_key"), lVar7 == 0)) {
LAB_1e5dcd283b7:
    uStack_2d0 = 0;
    local_2c8 = 0;
    local_2c0 = 0xf;
    local_2d8 = (undefined8 ****)0x0;
  }
  else {
    if (*(longlong *)(lVar7 + 0x38) != 0) {
      lVar7 = *(longlong *)(lVar7 + 0x38);
    }
    pcVar1 = *(char **)(lVar7 + 0x48);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) goto LAB_1e5dcd283b7;
    local_2d8 = (undefined8 ****)0x0;
    uStack_2d0 = 0;
    local_2c8 = 0;
    local_2c0 = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (pcVar1[lVar7] != '\0');
    FUN_1e5dcc0ca90(&local_2d8);
  }
  uVar19 = local_2c0;
  if ((DAT_1e5dd3ea888 == (longlong *)0x0) ||
     (lVar7 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"gluapack_salt"), lVar7 == 0))
  {
LAB_1e5dcd2842f:
    uStack_330 = 0;
    local_328 = 0;
    local_320 = 0xf;
    local_338 = (undefined8 ****)0x0;
  }
  else {
    if (*(longlong *)(lVar7 + 0x38) != 0) {
      lVar7 = *(longlong *)(lVar7 + 0x38);
    }
    pcVar1 = *(char **)(lVar7 + 0x48);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) goto LAB_1e5dcd2842f;
    local_338 = (undefined8 ****)0x0;
    uStack_330 = 0;
    local_328 = 0;
    local_320 = 0;
    do {
      lVar17 = lVar17 + 1;
    } while (pcVar1[lVar17] != '\0');
    FUN_1e5dcc0ca90();
  }
  ppppuVar12 = (undefined8 ****)local_2d8;
  uVar3 = local_320;
  uVar18 = local_328;
  pppuVar2 = local_338;
  if ((((local_2e8 != 0) && (local_368 != 0)) && (local_2c8 != 0)) && (local_328 != 0)) {
    if ((local_328 == 0) || ((local_328 & 3) != 0)) {
      uStack_350 = 0;
      local_348 = 0;
      uStack_340 = 0xf;
      local_358 = (char ***)0x0;
    }
    else {
      lVar17 = 0;
      ppppuVar9 = &local_338;
      if (0xf < local_320) {
        ppppuVar9 = (undefined8 ****)local_338;
      }
      if (*(char *)((longlong)ppppuVar9 + (local_328 - 1)) == '=') {
        if (1 < local_328) {
          ppppuVar9 = &local_338;
          if (0xf < local_320) {
            ppppuVar9 = (undefined8 ****)local_338;
          }
          lVar17 = 2;
          if (*(char *)((local_328 - 2) + (longlong)ppppuVar9) == '=') goto LAB_1e5dcd284c7;
        }
        lVar17 = 1;
      }
LAB_1e5dcd284c7:
      uStack_3b0 = 0;
      local_3a8 = 0;
      uStack_3a0 = 0xf;
      local_3b8 = (char ***)0x0;
      if ((local_328 >> 2) * 3 - lVar17 == 0) {
                    /* WARNING: Ignoring partial resolution of indirect */
        local_3b8._0_1_ = 0;
        local_3a8 = 0;
      }
      else {
        FUN_1e5dcc36b40(&local_3b8);
      }
      uVar20 = 0;
      uVar8 = 0;
      if (uVar18 != 0) {
        do {
          ppppuVar9 = &local_338;
          if (0xf < uVar3) {
            ppppuVar9 = (undefined8 ****)pppuVar2;
          }
          if (*(char *)((longlong)ppppuVar9 + uVar8) == '=') {
            iVar6 = 0;
          }
          else {
            ppppuVar9 = &local_338;
            if (0xf < uVar3) {
              ppppuVar9 = (undefined8 ****)pppuVar2;
            }
            iVar6 = *(int *)(&DAT_1e5dd269c60 +
                            (ulonglong)*(byte *)((longlong)ppppuVar9 + uVar8) * 4);
          }
          ppppuVar9 = &local_338;
          if (0xf < uVar3) {
            ppppuVar9 = (undefined8 ****)pppuVar2;
          }
          if (*(char *)((longlong)ppppuVar9 + uVar8 + 1) == '=') {
            uVar5 = 0;
          }
          else {
            ppppuVar9 = &local_338;
            if (0xf < uVar3) {
              ppppuVar9 = (undefined8 ****)pppuVar2;
            }
            uVar5 = *(uint *)(&DAT_1e5dd269c60 +
                             (ulonglong)*(byte *)((longlong)ppppuVar9 + uVar8 + 1) * 4);
          }
          ppppuVar9 = &local_338;
          if (0xf < uVar3) {
            ppppuVar9 = (undefined8 ****)pppuVar2;
          }
          if (*(char *)((longlong)ppppuVar9 + uVar8 + 2) == '=') {
            uVar16 = 0;
          }
          else {
            ppppuVar9 = &local_338;
            if (0xf < uVar3) {
              ppppuVar9 = (undefined8 ****)pppuVar2;
            }
            uVar16 = *(uint *)(&DAT_1e5dd269c60 +
                              (ulonglong)*(byte *)((longlong)ppppuVar9 + uVar8 + 2) * 4);
          }
          ppppuVar9 = &local_338;
          if (0xf < uVar3) {
            ppppuVar9 = (undefined8 ****)pppuVar2;
          }
          if (*(char *)((longlong)ppppuVar9 + uVar8 + 3) == '=') {
            uVar21 = 0;
          }
          else {
            ppppuVar9 = &local_338;
            if (0xf < uVar3) {
              ppppuVar9 = (undefined8 ****)pppuVar2;
            }
            uVar21 = *(uint *)(&DAT_1e5dd269c60 +
                              (ulonglong)*(byte *)((longlong)ppppuVar9 + uVar8 + 3) * 4);
          }
          uVar8 = uVar8 + 4;
          if (((iVar6 < 0) || ((int)uVar5 < 0)) || (((int)uVar16 < 0 || ((int)uVar21 < 0)))) {
            uStack_350 = 0;
            local_348 = 0;
            uStack_340 = 0xf;
            local_358 = (char ***)0x0;
            if (uStack_3a0 < 0x10) goto LAB_1e5dcd28700;
            if ((0xfff < uStack_3a0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_3b8 + (-8 - (longlong)local_3b8[-1]))))
            goto LAB_1e5dcd2918f;
            thunk_FUN_1e5dcd2e250();
            goto LAB_1e5dcd28700;
          }
          uVar21 = ((iVar6 << 6 | uVar5) << 6 | uVar16) << 6 | uVar21;
          uVar22 = uVar20;
          if (uVar20 < local_3a8) {
            ppppcVar14 = &local_3b8;
            if (0xf < uStack_3a0) {
              ppppcVar14 = (char ****)local_3b8;
            }
            *(char *)((longlong)ppppcVar14 + uVar20) = (char)(uVar21 >> 0x10);
            uVar22 = uVar20 + 1;
            if (uVar22 < local_3a8) {
              ppppcVar14 = &local_3b8;
              if (0xf < uStack_3a0) {
                ppppcVar14 = (char ****)local_3b8;
              }
              *(char *)((longlong)ppppcVar14 + uVar22) = (char)(uVar21 >> 8);
              uVar22 = uVar20 + 2;
              if (uVar22 < local_3a8) {
                ppppcVar14 = &local_3b8;
                if (0xf < uStack_3a0) {
                  ppppcVar14 = (char ****)local_3b8;
                }
                *(char *)(uVar22 + (longlong)ppppcVar14) = (char)uVar21;
                uVar22 = uVar20 + 3;
              }
            }
          }
          uVar20 = uVar22;
        } while (uVar8 < uVar18);
      }
      local_358 = local_3b8;
      uStack_350 = uStack_3b0;
      local_348 = local_3a8;
      uStack_340 = uStack_3a0;
    }
LAB_1e5dcd28700:
    FUN_1e5dcc1eb30(param_2,&local_358);
    if (0xf < uStack_340) {
      if ((0xfff < uStack_340 + 1) &&
         (0x1f < (ulonglong)((longlong)local_358 + (-8 - (longlong)local_358[-1]))))
      goto LAB_1e5dcd2918f;
      thunk_FUN_1e5dcd2e250();
    }
    if (param_2[2] != 0) {
      uStack_350 = 0;
      uVar18 = 0;
      local_348 = 0;
      uStack_340 = 0xf;
      local_358 = (char ***)0x0;
      if (local_2c8 == 0x20) {
        FUN_1e5dcc36b40(&local_358,0x10,0);
        do {
          ppppuVar9 = &local_2d8;
          if (0xf < uVar19) {
            ppppuVar9 = ppppuVar12;
          }
          local_3c8 = *(undefined1 *)((longlong)ppppuVar9 + uVar18 * 2);
          ppppuVar9 = &local_2d8;
          if (0xf < uVar19) {
            ppppuVar9 = ppppuVar12;
          }
          local_3c7 = *(undefined1 *)((longlong)ppppuVar9 + uVar18 * 2 + 1);
          local_3c6[0] = 0;
          local_res10 = (undefined1 *)0x0;
          uVar5 = FUN_1e5dd0c6c00(&local_3c8,&local_res10);
          if (((local_res10 == (undefined1 *)0x0) || (local_res10 != local_3c6)) || (0xff < uVar5))
          goto LAB_1e5dcd28fee;
          ppppcVar14 = &local_358;
          if (0xf < uStack_340) {
            ppppcVar14 = (char ****)local_358;
          }
          *(char *)((longlong)ppppcVar14 + uVar18) = (char)uVar5;
          uVar18 = uVar18 + 1;
        } while (uVar18 < 0x10);
        FUN_1e5dcd27480(local_1f8);
        if (local_1e8 == 0) {
          uVar4 = 0;
          uVar18 = local_360;
        }
        else {
          uStack_310 = 0;
          local_308 = 0;
          local_300 = 0xf;
          local_318 = (undefined8 ****)0x0;
          if (0x7fffffffffffffffU - local_2e8 < 4) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          ppppuVar12 = &local_2f8;
          if (0xf < local_2e0) {
            ppppuVar12 = (undefined8 ****)local_2f8;
          }
          local_298 = (undefined8 ****)0x0;
          uStack_290 = 0;
          local_288 = 0;
          uStack_280 = 0;
          uVar19 = local_2e8 + 4;
          uVar18 = 0xf;
          ppppuVar9 = &local_298;
          if (0xf < uVar19) {
            uVar18 = uVar19 | 0xf;
            if (uVar18 < 0x8000000000000000) {
              if (uVar18 < 0x16) {
                uVar18 = 0x16;
              }
            }
            else {
              uVar18 = 0x7fffffffffffffff;
            }
            ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0(uVar18 + 1);
            local_298 = ppppuVar9;
          }
          local_288 = uVar19;
          uStack_280 = uVar18;
          FUN_1e5dd16b4d0(ppppuVar9,ppppuVar12,local_2e8);
          *(undefined4 *)((longlong)ppppuVar9 + local_2e8) = 0x7073622e;
          *(undefined1 *)((longlong)ppppuVar9 + uVar19) = 0;
          local_3b8 = (char ***)&local_298;
          if (0xf < uStack_280) {
            local_3b8 = (char ***)local_298;
          }
          uStack_3b0 = local_288;
          FUN_1e5dcc881c0(local_278,&local_3b8,0);
          local_3b8 = (char ***)0x1e5dd269bb0;
          uStack_3b0 = 8;
          FUN_1e5dcc881c0(local_218,&local_3b8,0);
          local_3b8 = (char ***)&DAT_1e5dd269b5c;
          uStack_3b0 = 4;
          FUN_1e5dcc881c0(local_238,&local_3b8,0);
          local_3b8 = (char ***)0x1e5dd269b50;
          uStack_3b0 = 8;
          FUN_1e5dcc881c0(local_258,&local_3b8,0);
          uVar10 = FUN_1e5dcc7b790(local_68,local_1f8,local_258);
          uVar10 = FUN_1e5dcc7b790(local_88,uVar10,local_238);
          uVar10 = FUN_1e5dcc7b790(local_a8,uVar10,local_218);
          FUN_1e5dcc7b790(local_c8,uVar10);
          FUN_1e5dcc877e0(local_a8);
          FUN_1e5dcc877e0(local_88);
          FUN_1e5dcc877e0(local_68);
          FUN_1e5dcc877e0(local_258);
          FUN_1e5dcc877e0(local_238);
          FUN_1e5dcc877e0(local_218);
          FUN_1e5dcc877e0(local_278);
          if (0xf < uStack_280) {
            if ((0xfff < uStack_280 + 1) &&
               (0x1f < (ulonglong)((longlong)local_298 + (-8 - (longlong)local_298[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_288 = 0;
          uStack_280 = 0xf;
          local_298 = (undefined8 ***)((ulonglong)local_298 & 0xffffffffffffff00);
          FUN_1e5dcc84eb0(local_1d8,local_c8);
          if ((local_1c8[*(int *)(local_1d8[0] + 4)] & 6) == 0) {
            FUN_1e5dcccfcc0(local_1d8);
            plVar11 = (longlong *)FUN_1e5dcccfbe0(local_1d8,&local_3b8);
            uVar19 = plVar11[1] + *plVar11;
            if (0x3ffffff < uVar19 - 1) {
              *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
                   &PTR_LAB_1e5dd1f4098;
              *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(local_1d8[0] + 4)) =
                   *(int *)(local_1d8[0] + 4) + -0xb0;
              FUN_1e5dcc86680(local_1c8);
              *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
                   &PTR_LAB_1e5dd1911e8;
              *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(local_1d8[0] + 4)) =
                   *(int *)(local_1d8[0] + 4) + -0x18;
              local_128[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
              std::ios_base::_Ios_base_dtor((ios_base *)local_128);
              goto LAB_1e5dcd28f73;
            }
            FUN_1e5dcccfcc0(local_1d8);
            if (local_308 < uVar19) {
              FUN_1e5dcc36b40(&local_318,uVar19 - local_308,0);
            }
            else {
              ppppuVar12 = &local_318;
              if (0xf < local_300) {
                ppppuVar12 = (undefined8 ****)local_318;
              }
              local_308 = uVar19;
              *(undefined1 *)((longlong)ppppuVar12 + uVar19) = 0;
            }
            ppppuVar12 = &local_318;
            if (0xf < local_300) {
              ppppuVar12 = (undefined8 ****)local_318;
            }
            FUN_1e5dcccfec0(local_1d8,ppppuVar12);
            FUN_1e5dcc80da0(local_1d8);
            if ((local_1d8[1] != uVar19) || (local_308 == 0)) goto LAB_1e5dcd28f73;
            FUN_1e5dcd279d0(&local_2b8,&local_358);
            if (local_2a8 < 0x101) {
              uVar4 = 0;
              uVar18 = local_360;
            }
            else {
              uVar19 = 0x100;
              if (local_2a8 < 0x100) {
                uVar19 = local_2a8;
              }
              pbVar15 = &local_2b8;
              if (0xf < local_2a0) {
                pbVar15 = (byte *)CONCAT71(uStack_2b7,local_2b8);
              }
              uVar20 = local_2a8 - uVar19;
              FUN_1e5dd16b4d0(pbVar15,pbVar15 + uVar19,uVar20 + 1);
              local_2a8 = uVar20;
              uStack_390 = 0;
              local_388 = 0;
              local_380 = 0xf;
              local_398 = (undefined8 ****)0x0;
              uVar18 = local_360;
              if (uVar20 < 0xe) {
LAB_1e5dcd28e7a:
                uVar4 = 0;
              }
              else {
                pbVar15 = &local_2b8;
                if (0xf < local_2a0) {
                  pbVar15 = (byte *)CONCAT71(uStack_2b7,local_2b8);
                }
                if (((0xe0 < *pbVar15) || (uVar19 = (ulonglong)*(uint *)(pbVar15 + 5), uVar19 == 0))
                   || (0x10000000 < uVar19)) goto LAB_1e5dcd28e7a;
                FUN_1e5dcc36b40(&local_398,uVar19,0);
                local_res20 = local_2a8 - 0xd;
                ppppuVar12 = &local_398;
                if (0xf < local_380) {
                  ppppuVar12 = (undefined8 ****)local_398;
                }
                local_res18 = uVar19;
                iVar6 = FUN_1e5dcd65040(ppppuVar12,&local_res18,pbVar15 + 0xd,&local_res20,pbVar15);
                uVar18 = local_360;
                if (iVar6 != 0) goto LAB_1e5dcd28e7a;
                if (local_388 < local_res18) {
                  FUN_1e5dcc36b40(&local_398,local_res18 - local_388,0);
                }
                else {
                  local_388 = local_res18;
                  ppppuVar12 = &local_398;
                  if (0xf < local_380) {
                    ppppuVar12 = (undefined8 ****)local_398;
                  }
                  *(undefined1 *)((longlong)ppppuVar12 + local_res18) = 0;
                }
                uVar18 = local_360;
                if (local_388 == 0) goto LAB_1e5dcd28e7a;
                puVar13 = (undefined8 *)FUN_1e5dcd270f0(local_278,&local_398);
                uVar18 = local_360;
                ppppuVar12 = &local_378;
                if (0xf < local_360) {
                  ppppuVar12 = (undefined8 ****)local_378;
                }
                _Size = puVar13[2];
                if (0xf < (ulonglong)puVar13[3]) {
                  puVar13 = (undefined8 *)*puVar13;
                }
                if (_Size != local_368) {
                  FUN_1e5dcc10ce0(local_278);
                  goto LAB_1e5dcd28e7a;
                }
                if (_Size == 0) {
                  FUN_1e5dcc10ce0(local_278);
                }
                else {
                  iVar6 = memcmp(puVar13,ppppuVar12,_Size);
                  FUN_1e5dcc10ce0(local_278);
                  if (iVar6 != 0) goto LAB_1e5dcd28e7a;
                }
                if (local_388 < 2) goto LAB_1e5dcd28e7a;
                ppppuVar12 = &local_398;
                if (0xf < local_380) {
                  ppppuVar12 = (undefined8 ****)local_398;
                }
                uVar19 = local_388 - (local_388 != 0);
                FUN_1e5dd16b4d0(ppppuVar12,(longlong)ppppuVar12 + (ulonglong)(local_388 != 0),
                                uVar19 + 1);
                local_388 = uVar19;
                uVar4 = FUN_1e5dcd27e30(&local_398,param_1);
              }
              if (0xf < local_380) {
                FUN_1e5dcc11830(&local_398,local_398);
              }
              local_388 = 0;
              local_380 = 0xf;
              local_398 = (undefined8 ***)((ulonglong)local_398 & 0xffffffffffffff00);
            }
            if (0xf < local_2a0) {
              if ((0xfff < local_2a0 + 1) &&
                 (0x1f < (CONCAT71(uStack_2b7,local_2b8) -
                         *(longlong *)(CONCAT71(uStack_2b7,local_2b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_2a8 = 0;
            local_2a0 = 0xf;
            local_2b8 = 0;
          }
          else {
            *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
                 &PTR_LAB_1e5dd1f4098;
            *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(local_1d8[0] + 4)) =
                 *(int *)(local_1d8[0] + 4) + -0xb0;
            FUN_1e5dcc86680(local_1c8);
            *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
                 &PTR_LAB_1e5dd1911e8;
            *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(local_1d8[0] + 4)) =
                 *(int *)(local_1d8[0] + 4) + -0x18;
            local_128[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
            std::ios_base::_Ios_base_dtor((ios_base *)local_128);
LAB_1e5dcd28f73:
            uVar4 = 0;
            uVar18 = local_360;
          }
          FUN_1e5dcc877e0(local_c8);
          if (0xf < local_300) {
            if ((0xfff < local_300 + 1) &&
               (0x1f < (ulonglong)((longlong)local_318 + (-8 - (longlong)local_318[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_308 = 0;
          local_300 = 0xf;
          local_318 = (undefined8 ***)((ulonglong)local_318 & 0xffffffffffffff00);
          uVar19 = local_2c0;
          ppppuVar12 = (undefined8 ****)local_2d8;
        }
        FUN_1e5dcc877e0();
      }
      else {
LAB_1e5dcd28fee:
        uVar4 = 0;
        uVar18 = local_360;
      }
      if (0xf < uStack_340) {
        if ((0xfff < uStack_340 + 1) &&
           (0x1f < (ulonglong)((longlong)local_358 + (-8 - (longlong)local_358[-1])))) {
LAB_1e5dcd2918f:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      goto LAB_1e5dcd29034;
    }
  }
  uVar4 = 0;
  uVar18 = local_360;
LAB_1e5dcd29034:
  if (0xf < uVar3) {
    if ((0xfff < uVar3 + 1) &&
       (0x1f < (ulonglong)((longlong)pppuVar2 + (-8 - (longlong)pppuVar2[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uVar19) {
    ppppuVar9 = ppppuVar12;
    if ((0xfff < uVar19 + 1) &&
       (ppppuVar9 = (undefined8 ****)ppppuVar12[-1],
       0x1f < (ulonglong)((longlong)ppppuVar12 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppuVar9);
  }
  if (0xf < uVar18) {
    if ((0xfff < uVar18 + 1) &&
       (0x1f < (ulonglong)((longlong)local_378 + (-8 - (longlong)local_378[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < local_2e0) {
    if ((0xfff < local_2e0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_2f8 + (-8 - (longlong)local_2f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar4;
}

