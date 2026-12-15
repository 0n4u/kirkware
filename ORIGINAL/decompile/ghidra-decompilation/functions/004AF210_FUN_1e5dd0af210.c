/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0af210
 * RVA: 0x4AF210
 * Ghidra symbol: FUN_1e5dd0af210
 * Signature: undefined FUN_1e5dd0af210(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd0af210(longlong param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  longlong *plVar2;
  int *piVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 ******ppppppuVar12;
  undefined8 uVar13;
  byte *******pppppppbVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  undefined8 *******pppppppuVar17;
  undefined8 *puVar18;
  byte *******pppppppbVar19;
  byte *pbVar20;
  byte ******ppppppbVar21;
  undefined *puVar22;
  longlong lVar23;
  longlong lVar24;
  ushort uVar25;
  ulonglong uVar26;
  longlong *plVar27;
  longlong lVar28;
  undefined8 *puVar29;
  uint uVar30;
  ulonglong uVar31;
  undefined1 auStack_388 [32];
  int *local_368;
  undefined1 *local_360;
  char local_358;
  undefined1 local_350 [8];
  undefined1 local_348 [8];
  byte local_340 [8];
  byte local_338 [8];
  undefined1 local_330 [8];
  uint local_328;
  uint local_320;
  char local_31c;
  byte local_31b;
  byte local_31a;
  byte local_319;
  byte local_318;
  uint local_314;
  uint local_310;
  ulonglong local_308;
  undefined4 local_300;
  int *local_2f8;
  int local_2f0 [2];
  int local_2e8 [2];
  int local_2e0 [2];
  int local_2d8 [2];
  int local_2d0 [2];
  int local_2c8;
  ulonglong local_2c0;
  longlong local_2b8;
  longlong local_2b0;
  longlong local_2a8;
  longlong local_2a0;
  longlong *local_298;
  longlong *local_290;
  ulonglong local_288;
  undefined8 *******local_280;
  ulonglong local_278;
  longlong local_270;
  longlong local_268;
  undefined1 local_260 [24];
  undefined1 local_248 [56];
  undefined8 local_210;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_208 [16];
  undefined1 local_1f8 [240];
  byte *******local_108;
  byte ******ppppppbStack_100;
  byte ******local_f8;
  byte ******ppppppbStack_f0;
  undefined8 *******local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  undefined8 *******local_c8;
  undefined8 uStack_c0;
  longlong local_b8;
  ulonglong local_b0;
  longlong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong local_90;
  byte *******local_88;
  byte ******ppppppbStack_80;
  byte ******local_78;
  byte ******ppppppbStack_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_388;
  local_2f8 = param_3;
  local_2c8 = param_2;
  local_328 = 0;
  pbVar20 = *(byte **)(param_1 + 0x48);
  pbVar1 = *(byte **)(param_1 + 0x40);
  uVar9 = (longlong)pbVar20 - (longlong)pbVar1;
  piVar3 = local_368;
  while (local_368 = piVar3, 1 < uVar9) {
    bVar5 = *pbVar1;
    local_358 = -((char)bVar5 >> 7);
    local_31b = bVar5 >> 6 & 1;
    local_31a = bVar5 >> 5 & 1;
    local_319 = bVar5 >> 4 & 1;
    uVar30 = bVar5 & 0xf;
    local_318 = -((char)*(byte *)((longlong)pbVar1 + 1) >> 7);
    local_310 = *(byte *)((longlong)pbVar1 + 1) & 0x7f;
    iVar8 = 0;
    if (local_310 == 0x7f) {
      iVar8 = 8;
    }
    iVar7 = 2;
    if (local_310 == 0x7e) {
      iVar7 = 4;
    }
    local_320 = iVar8 + iVar7 + (uint)local_318 * 4;
    local_31c = local_358;
    local_314 = uVar30;
    if ((ulonglong)((longlong)pbVar20 - (longlong)pbVar1) < (ulonglong)local_320) break;
    local_368._1_7_ = (uint7)((ulonglong)piVar3 >> 8);
    if ((((local_31b != 0) && (*(char *)(param_1 + 0x265) == '\0')) || (local_31a != 0)) ||
       (local_319 != 0)) {
      local_368 = (int *)((ulonglong)local_368._1_7_ << 8);
      FUN_1e5dd0ad9c0(param_1,0x3ea,&DAT_1e5dd3e5270,
                      *(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40));
      return;
    }
    if (local_310 < 0x7e) {
      uVar9 = (ulonglong)(int)local_310;
      lVar10 = 2;
      lVar23 = 3;
      lVar24 = 4;
      lVar28 = 5;
    }
    else if (local_310 == 0x7e) {
      uVar9 = (ulonglong)CONCAT11(*(byte *)((longlong)pbVar1 + 2),*(byte *)((longlong)pbVar1 + 3));
      lVar10 = 4;
      lVar23 = 5;
      lVar24 = 6;
      lVar28 = 7;
    }
    else {
      if (local_310 != 0x7f) {
        return;
      }
      uVar9 = CONCAT71(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(*(byte *)((longlong)
                                                                                       pbVar1 + 2),
                                                                             *(byte *)((longlong)
                                                                                       pbVar1 + 3)),
                                                                    *(byte *)((longlong)pbVar1 + 4))
                                                           ,*(byte *)((longlong)pbVar1 + 5)),
                                                  *(byte *)((longlong)pbVar1 + 6)),
                                         *(byte *)((longlong)pbVar1 + 7)),
                                *(byte *)((longlong)pbVar1 + 8)),*(byte *)((longlong)pbVar1 + 9));
      lVar10 = 10;
      lVar23 = 0xb;
      lVar24 = 0xc;
      lVar28 = 0xd;
    }
    if (local_318 == 0) {
      local_300 = 0;
    }
    else {
      local_300 = CONCAT13(*(byte *)((longlong)pbVar1 + lVar28),
                           CONCAT12(*(byte *)((longlong)pbVar1 + lVar24),
                                    CONCAT11(*(byte *)((longlong)pbVar1 + lVar23),
                                             *(byte *)((longlong)pbVar1 + lVar10))));
    }
    if (0x8000000000000000 < uVar9) {
      return;
    }
    uVar31 = (ulonglong)local_320;
    if ((ulonglong)(*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40)) < uVar31 + uVar9)
    {
      *(ulonglong *)(param_1 + 0x58) = uVar31 + uVar9;
      return;
    }
    *(undefined8 *)(param_1 + 0x58) = 0;
    local_308 = uVar9;
    if ((local_358 == '\0') && (uVar30 - 8 < 3)) {
      local_368 = (int *)((ulonglong)local_368._1_7_ << 8);
      FUN_1e5dd0ad9c0(param_1,0x3ea,&DAT_1e5dd3e52b0,0);
      return;
    }
    if ((local_318 != 0) && (uVar26 = 0, uVar9 != 0)) {
      do {
        pbVar20 = (byte *)(uVar31 + uVar26 + *(longlong *)(param_1 + 0x40));
        *pbVar20 = *pbVar20 ^ *(byte *)((longlong)&local_300 + (ulonglong)((uint)uVar26 & 3));
        uVar26 = uVar26 + 1;
      } while (uVar26 != uVar9);
    }
    lVar10 = *(longlong *)(param_1 + 0x40) + uVar31;
    local_e8 = (undefined8 *******)0x0;
    uStack_e0 = 0;
    if (lVar10 == lVar10 + uVar9) {
      local_d8 = 0;
      local_d0 = 0xf;
      local_e8 = (undefined8 *******)0x0;
    }
    else {
      uVar31 = (lVar10 + uVar9) - lVar10;
      local_d8 = 0;
      local_d0 = 0xf;
      if (0x7fffffffffffffff < uVar31) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (0xf < uVar31) {
        uVar26 = uVar31 | 0xf;
        if (uVar26 < 0x8000000000000000) {
          if (uVar26 < 0x16) {
            uVar26 = 0x16;
          }
          if (uVar26 + 1 < 0x1000) {
            if (uVar26 == 0xffffffffffffffff) {
              local_e8 = (undefined8 *******)0x0;
              local_d0 = uVar26;
            }
            else {
              local_e8 = (undefined8 *******)FUN_1e5dd09bee4();
              local_d0 = uVar26;
            }
            goto LAB_1e5dd0af5e0;
          }
          uVar11 = uVar26 + 0x28;
          if (uVar11 <= uVar26 + 1) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
        }
        else {
          uVar26 = 0x7fffffffffffffff;
          uVar11 = 0x8000000000000027;
        }
        ppppppuVar12 = (undefined8 ******)FUN_1e5dd09bee4(uVar11);
        if (ppppppuVar12 == (undefined8 ******)0x0) goto LAB_1e5dd0b03b9;
        local_e8 = (undefined8 *******)((longlong)ppppppuVar12 + 0x27U & 0xffffffffffffffe0);
        local_e8[-1] = ppppppuVar12;
        local_d0 = uVar26;
      }
LAB_1e5dd0af5e0:
      pppppppuVar17 = &local_e8;
      if (0xf < local_d0) {
        pppppppuVar17 = local_e8;
      }
      FUN_1e5dd16b4d0(pppppppuVar17,lVar10,uVar31);
      local_d8 = uVar31;
      *(undefined1 *)((longlong)pppppppuVar17 + uVar31) = 0;
      uVar31 = (ulonglong)local_320;
    }
    uVar26 = 0;
    if (uVar30 - 1 < 2) {
      if ((bVar5 & 0xf) == 0) goto LAB_1e5dd0afd93;
      *(uint *)(param_1 + 0xd8) = (uint)(uVar30 != 1);
      if ((*(char *)(param_1 + 0x265) == '\0') || (local_31b == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      *(undefined1 *)(param_1 + 0xdc) = uVar4;
      uVar9 = local_308;
      cVar6 = local_31c;
      if (*(longlong *)(param_1 + 0xd0) != 0) {
        local_368 = (int *)((ulonglong)local_368._1_7_ << 8);
        FUN_1e5dd0ad9c0(param_1,0x3ea,&DAT_1e5dd3e5210,0);
        uVar9 = local_308;
        cVar6 = local_31c;
      }
LAB_1e5dd0afdc4:
      if ((cVar6 == '\0') || (*(longlong *)(param_1 + 0xd0) != 0)) {
        plVar2 = (longlong *)(param_1 + 200);
        lVar10 = *plVar2;
        if (*(longlong *)(param_1 + 0xd0) == 0x555555555555555) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d640("list too long");
        }
        local_290 = (longlong *)0x0;
        local_298 = plVar2;
        plVar16 = (longlong *)FUN_1e5dd09bee4(0x30);
        local_290 = plVar16;
        FUN_1e5dcc0f400(plVar16 + 2,&local_e8);
        *(longlong *)(param_1 + 0xd0) = *(longlong *)(param_1 + 0xd0) + 1;
        puVar15 = *(undefined8 **)(lVar10 + 8);
        *plVar16 = lVar10;
        plVar16[1] = (longlong)puVar15;
        local_290 = (longlong *)0x0;
        *(longlong **)(lVar10 + 8) = plVar16;
        *puVar15 = plVar16;
        if (cVar6 == '\0') {
          uStack_a0 = 0;
          local_98 = 0;
          local_90 = 0xf;
          local_a8 = 0;
          local_2d0[0] = 4;
          local_330[0] = 0;
          local_2a0 = 0;
          plVar2 = *(longlong **)(local_2f8 + 0xe);
          if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09d5fc();
          }
          local_368 = local_2d0;
          (**(code **)(*plVar2 + 0x10))(plVar2,&local_a8,&local_2a0,local_330);
          if (0xf < local_90) {
            if (0xfff < local_90 + 1) {
              if (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd0c1ff4(*(longlong *)(local_a8 + -8),local_90 + 0x28);
              }
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        else {
          for (puVar15 = *(undefined8 **)*plVar2; puVar15 != (undefined8 *)*plVar2;
              puVar15 = (undefined8 *)*puVar15) {
            uVar26 = uVar26 + puVar15[4];
          }
          uStack_c0 = 0;
          local_b8 = 0;
          local_b0 = 0xf;
          local_c8 = (undefined8 *******)0x0;
          local_328 = local_328 | 1;
          if (0xf < uVar26) {
            FUN_1e5dcf5da80(&local_c8,uVar26,0);
          }
          local_b8 = 0;
          puVar15 = (undefined8 *)*plVar2;
          lVar10 = local_b8;
          for (puVar18 = (undefined8 *)*puVar15; local_b8 = lVar10, puVar18 != puVar15;
              puVar18 = (undefined8 *)*puVar18) {
            puVar29 = puVar18 + 2;
            if (0xf < (ulonglong)puVar18[5]) {
              puVar29 = (undefined8 *)puVar18[2];
            }
            piVar3 = (int *)puVar18[4];
            if ((int *)(local_b0 - lVar10) < piVar3) {
              local_368 = piVar3;
              FUN_1e5dcf5c720(&local_c8,piVar3,0);
            }
            else {
              local_b8 = (longlong)piVar3 + lVar10;
              pppppppuVar17 = &local_c8;
              if (0xf < local_b0) {
                pppppppuVar17 = local_c8;
              }
              FUN_1e5dd16b4d0(lVar10 + (longlong)pppppppuVar17,puVar29);
              *(undefined1 *)((longlong)piVar3 + lVar10 + (longlong)pppppppuVar17) = 0;
            }
            lVar10 = local_b8;
          }
          iVar8 = *(int *)(param_1 + 0xd8);
          if (*(char *)(param_1 + 0xdc) == '\0') {
            if ((iVar8 != 0) || (cVar6 = FUN_1e5dd0b1ac0(&local_c8), cVar6 != '\0'))
            goto LAB_1e5dd0b0033;
LAB_1e5dd0b0013:
            local_368 = (int *)((ulonglong)local_368 & 0xffffffffffffff00);
            FUN_1e5dd0ad9c0(param_1,0x3ef,&DAT_1e5dd3e52d0,0);
          }
          else {
            if (iVar8 == 4) {
LAB_1e5dd0b0033:
              local_338[0] = 0;
              plVar16 = *(longlong **)(local_2f8 + 0xe);
              local_2d8[0] = iVar8;
              local_2a8 = lVar10;
              if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd09d5fc();
              }
              local_368 = local_2d8;
              pbVar20 = local_338;
              plVar27 = &local_2a8;
              pppppppuVar17 = &local_c8;
            }
            else {
              bVar5 = FUN_1e5dd0b2730(*(undefined8 *)(param_1 + 600),&local_c8,param_1 + 0x268);
              if ((iVar8 == 0) && (cVar6 = FUN_1e5dd0b1ac0(param_1 + 0x268), cVar6 == '\0'))
              goto LAB_1e5dd0b0013;
              local_340[0] = bVar5 ^ 1;
              plVar16 = *(longlong **)(local_2f8 + 0xe);
              local_2e0[0] = iVar8;
              local_2b0 = lVar10;
              if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd09d5fc();
              }
              local_368 = local_2e0;
              pbVar20 = local_340;
              plVar27 = &local_2b0;
              pppppppuVar17 = (undefined8 *******)(param_1 + 0x268);
            }
            (**(code **)(*plVar16 + 0x10))(plVar16,pppppppuVar17,plVar27,pbVar20);
          }
          local_328 = local_328 & 0xfffffffe;
          if (0xf < local_b0) {
            if (0xfff < local_b0 + 1) {
              if (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd0c1ff4(local_c8[-1],local_b0 + 0x28);
              }
            }
            thunk_FUN_1e5dcd2e250();
          }
          FUN_1e5dcc11030(plVar2,*plVar2);
          *(longlong *)*plVar2 = *plVar2;
          *(longlong *)(*plVar2 + 8) = *plVar2;
          *(undefined8 *)(param_1 + 0xd0) = 0;
          *(undefined1 *)(param_1 + 0xdc) = 0;
        }
      }
      else {
        local_368 = local_2f8;
        FUN_1e5dd0b03e0(param_1,*(undefined4 *)(param_1 + 0xd8),&local_e8,
                        *(undefined1 *)(param_1 + 0xdc));
        *(undefined1 *)(param_1 + 0xdc) = 0;
      }
    }
    else {
      if ((bVar5 & 0xf) == 0) {
LAB_1e5dd0afd93:
        cVar6 = local_358;
        if (*(longlong *)(param_1 + 0xd0) == 0) {
          local_368 = (int *)((ulonglong)local_368._1_7_ << 8);
          FUN_1e5dd0ad9c0(param_1,0x3ea,&DAT_1e5dd3e5250,0);
          cVar6 = local_358;
        }
        goto LAB_1e5dd0afdc4;
      }
      if (uVar30 == 9) {
        if (0x7d < local_d8) {
          local_368 = (int *)((ulonglong)local_368._1_7_ << 8);
          FUN_1e5dd0ad9c0(param_1,0x3ea,&DAT_1e5dd3e5230,0);
          if (local_d0 < 0x10) {
            return;
          }
          uVar9 = local_d0 + 1;
          pppppppuVar17 = local_e8;
          if (uVar9 < 0x1000) {
LAB_1e5dd0b02d0:
            thunk_FUN_1e5dcd2e250(pppppppuVar17,uVar9);
            return;
          }
          uVar9 = local_d0 + 0x28;
          pppppppuVar17 = (undefined8 *******)local_e8[-1];
          if ((ulonglong)((longlong)local_e8 + (-8 - (longlong)pppppppuVar17)) < 0x20)
          goto LAB_1e5dd0b02d0;
          goto LAB_1e5dd0b03b9;
        }
        if (*(char *)(param_1 + 0x3b8) != '\0') {
          local_210 = 0;
          local_280 = &local_e8;
          if (0xf < local_d0) {
            local_280 = local_e8;
          }
          local_278 = local_d8;
          local_360 = local_248;
          local_368 = (int *)((ulonglong)local_368._1_7_ << 8);
          FUN_1e5dd0b0c40(param_1,local_260,10,&local_280);
        }
        local_2f0[0] = 2;
        local_350[0] = 0;
        local_288 = local_d8;
        plVar2 = *(longlong **)(local_2f8 + 0xe);
        if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d5fc();
        }
        local_368 = local_2f0;
        (**(code **)(*plVar2 + 0x10))(plVar2,&local_e8,&local_288,local_350);
        uVar9 = local_308;
      }
      else if (uVar30 == 10) {
        LOCK();
        *(undefined1 *)(param_1 + 0x3c0) = 1;
        UNLOCK();
        local_2e8[0] = 3;
        local_348[0] = 0;
        local_2c0 = local_d8;
        plVar2 = *(longlong **)(local_2f8 + 0xe);
        if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d5fc();
        }
        local_368 = local_2e8;
        (**(code **)(*plVar2 + 0x10))(plVar2,&local_e8,&local_2c0,local_348);
        uVar9 = local_308;
      }
      else if (uVar30 == 8) {
        ppppppbStack_100 = (byte ******)0x0;
        local_f8 = (byte ******)0x0;
        ppppppbStack_f0 = (byte ******)0xf;
        local_108 = (byte *******)0x0;
        bVar5 = 0;
        if (uVar9 < 2) {
          uVar25 = 0x3ed;
          puVar22 = &DAT_1e5dd2f8f08;
          if (0xf < DAT_1e5dd2f8f20) {
            puVar22 = _DAT_1e5dd2f8f08;
          }
          FUN_1e5dcc2a700(&local_108,puVar22,DAT_1e5dd2f8f18);
        }
        else {
          uVar25 = CONCAT11(*(undefined1 *)(uVar31 + *(longlong *)(param_1 + 0x40)),
                            *(undefined1 *)
                             ((ulonglong)(local_320 + 1) + *(longlong *)(param_1 + 0x40)));
          if (2 < uVar9) {
            local_88 = (byte *******)0x0;
            ppppppbStack_80 = (byte ******)0x0;
            local_78 = (byte ******)0x0;
            ppppppbStack_70 = (byte ******)0x0;
            if (local_d8 < 2) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc20e30();
            }
            uVar9 = local_d8;
            if (local_d8 - 2 < local_d8) {
              uVar9 = local_d8 - 2;
            }
            pppppppuVar17 = &local_e8;
            if (0xf < local_d0) {
              pppppppuVar17 = local_e8;
            }
            FUN_1e5dcc0ca90(&local_88,(longlong)pppppppuVar17 + 2,uVar9);
            local_328 = local_328 | 2;
            if ((byte ******)0xf < ppppppbStack_f0) {
              if (0xfff < (longlong)ppppppbStack_f0 + 1U) {
                if ((byte *)0x1f < (byte *)((longlong)local_108 + (-8 - (longlong)local_108[-1]))) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dd0c1ff4(local_108[-1],ppppppbStack_f0 + 5);
                }
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_108 = local_88;
            ppppppbStack_100 = ppppppbStack_80;
            local_f8 = local_78;
            ppppppbStack_f0 = ppppppbStack_70;
          }
          pppppppbVar14 = (byte *******)&local_108;
          if ((byte ******)0xf < ppppppbStack_f0) {
            pppppppbVar14 = local_108;
          }
          pppppppbVar19 = (byte *******)&local_108;
          if ((byte ******)0xf < ppppppbStack_f0) {
            pppppppbVar19 = local_108;
          }
          for (; pppppppbVar19 != (byte *******)((longlong)pppppppbVar14 + (longlong)local_f8);
              pppppppbVar19 = (byte *******)((longlong)pppppppbVar19 + 1)) {
            bVar5 = (&DAT_1e5dd1f3700)
                    [((int)uVar26 + 0x10) * 0x10 +
                     (uint)(byte)(&DAT_1e5dd1f3700)[*(byte *)pppppppbVar19]];
            uVar26 = (ulonglong)bVar5;
            if (bVar5 == 1) goto LAB_1e5dd0af8d9;
          }
          if (bVar5 != 0) {
LAB_1e5dd0af8d9:
            uVar25 = 0x3ef;
            puVar15 = &DAT_1e5dd3e52d0;
            if (0xf < DAT_1e5dd3e52e8) {
              puVar15 = DAT_1e5dd3e52d0;
            }
            FUN_1e5dcc2a700(&local_108,puVar15,DAT_1e5dd3e52e0);
          }
          if ((((uVar25 < 1000) || (uVar25 == 0x3ec)) || (uVar25 == 0x3ee)) ||
             ((ushort)(uVar25 - 0x3f6) < 0x7c2)) {
            FUN_1e5dcc79690(local_208,1);
            puVar15 = &DAT_1e5dd3e52f0;
            if (0xf < DAT_1e5dd3e5308) {
              puVar15 = DAT_1e5dd3e52f0;
            }
            uVar13 = FUN_1e5dcc37980(local_1f8,puVar15,DAT_1e5dd3e5300);
            uVar13 = FUN_1e5dcc35af0(uVar13,&DAT_1e5dd2477b0);
            FUN_1e5dd0ad7b0(uVar13,uVar25);
            pppppppbVar14 = (byte *******)FUN_1e5dcf61730(local_208,local_68);
            if (&local_108 != (byte ********)pppppppbVar14) {
              if ((byte ******)0xf < ppppppbStack_f0) {
                ppppppbVar21 = (byte ******)((longlong)ppppppbStack_f0 + 1);
                pppppppbVar19 = local_108;
                if ((byte ******)0xfff < ppppppbVar21) {
                  ppppppbVar21 = ppppppbStack_f0 + 5;
                  pppppppbVar19 = (byte *******)local_108[-1];
                  if ((byte *)0x1f < (byte *)((longlong)local_108 + (-8 - (longlong)pppppppbVar19)))
                  goto LAB_1e5dd0b037a;
                }
                thunk_FUN_1e5dcd2e250(pppppppbVar19,ppppppbVar21);
              }
              local_108 = (byte *******)*pppppppbVar14;
              ppppppbStack_100 = pppppppbVar14[1];
              local_f8 = pppppppbVar14[2];
              ppppppbStack_f0 = pppppppbVar14[3];
              pppppppbVar14[2] = (byte ******)0x0;
              pppppppbVar14[3] = (byte ******)0xf;
              *(undefined1 *)pppppppbVar14 = 0;
            }
            if (0xf < local_50) {
              if (0xfff < local_50 + 1) {
                ppppppbVar21 = (byte ******)(local_50 + 0x28);
                pppppppbVar19 = *(byte ********)(local_68[0] + -8);
                if (0x1f < (local_68[0] - (longlong)pppppppbVar19) - 8U) {
LAB_1e5dd0b037a:
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dd0c1ff4(pppppppbVar19,ppppppbVar21);
                }
              }
              thunk_FUN_1e5dcd2e250();
            }
            uVar25 = 0x3ea;
            std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
            _vbase_destructor_(local_208);
          }
        }
        uVar4 = 0;
        if (*(int *)(param_1 + 0x138) == 0) {
          if (*(ushort *)(param_1 + 0x240) == uVar25) {
            puVar15 = (undefined8 *)FUN_1e5dd0b0680(param_1);
            pppppppbVar14 = (byte *******)&local_108;
            if ((byte ******)0xf < ppppppbStack_f0) {
              pppppppbVar14 = local_108;
            }
            puVar18 = puVar15;
            if (0xf < (ulonglong)puVar15[3]) {
              puVar18 = (undefined8 *)*puVar15;
            }
            if (((byte ******)puVar15[2] == local_f8) &&
               (iVar8 = memcmp(puVar18,pppppppbVar14,(size_t)puVar15[2]), iVar8 == 0)) {
              lVar23 = *(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40);
              FUN_1e5dd0adbb0(param_1);
              lVar10 = param_1 + 0x1f0;
              local_268 = lVar10;
              iVar8 = FUN_1e5dd0a02c8(lVar10);
              if (iVar8 != 0) goto LAB_1e5dd0b0390;
              iVar8 = *(int *)(param_1 + 0x23c);
              if (iVar8 == 0x7fffffff) goto LAB_1e5dd0b0380;
              if ((byte ********)(param_1 + 0x1d0) != &local_108) {
                pppppppbVar14 = (byte *******)&local_108;
                if ((byte ******)0xf < ppppppbStack_f0) {
                  pppppppbVar14 = local_108;
                }
                FUN_1e5dcc2a700((byte *******)(param_1 + 0x1d0),pppppppbVar14,local_f8);
              }
              FUN_1e5dd0a02d0(lVar10);
              goto LAB_1e5dd0afc8c;
            }
          }
        }
        else {
          lVar10 = param_1 + 0x140;
          local_2b8 = lVar10;
          iVar8 = FUN_1e5dd0a02c8(lVar10);
          if (iVar8 != 0) {
LAB_1e5dd0b0390:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0a0268(5);
          }
          iVar8 = *(int *)(param_1 + 0x18c);
          if (iVar8 == 0x7fffffff) {
LAB_1e5dd0b0380:
            *(int *)(lVar10 + 0x4c) = iVar8 + -1;
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0a0268(6);
          }
          if (*(int *)(param_1 + 0x138) != 0) {
            LOCK();
            *(undefined4 *)(param_1 + 0x138) = 0;
            UNLOCK();
          }
          FUN_1e5dd0a02d0(local_2b8);
          FUN_1e5dd0b0a30(param_1,uVar25,&local_108);
          FUN_1e5dd0b1b20(param_1,2);
          lVar23 = *(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40);
          FUN_1e5dd0adbb0(param_1);
          lVar10 = param_1 + 0x1f0;
          local_270 = lVar10;
          iVar8 = FUN_1e5dd0a02c8(lVar10);
          if (iVar8 != 0) goto LAB_1e5dd0b0390;
          iVar8 = *(int *)(param_1 + 0x23c);
          if (iVar8 == 0x7fffffff) goto LAB_1e5dd0b0380;
          if ((byte ********)(param_1 + 0x1d0) != &local_108) {
            pppppppbVar14 = (byte *******)&local_108;
            if ((byte ******)0xf < ppppppbStack_f0) {
              pppppppbVar14 = local_108;
            }
            FUN_1e5dcc2a700((byte *******)(param_1 + 0x1d0),pppppppbVar14,local_f8);
          }
          FUN_1e5dd0a02d0(lVar10);
          uVar4 = 1;
LAB_1e5dd0afc8c:
          LOCK();
          *(ushort *)(param_1 + 0x240) = uVar25;
          UNLOCK();
          LOCK();
          *(longlong *)(param_1 + 0x248) = lVar23;
          UNLOCK();
          LOCK();
          *(undefined1 *)(param_1 + 0x250) = uVar4;
          UNLOCK();
          FUN_1e5dd0b1930(param_1,1);
          LOCK();
          *(undefined1 *)(param_1 + 0x358) = 0;
          UNLOCK();
        }
        uVar9 = local_308;
        if ((byte ******)0xf < ppppppbStack_f0) {
          if (0xfff < (longlong)ppppppbStack_f0 + 1U) {
            if ((byte *)0x1f < (byte *)((longlong)local_108 + (-8 - (longlong)local_108[-1]))) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(local_108[-1],ppppppbStack_f0 + 5);
            }
          }
          thunk_FUN_1e5dcd2e250();
          uVar9 = local_308;
        }
      }
      else {
        local_368 = (int *)((ulonglong)local_368._1_7_ << 8);
        FUN_1e5dd0ad9c0(param_1,0x3ea,&DAT_1e5dd2f8ee8,
                        *(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40));
      }
    }
    lVar10 = *(longlong *)(param_1 + 0x40);
    lVar23 = (ulonglong)local_320 + lVar10 + uVar9;
    if (lVar10 != lVar23) {
      lVar24 = *(longlong *)(param_1 + 0x48) - lVar23;
      FUN_1e5dd16b4d0(lVar10,lVar23,lVar24);
      *(longlong *)(param_1 + 0x48) = lVar24 + lVar10;
    }
    if (0xf < local_d0) {
      uVar9 = local_d0 + 1;
      pppppppuVar17 = local_e8;
      if (0xfff < uVar9) {
        uVar9 = local_d0 + 0x28;
        pppppppuVar17 = (undefined8 *******)local_e8[-1];
        if (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)pppppppuVar17))) {
LAB_1e5dd0b03b9:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4();
        }
      }
      thunk_FUN_1e5dcd2e250(pppppppuVar17,uVar9);
    }
    pbVar20 = *(byte **)(param_1 + 0x48);
    pbVar1 = *(byte **)(param_1 + 0x40);
    piVar3 = local_368;
    uVar9 = (longlong)pbVar20 - (longlong)pbVar1;
  }
  if (local_2c8 != 0) {
    if (pbVar1 != pbVar20) {
      *(byte **)(param_1 + 0x48) = pbVar1;
    }
    if (*(int *)(param_1 + 0x138) == 0) {
      FUN_1e5dd0adbb0(param_1);
      FUN_1e5dd0b1930(param_1,1);
    }
    else if (*(int *)(param_1 + 0x138) != 1) {
      local_368 = (int *)((ulonglong)piVar3 & 0xffffffffffffff00);
      FUN_1e5dd0adc20(param_1,0x3ee,&DAT_1e5dd3e5290,0);
    }
  }
  return;
}

