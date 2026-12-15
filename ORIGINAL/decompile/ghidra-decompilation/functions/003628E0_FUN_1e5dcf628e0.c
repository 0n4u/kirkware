/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf628e0
 * RVA: 0x3628E0
 * Ghidra symbol: FUN_1e5dcf628e0
 * Signature: undefined FUN_1e5dcf628e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong *
FUN_1e5dcf628e0(longlong *param_1,undefined8 param_2,byte ******param_3,byte ******param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *****pppppbVar4;
  byte *****pppppbVar5;
  undefined8 *****pppppuVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  byte ******ppppppbVar11;
  undefined8 *puVar12;
  undefined8 ******ppppppuVar13;
  byte *pbVar14;
  byte ******ppppppbVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 *puVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined1 auStack_338 [32];
  undefined1 local_318;
  uint local_308;
  longlong *local_300;
  byte *****local_2f8;
  byte *****local_2f0;
  undefined8 *local_2e8;
  uint uStack_2e0;
  longlong *local_2c8;
  undefined8 local_2c0;
  undefined *local_2b8 [2];
  undefined1 local_2a8 [124];
  undefined4 local_22c;
  undefined **local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined1 local_1d0;
  longlong *local_1c8;
  byte *****local_1c0;
  undefined8 uStack_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  byte *****local_1a0;
  undefined8 uStack_198;
  ulonglong local_190;
  ulonglong local_188;
  undefined8 *****local_180;
  longlong lStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  char local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_338;
  local_308 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_300 = param_1;
  local_2f8 = (byte *****)param_4;
  local_2f0 = (byte *****)param_3;
  local_1c8 = param_1;
  lVar9 = FUN_1e5dd09bee4(0x60);
  *(longlong *)lVar9 = lVar9;
  *(longlong *)(lVar9 + 8) = lVar9;
  *(longlong *)(lVar9 + 0x10) = lVar9;
  *(undefined2 *)(lVar9 + 0x18) = 0x101;
  *param_1 = lVar9;
  local_2b8[0] = &DAT_1e5dd2629d0;
  local_220 = 0;
  local_218 = 0;
  local_210 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  uVar23 = 0x11;
  local_308 = 0x11;
  local_228 = &PTR_LAB_1e5dd1911e8;
  local_22c = 0x78;
  local_2b8[1] = (undefined *)0x0;
  FUN_1e5dcc3b850(&local_228,local_2a8,0);
  *(undefined ***)((longlong)local_2b8 + (longlong)*(int *)(local_2b8[0] + 4)) =
       &PTR_LAB_1e5dd191580;
  *(int *)((longlong)&local_2c0 + (longlong)*(int *)(local_2b8[0] + 4) + 4) =
       *(int *)(local_2b8[0] + 4) + -0x90;
  FUN_1e5dcc6b310(local_2a8,param_2,1);
  uStack_1b8 = 0;
  local_1b0 = 0;
  local_1a8 = 0xf;
  local_1c0 = (byte *****)0x0;
  plVar10 = (longlong *)FUN_1e5dcc86ab0(local_2b8,&local_1c0,10);
  bVar1 = *(byte *)((longlong)*(int *)(*plVar10 + 4) + 0x10 + (longlong)plVar10);
  do {
    if ((bVar1 & 6) != 0) {
      if (0xf < local_1a8) {
        if (0xfff < local_1a8 + 1) {
          if ((byte *)0x1f < (byte *)((longlong)local_1c0 + (-8 - (longlong)local_1c0[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_1c0[-1],local_1a8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1b0 = 0;
      local_1a8 = 0xf;
      local_1c0 = (byte *****)((ulonglong)local_1c0 & 0xffffffffffffff00);
      *(undefined ***)((longlong)local_2b8 + (longlong)*(int *)(local_2b8[0] + 4)) =
           &PTR_LAB_1e5dd191580;
      *(int *)((longlong)&local_2c0 + (longlong)*(int *)(local_2b8[0] + 4) + 4) =
           *(int *)(local_2b8[0] + 4) + -0x90;
      FUN_1e5dcc37310(local_2a8);
      *(undefined ***)((longlong)local_2b8 + (longlong)*(int *)(local_2b8[0] + 4)) =
           &PTR_LAB_1e5dd1911e8;
      *(int *)((longlong)&local_2c0 + (longlong)*(int *)(local_2b8[0] + 4) + 4) =
           *(int *)(local_2b8[0] + 4) + -0x18;
      local_228 = &PTR__scalar_deleting_destructor__1e5dd1911c8;
      std::ios_base::_Ios_base_dtor((ios_base *)&local_228);
      return param_1;
    }
    local_180 = (undefined8 ******)0x0;
    lStack_178 = 0;
    local_170 = 0;
    uStack_168 = 0;
    uVar19 = 5;
    if (local_1b0 < 5) {
      uVar19 = local_1b0;
    }
    ppppppbVar11 = &local_1c0;
    if (0xf < local_1a8) {
      ppppppbVar11 = (byte ******)local_1c0;
    }
    FUN_1e5dcc0ca90(&local_180,ppppppbVar11,uVar19);
    uVar19 = uStack_168;
    pppppuVar6 = local_180;
    uVar23 = uVar23 | 2;
    bVar2 = 0xf < uStack_168;
    ppppppuVar13 = &local_180;
    if (0xf < uStack_168) {
      ppppppuVar13 = (undefined8 ******)local_180;
    }
    local_308 = uVar23;
    if ((local_170 == 5) && (iVar8 = memcmp(ppppppuVar13,"HTTP/",5), iVar8 == 0)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (bVar2) {
      ppppppuVar13 = (undefined8 ******)pppppuVar6;
      if ((0xfff < uVar19 + 1) &&
         (ppppppuVar13 = (undefined8 ******)pppppuVar6[-1],
         0x1f < (ulonglong)((longlong)pppppuVar6 + (-8 - (longlong)ppppppuVar13)))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
      thunk_FUN_1e5dcd2e250(ppppppuVar13);
    }
    uVar24 = local_1a8;
    uVar19 = local_1b0;
    pppppbVar4 = local_1c0;
    if (bVar3) {
      if ((param_3 != (byte ******)0x0) || ((byte ******)local_2f8 != (byte ******)0x0)) {
        bVar2 = 0xf < local_1a8;
        ppppppbVar11 = &local_1c0;
        if (0xf < local_1a8) {
          ppppppbVar11 = (byte ******)local_1c0;
        }
        if (local_1b0 == 0) {
LAB_1e5dcf62bca:
          lVar9 = -1;
        }
        else {
          FUN_1e5dd16b110(local_158,0,0x100);
          pbVar14 = &DAT_1e5dd191590;
          do {
            local_158[*pbVar14] = '\x01';
            pbVar14 = pbVar14 + 1;
          } while (pbVar14 != &DAT_1e5dd191594);
          lVar9 = -1;
          if (uVar19 - 1 != -1) {
            lVar9 = uVar19 - 1;
          }
          ppppppbVar15 = (byte ******)((longlong)ppppppbVar11 + lVar9);
          cVar7 = local_158[*(byte *)ppppppbVar15];
          while (param_1 = local_300, cVar7 != '\0') {
            if (ppppppbVar15 == ppppppbVar11) goto LAB_1e5dcf62bca;
            ppppppbVar15 = (byte ******)((longlong)ppppppbVar15 + -1);
            cVar7 = local_158[*(byte *)ppppppbVar15];
          }
          lVar9 = (longlong)ppppppbVar15 - (longlong)ppppppbVar11;
        }
        uVar16 = uVar19;
        if (lVar9 + 1U < uVar19) {
          uVar16 = lVar9 + 1U;
        }
        if (uVar19 < uVar16) {
          uVar20 = uVar16 - uVar19;
          if (uVar24 - uVar19 < uVar20) {
            local_318 = 0;
            FUN_1e5dcf5dbd0(&local_1c0,uVar20,0,uVar20);
          }
          else {
            ppppppbVar11 = &local_1c0;
            if (bVar2) {
              ppppppbVar11 = (byte ******)pppppbVar4;
            }
            local_1b0 = uVar16;
            FUN_1e5dd16b110((byte *)((longlong)ppppppbVar11 + uVar19),0,uVar20);
            ((byte *)((longlong)ppppppbVar11 + uVar19))[uVar20] = 0;
          }
        }
        else {
          ppppppbVar11 = &local_1c0;
          if (bVar2) {
            ppppppbVar11 = (byte ******)pppppbVar4;
          }
          local_1b0 = uVar16;
          *(byte *)((longlong)ppppppbVar11 + uVar16) = 0;
        }
        if (((byte ******)local_2f0 != (byte ******)0x0) && ((byte ******)local_2f0 != &local_1c0))
        {
          ppppppbVar11 = &local_1c0;
          if (0xf < local_1a8) {
            ppppppbVar11 = (byte ******)local_1c0;
          }
          FUN_1e5dcc2a700(local_2f0,ppppppbVar11,local_1b0);
        }
        uVar19 = local_1b0;
        pppppbVar5 = local_1c0;
        pppppbVar4 = local_2f8;
        uVar23 = local_308;
        if ((byte ******)local_2f8 != (byte ******)0x0) {
          bVar2 = 0xf < local_1a8;
          ppppppbVar11 = &local_1c0;
          if (0xf < local_1a8) {
            ppppppbVar11 = (byte ******)local_1c0;
          }
          if (local_1b0 != 0) {
            FUN_1e5dd16b110(local_158,0,0x100);
            pbVar14 = &DAT_1e5dd191598;
            do {
              local_158[*pbVar14] = '\x01';
              pbVar14 = pbVar14 + 1;
            } while (pbVar14 != &DAT_1e5dd19159a);
            ppppppbVar15 = ppppppbVar11;
            param_1 = local_300;
            uVar23 = local_308;
            if (ppppppbVar11 < (byte ******)((longlong)ppppppbVar11 + uVar19)) {
LAB_1e5dcf62d10:
              if (local_158[*(byte *)ppppppbVar15] == '\0') break;
              if ((longlong)ppppppbVar15 - (longlong)ppppppbVar11 != -1) {
                uVar24 = ((longlong)ppppppbVar15 - (longlong)ppppppbVar11) + 1;
                ppppppbVar11 = &local_1c0;
                if (bVar2) {
                  ppppppbVar11 = (byte ******)pppppbVar5;
                }
                if (uVar24 < uVar19) {
                  FUN_1e5dd16b110(local_158,0,0x100);
                  param_1 = local_300;
                  pbVar14 = &DAT_1e5dd191598;
                  do {
                    local_158[*pbVar14] = '\x01';
                    pbVar14 = pbVar14 + 1;
                  } while (pbVar14 != &DAT_1e5dd19159a);
                  pbVar14 = (byte *)((longlong)ppppppbVar11 + uVar24);
                  uVar23 = local_308;
                  if (pbVar14 < (byte *)((longlong)ppppppbVar11 + uVar19)) {
                    while (local_158[*pbVar14] == '\0') {
                      pbVar14 = pbVar14 + 1;
                      if ((byte *)((longlong)ppppppbVar11 + uVar19) <= pbVar14)
                      goto LAB_1e5dcf62e17;
                    }
                    if ((longlong)pbVar14 - (longlong)ppppppbVar11 != -1) {
                      uVar24 = ((longlong)pbVar14 - (longlong)ppppppbVar11) + 1;
                      if (uVar19 < uVar24) {
                        uVar24 = uVar19;
                      }
                      ppppppbVar11 = &local_1c0;
                      if (bVar2) {
                        ppppppbVar11 = (byte ******)pppppbVar5;
                      }
                      uVar19 = uVar19 - uVar24;
                      FUN_1e5dd16b4d0(ppppppbVar11,(byte *)((longlong)ppppppbVar11 + uVar24),
                                      uVar19 + 1);
                      uVar23 = local_308;
                      local_1b0 = uVar19;
                      if ((byte ******)pppppbVar4 != &local_1c0) {
                        ppppppbVar11 = &local_1c0;
                        if (0xf < local_1a8) {
                          ppppppbVar11 = (byte ******)local_1c0;
                        }
                        FUN_1e5dcc2a700(pppppbVar4,ppppppbVar11,uVar19);
                        uVar23 = local_308;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_1e5dcf62e17:
      lVar9 = *param_1;
      FUN_1e5dcd0b010(param_1,param_1,*(undefined8 *)(lVar9 + 8));
      *(longlong *)(lVar9 + 8) = lVar9;
      *(longlong *)lVar9 = lVar9;
      *(longlong *)(lVar9 + 0x10) = lVar9;
      param_1[1] = 0;
    }
    uVar19 = local_1b0;
    pppppbVar4 = local_1c0;
    if (local_1b0 != 0) {
      bVar2 = 0xf < local_1a8;
      ppppppbVar11 = &local_1c0;
      if (0xf < local_1a8) {
        ppppppbVar11 = (byte ******)local_1c0;
      }
      if ((local_1b0 == 0) || (lVar9 = FUN_1e5dd16bb50(ppppppbVar11,0x3a,local_1b0), lVar9 == 0)) {
        uVar24 = 0xffffffffffffffff;
      }
      else {
        uVar24 = lVar9 - (longlong)ppppppbVar11;
      }
      if (uVar24 != 0xffffffffffffffff) {
        uVar16 = uVar24 + 1;
        local_1a0 = (byte *****)0x0;
        uStack_198 = 0;
        local_190 = 0;
        local_188 = 0;
        if (uVar19 < uVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        lVar17 = uVar19 - uVar16;
        lVar9 = -1;
        if (lVar17 != -1) {
          lVar9 = lVar17;
        }
        ppppppbVar11 = &local_1c0;
        if (bVar2) {
          ppppppbVar11 = (byte ******)pppppbVar4;
        }
        FUN_1e5dcc0ca90(&local_1a0,(byte *)((longlong)ppppppbVar11 + uVar16),lVar9);
        uVar19 = local_190;
        local_308 = uVar23 | 4;
        bVar2 = 0xf < local_188;
        ppppppbVar11 = &local_1a0;
        if (0xf < local_188) {
          ppppppbVar11 = (byte ******)local_1a0;
        }
        if (local_190 != 0) {
          FUN_1e5dd16b110(local_158,0,0x100);
          pbVar14 = &DAT_1e5dd191598;
          do {
            local_158[*pbVar14] = '\x01';
            pbVar14 = pbVar14 + 1;
          } while (pbVar14 != &DAT_1e5dd19159a);
          for (ppppppbVar15 = ppppppbVar11;
              ppppppbVar15 < (byte ******)((longlong)ppppppbVar11 + uVar19);
              ppppppbVar15 = (byte ******)((longlong)ppppppbVar15 + 1)) {
            if (local_158[*(byte *)ppppppbVar15] == '\0') {
              uVar16 = (longlong)ppppppbVar15 - (longlong)ppppppbVar11;
              goto LAB_1e5dcf62f90;
            }
          }
        }
        uVar16 = 0xffffffffffffffff;
LAB_1e5dcf62f90:
        if (uVar19 < uVar16) {
          uVar16 = uVar19;
        }
        ppppppbVar11 = &local_1a0;
        if (bVar2) {
          ppppppbVar11 = (byte ******)local_1a0;
        }
        uVar19 = uVar19 - uVar16;
        FUN_1e5dd16b4d0(ppppppbVar11,(byte *)((longlong)ppppppbVar11 + uVar16),uVar19 + 1);
        uVar16 = local_188;
        bVar2 = 0xf < local_188;
        ppppppbVar11 = &local_1a0;
        if (0xf < local_188) {
          ppppppbVar11 = (byte ******)local_1a0;
        }
        local_190 = uVar19;
        if (uVar19 == 0) {
LAB_1e5dcf63072:
          lVar9 = -1;
        }
        else {
          FUN_1e5dd16b110(local_158,0,0x100);
          pbVar14 = &DAT_1e5dd191590;
          do {
            local_158[*pbVar14] = '\x01';
            pbVar14 = pbVar14 + 1;
          } while (pbVar14 != &DAT_1e5dd191594);
          lVar9 = -1;
          if (uVar19 - 1 != -1) {
            lVar9 = uVar19 - 1;
          }
          ppppppbVar15 = (byte ******)((longlong)ppppppbVar11 + lVar9);
          cVar7 = local_158[*(byte *)ppppppbVar15];
          while (cVar7 != '\0') {
            if (ppppppbVar15 == ppppppbVar11) goto LAB_1e5dcf63072;
            ppppppbVar15 = (byte ******)((longlong)ppppppbVar15 + -1);
            cVar7 = local_158[*(byte *)ppppppbVar15];
          }
          lVar9 = (longlong)ppppppbVar15 - (longlong)ppppppbVar11;
        }
        uVar20 = uVar19;
        if (lVar9 + 1U < uVar19) {
          uVar20 = lVar9 + 1U;
        }
        if (uVar19 < uVar20) {
          uVar21 = uVar20 - uVar19;
          if (uVar16 - uVar19 < uVar21) {
            local_318 = 0;
            FUN_1e5dcf5dbd0(&local_1a0,uVar21,0,uVar21);
          }
          else {
            ppppppbVar11 = &local_1a0;
            if (bVar2) {
              ppppppbVar11 = (byte ******)local_1a0;
            }
            local_190 = uVar20;
            FUN_1e5dd16b110((byte *)((longlong)ppppppbVar11 + uVar19),0,uVar21);
            ((byte *)((longlong)ppppppbVar11 + uVar19))[uVar21] = 0;
          }
        }
        else {
          ppppppbVar11 = &local_1a0;
          if (bVar2) {
            ppppppbVar11 = (byte ******)local_1a0;
          }
          local_190 = uVar20;
          *(byte *)((longlong)ppppppbVar11 + uVar20) = 0;
        }
        local_180 = (undefined8 ******)0x0;
        lStack_178 = 0;
        local_170 = 0;
        uStack_168 = 0;
        if (local_1b0 < uVar24) {
          uVar24 = local_1b0;
        }
        ppppppbVar11 = &local_1c0;
        if (0xf < local_1a8) {
          ppppppbVar11 = (byte ******)local_1c0;
        }
        FUN_1e5dcc0ca90(&local_180,ppppppbVar11,uVar24);
        param_1 = local_300;
        uVar23 = local_308 | 8;
        local_2e8 = (undefined8 *)((undefined8 *)*local_300)[1];
        uStack_2e0 = 0;
        cVar7 = *(char *)((longlong)local_2e8 + 0x19);
        local_308 = uVar23;
        puVar12 = (undefined8 *)*local_300;
        puVar22 = local_2e8;
        while (cVar7 == '\0') {
          local_2e8 = puVar22;
          cVar7 = FUN_1e5dcf60260(param_1,puVar22 + 4,&local_180);
          if (cVar7 == '\0') {
            puVar18 = (undefined8 *)*puVar22;
          }
          else {
            puVar18 = (undefined8 *)puVar22[2];
            puVar22 = puVar12;
          }
          uStack_2e0 = (uint)(cVar7 == '\0');
          puVar12 = puVar22;
          puVar22 = puVar18;
          cVar7 = *(char *)((longlong)puVar18 + 0x19);
        }
        if ((*(char *)((longlong)puVar12 + 0x19) != '\0') ||
           (cVar7 = FUN_1e5dcf60260(param_1,&local_180,puVar12 + 4), cVar7 != '\0')) {
          if (param_1[1] == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc2d740();
          }
          lVar9 = *param_1;
          local_2c8 = param_1;
          local_2c0 = 0;
          plVar10 = (longlong *)FUN_1e5dd09bee4(0x60);
          plVar10[6] = 0;
          plVar10[7] = 0;
          plVar10[4] = (longlong)local_180;
          plVar10[5] = lStack_178;
          *(undefined4 *)(plVar10 + 6) = (undefined4)local_170;
          *(undefined4 *)((longlong)plVar10 + 0x34) = local_170._4_4_;
          *(undefined4 *)(plVar10 + 7) = (undefined4)uStack_168;
          *(undefined4 *)((longlong)plVar10 + 0x3c) = uStack_168._4_4_;
          local_170 = 0;
          uStack_168 = 0xf;
          local_180 = (undefined8 *****)((ulonglong)local_180 & 0xffffffffffffff00);
          plVar10[8] = 0;
          plVar10[9] = 0;
          plVar10[10] = 0;
          plVar10[0xb] = 0xf;
          *(undefined1 *)(plVar10 + 8) = 0;
          *plVar10 = lVar9;
          plVar10[1] = lVar9;
          plVar10[2] = lVar9;
          *(undefined2 *)(plVar10 + 3) = 0;
          local_2c0 = 0;
          puVar12 = (undefined8 *)FUN_1e5dcc2e560(param_1,&local_2e8,plVar10);
        }
        if ((byte ******)(puVar12 + 8) != &local_1a0) {
          ppppppbVar11 = &local_1a0;
          if (0xf < local_188) {
            ppppppbVar11 = (byte ******)local_1a0;
          }
          FUN_1e5dcc2a700(puVar12 + 8,ppppppbVar11,local_190);
        }
        if (0xf < uStack_168) {
          if (0xfff < uStack_168 + 1) {
            if (0x1f < (ulonglong)((longlong)local_180 + (-8 - (longlong)local_180[-1]))) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(local_180[-1],uStack_168 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < local_188) {
          if (0xfff < local_188 + 1) {
            if ((byte *)0x1f < (byte *)((longlong)local_1a0 + (-8 - (longlong)local_1a0[-1]))) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(local_1a0[-1],local_188 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
    }
    plVar10 = (longlong *)FUN_1e5dcc86ab0(local_2b8,&local_1c0,10);
    bVar1 = *(byte *)((longlong)*(int *)(*plVar10 + 4) + 0x10 + (longlong)plVar10);
    param_3 = (byte ******)local_2f0;
  } while( true );
  ppppppbVar15 = (byte ******)((longlong)ppppppbVar15 + 1);
  if ((byte ******)((longlong)ppppppbVar11 + uVar19) <= ppppppbVar15) goto LAB_1e5dcf62e17;
  goto LAB_1e5dcf62d10;
}

