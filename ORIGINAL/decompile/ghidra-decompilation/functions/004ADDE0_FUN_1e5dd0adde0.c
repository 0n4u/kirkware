/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0adde0
 * RVA: 0x4ADDE0
 * Ghidra symbol: FUN_1e5dd0adde0
 * Signature: undefined FUN_1e5dd0adde0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1e5dd0adde0(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
               undefined4 param_5)

{
  undefined8 **ppuVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  byte *******pppppppbVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined1 auStack_448 [32];
  byte ******local_428;
  ulonglong *local_420;
  ulonglong *local_418;
  undefined4 local_410;
  undefined4 local_408;
  byte *****local_3f8;
  undefined8 local_3f0;
  undefined8 *local_3e8;
  undefined4 local_3e0;
  undefined4 local_3dc;
  uint local_3d8;
  undefined8 *local_3d0;
  undefined8 *local_3c8;
  byte *****local_3c0;
  undefined8 local_3b8;
  longlong local_3b0;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_3a8 [16];
  undefined1 local_398 [32];
  longlong *local_378;
  longlong *local_370;
  longlong *local_358;
  longlong *local_350;
  ulonglong local_320;
  undefined1 local_2a8 [40];
  byte ******local_280;
  undefined8 uStack_278;
  longlong local_270;
  ulonglong local_268;
  ulonglong local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  ulonglong uStack_248;
  undefined1 local_240;
  undefined7 uStack_23f;
  undefined8 local_230;
  ulonglong uStack_228;
  ulonglong local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  ulonglong uStack_208;
  ulonglong local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  ulonglong uStack_1e8;
  ulonglong local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  ulonglong uStack_1c8;
  ulonglong local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  ulonglong uStack_1a8;
  ulonglong local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  ulonglong local_188;
  longlong local_180 [5];
  char local_158 [4];
  int local_154;
  undefined1 local_150 [32];
  undefined8 *local_130;
  undefined8 local_128;
  undefined1 local_120 [32];
  undefined1 local_100 [40];
  undefined1 local_d8 [8];
  longlong local_d0;
  ulonglong local_b8;
  longlong local_b0 [2];
  undefined1 local_a0;
  undefined7 uStack_9f;
  undefined8 local_90;
  ulonglong local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_70;
  ulonglong local_68;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_448;
  local_3e0 = param_5;
  uVar16 = 0;
  local_3d8 = 0;
  lVar2 = param_1 + 0xe8;
  local_3e8 = param_2;
  local_3d0 = param_2;
  local_3c8 = param_3;
  local_3b8 = param_4;
  local_3b0 = lVar2;
  iVar5 = FUN_1e5dd0a02c8(lVar2);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x134) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x134) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  uStack_278 = 0;
  local_270 = 0;
  local_268 = 0xf;
  local_280 = (byte ******)0x0;
  uStack_1f8 = 0;
  local_1f0 = 0;
  uStack_1e8 = 0xf;
  local_200 = 0;
  uStack_218 = 0;
  local_210 = 0;
  uStack_208 = 0xf;
  local_220 = 0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  uStack_1c8 = 0xf;
  local_1e0 = 0;
  FUN_1e5dcc0f400(&local_240,param_3);
  uStack_258 = 0;
  local_250 = 0;
  uStack_248 = 0xf;
  local_260 = 0;
  local_3f8 = (byte *****)0x0;
  local_3f0 = 0;
  local_3f8 = (byte *****)FUN_1e5dd09bee4(0x60);
  *local_3f8 = (byte ****)local_3f8;
  local_3f8[1] = (byte ****)local_3f8;
  local_3f8[2] = (byte ****)local_3f8;
  *(undefined2 *)(local_3f8 + 3) = 0x101;
  uStack_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0xf;
  local_1c0 = 0;
  local_420 = &local_260;
  local_428 = &local_3f8;
  FUN_1e5dd0acc80(local_158,0,0,&local_1c0);
  if (0xf < uStack_1a8) {
    if (0xfff < uStack_1a8 + 1) {
      if (0x1f < (local_1c0 - *(longlong *)(local_1c0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_1c0 - 8),uStack_1a8 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar17 = uVar16;
  if (0xf < uStack_248) {
    if (0xfff < uStack_248 + 1) {
      if (0x1f < (local_260 - *(longlong *)(local_260 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_260 - 8),uStack_248 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  do {
    local_420 = (ulonglong *)&local_3dc;
    local_428 = (byte ******)&local_1e0;
    cVar4 = FUN_1e5dd0b7d00(&local_240,&local_280,&local_200,&local_220);
    if (cVar4 == '\0') {
      FUN_1e5dcc79690(local_3a8,1);
      uVar8 = FUN_1e5dcc35af0(local_398,"Could not parse url: \'");
      puVar7 = local_3c8;
      if (0xf < (ulonglong)local_3c8[3]) {
        puVar7 = (undefined8 *)*local_3c8;
      }
      uVar8 = FUN_1e5dcc37980(uVar8,puVar7,local_3c8[2]);
      FUN_1e5dcc35af0(uVar8,&DAT_1e5dd275e24);
      local_3c0 = (byte *****)&local_3f8;
      local_180[1] = 0;
      local_180[2] = 0;
      local_180[3] = 0xf;
      local_180[0] = 0;
      local_3f8 = (byte *****)0x0;
      local_3f0 = 0;
      local_3f8 = (byte *****)FUN_1e5dd09bee4(0x60);
      *local_3f8 = (byte ****)local_3f8;
      local_3f8[1] = (byte ****)local_3f8;
      local_3f8[2] = (byte ****)local_3f8;
      *(undefined2 *)(local_3f8 + 3) = 0x101;
      uStack_1b8 = 0;
      local_1b0 = 0;
      uStack_1a8 = 0xf;
      local_1c0 = 0;
      local_3d8 = uVar16 | 8;
      local_1a0 = 0;
      uStack_198 = 0;
      if ((((byte)local_320 & 0x22) == 2) || (*local_350 == 0)) {
        if (((local_320 & 4) == 0) && (*local_358 != 0)) {
          lVar10 = *local_378;
        }
        else {
          lVar10 = 0;
        }
      }
      else {
        lVar10 = *local_370;
      }
      if (lVar10 != 0) {
        FUN_1e5dcc2a700(&local_1c0);
      }
      puVar7 = local_3e8;
      local_420 = (ulonglong *)local_180;
      local_428 = &local_3f8;
      FUN_1e5dd0acc80(local_3e8,0,0,&local_1c0);
      if (0xf < uStack_1a8) {
        if (0xfff < uStack_1a8 + 1) {
          if (0x1f < (local_1c0 - *(longlong *)(local_1c0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_1c0 - 8),uStack_1a8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < (ulonglong)local_180[3]) {
        if (0xfff < local_180[3] + 1U) {
          if (0x1f < (local_180[0] - *(longlong *)(local_180[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_180[0] + -8),local_180[3] + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
                (local_3a8);
      FUN_1e5dd0a7ca0(local_158);
      if (0xf < uStack_228) {
        if (0xfff < uStack_228 + 1) {
          lVar10 = *(longlong *)(CONCAT71(uStack_23f,local_240) + -8);
          if (0x1f < (CONCAT71(uStack_23f,local_240) - lVar10) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar10,uStack_228 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_230 = 0;
      uStack_228 = 0xf;
      local_240 = 0;
      if (0xf < uStack_1c8) {
        if (0xfff < uStack_1c8 + 1) {
          if (0x1f < (local_1e0 - *(longlong *)(local_1e0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_1e0 - 8),uStack_1c8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1d0 = 0;
      uStack_1c8 = 0xf;
      local_1e0 = local_1e0 & 0xffffffffffffff00;
      if (0xf < uStack_208) {
        if (0xfff < uStack_208 + 1) {
          if (0x1f < (local_220 - *(longlong *)(local_220 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_220 - 8),uStack_208 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_210 = 0;
      uStack_208 = 0xf;
      local_220 = local_220 & 0xffffffffffffff00;
      if (0xf < uStack_1e8) {
        if (0xfff < uStack_1e8 + 1) {
          if (0x1f < (local_200 - *(longlong *)(local_200 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_200 - 8),uStack_1e8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1f0 = 0;
      uStack_1e8 = 0xf;
      local_200 = local_200 & 0xffffffffffffff00;
      if (0xf < local_268) {
        if (0xfff < local_268 + 1) {
          if ((byte *)0x1f < (byte *)((longlong)local_280 + (-8 - (longlong)local_280[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_280[-1],local_268 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_270 = 0;
      local_268 = 0xf;
      local_280 = (byte ******)((ulonglong)local_280 & 0xffffffffffffff00);
      FUN_1e5dd0a02d0(lVar2);
      return puVar7;
    }
    uStack_258 = 0;
    local_250 = 0;
    uStack_248 = 0xf;
    local_260 = 0;
    pppppppbVar6 = &local_280;
    if (0xf < local_268) {
      pppppppbVar6 = (byte *******)local_280;
    }
    if (local_270 == 3) {
      bVar18 = *(byte *)pppppppbVar6 < 0x77;
      if (((*(byte *)pppppppbVar6 == 0x77) &&
          (bVar18 = *(byte *)((longlong)pppppppbVar6 + 1) < 0x73,
          *(byte *)((longlong)pppppppbVar6 + 1) == 0x73)) &&
         (bVar18 = *(byte *)((longlong)pppppppbVar6 + 2) < 0x73,
         *(byte *)((longlong)pppppppbVar6 + 2) == 0x73)) {
        uVar16 = 0;
      }
      else {
        uVar16 = -(uint)bVar18 | 1;
      }
      if (uVar16 != 0) goto LAB_1e5dd0ae0a6;
      uVar8 = 1;
    }
    else {
LAB_1e5dd0ae0a6:
      uVar8 = 0;
    }
    local_428 = (byte ******)(param_1 + 0x2a8);
    puVar7 = (undefined8 *)FUN_1e5dd0b6c60(&local_3d0,uVar8,0xffffffff,&local_260);
    uVar8 = *puVar7;
    *puVar7 = 0;
    puVar7 = *(undefined8 **)(param_1 + 0xe0);
    *(undefined8 *)(param_1 + 0xe0) = uVar8;
    if (puVar7 != (undefined8 *)0x0) {
      (**(code **)*puVar7)(puVar7,1);
    }
    if (local_3d0 != (undefined8 *)0x0) {
      (**(code **)*local_3d0)(local_3d0,1);
    }
    local_3c0 = (byte *****)FUN_1e5dd09bee4(0x10);
    uVar8 = 0;
    if (local_3c0 != (byte *****)0x0) {
      uVar8 = FUN_1e5dd0b2620(local_3c0);
    }
    uVar16 = 2;
    lVar10 = *(longlong *)(param_1 + 600);
    *(undefined8 *)(param_1 + 600) = uVar8;
    if (lVar10 != 0) {
      FUN_1e5dd0b26c0(lVar10);
      thunk_FUN_1e5dcd2e250(lVar10,0x10);
    }
    if (*(longlong *)(param_1 + 0xe0) == 0) {
      uStack_1b8 = 0;
      local_1b0 = 0;
      uStack_1a8 = 0xf;
      local_1c0 = 0;
      local_3f8 = (byte *****)0x0;
      local_3f0 = 0;
      local_3f8 = (byte *****)FUN_1e5dd09bee4(0x60);
      puVar7 = local_3e8;
      *local_3f8 = (byte ****)local_3f8;
      local_3f8[1] = (byte ****)local_3f8;
      local_3f8[2] = (byte ****)local_3f8;
      *(undefined2 *)(local_3f8 + 3) = 0x101;
      local_420 = &local_1c0;
      local_428 = &local_3f8;
      FUN_1e5dd0acc80(local_3e8,0,0,&local_260);
      if (0xf < uStack_1a8) {
        if (0xfff < uStack_1a8 + 1) {
          if (0x1f < (local_1c0 - *(longlong *)(local_1c0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_1c0 - 8),uStack_1a8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_248) {
        if (0xfff < uStack_248 + 1) {
          if (0x1f < (local_260 - *(longlong *)(local_260 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_260 - 8),uStack_248 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_250 = 0;
      uStack_248 = 0xf;
      local_260 = local_260 & 0xffffffffffffff00;
      FUN_1e5dd0a7ca0(local_158);
      if (0xf < uStack_228) {
        if (0xfff < uStack_228 + 1) {
          lVar10 = *(longlong *)(CONCAT71(uStack_23f,local_240) + -8);
          if (0x1f < (CONCAT71(uStack_23f,local_240) - lVar10) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar10,uStack_228 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_230 = 0;
      uStack_228 = 0xf;
      local_240 = 0;
      if (0xf < uStack_1c8) {
        if (0xfff < uStack_1c8 + 1) {
          if (0x1f < (local_1e0 - *(longlong *)(local_1e0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_1e0 - 8),uStack_1c8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1d0 = 0;
      uStack_1c8 = 0xf;
      local_1e0 = local_1e0 & 0xffffffffffffff00;
      if (0xf < uStack_208) {
        if (0xfff < uStack_208 + 1) {
          if (0x1f < (local_220 - *(longlong *)(local_220 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_220 - 8),uStack_208 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_210 = 0;
      uStack_208 = 0xf;
      local_220 = local_220 & 0xffffffffffffff00;
      if (0xf < uStack_1e8) {
        if (0xfff < uStack_1e8 + 1) {
          if (0x1f < (local_200 - *(longlong *)(local_200 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_200 - 8),uStack_1e8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1f0 = 0;
      uStack_1e8 = 0xf;
      local_200 = local_200 & 0xffffffffffffff00;
      if (0xf < local_268) {
        if (0xfff < local_268 + 1) {
          if ((byte *)0x1f < (byte *)((longlong)local_280 + (-8 - (longlong)local_280[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_280[-1],local_268 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      goto LAB_1e5dd0aed22;
    }
    local_420 = (ulonglong *)(param_1 + 0x265);
    local_428 = (byte ******)(param_1 + 0x260);
    FUN_1e5dd0b2b00(local_2a8,param_1 + 0x358,param_1 + 0xe0,param_1 + 600);
    local_408 = local_3e0;
    local_410 = local_3dc;
    local_418 = &local_220;
    local_420 = &local_200;
    local_428 = (byte ******)&local_280;
    pcVar9 = (char *)FUN_1e5dd0b45b0(local_2a8,local_d8,&local_240,local_3b8);
    local_158[0] = *pcVar9;
    local_154 = *(int *)(pcVar9 + 4);
    FUN_1e5dcc1eb30(local_150,pcVar9 + 8);
    puVar7 = local_130;
    ppuVar1 = (undefined8 **)(pcVar9 + 0x28);
    if (&local_130 != ppuVar1) {
      FUN_1e5dcd0b010(&local_130,&local_130,local_130[1]);
      puVar7[1] = puVar7;
      *puVar7 = puVar7;
      puVar7[2] = puVar7;
      puVar7 = *ppuVar1;
      *ppuVar1 = local_130;
      local_128 = *(undefined8 *)(pcVar9 + 0x30);
      pcVar9[0x30] = '\0';
      pcVar9[0x31] = '\0';
      pcVar9[0x32] = '\0';
      pcVar9[0x33] = '\0';
      pcVar9[0x34] = '\0';
      pcVar9[0x35] = '\0';
      pcVar9[0x36] = '\0';
      pcVar9[0x37] = '\0';
      local_130 = puVar7;
    }
    FUN_1e5dcc1eb30(local_120,pcVar9 + 0x38);
    FUN_1e5dcc1eb30(local_100,pcVar9 + 0x58);
    if (0xf < local_68) {
      uVar11 = local_68 + 1;
      lVar3 = CONCAT71(uStack_7f,local_80);
      lVar10 = lVar3;
      if (0xfff < uVar11) {
        uVar11 = local_68 + 0x28;
        lVar10 = *(longlong *)(lVar3 + -8);
        if (0x1f < (lVar3 - lVar10) - 8U) goto LAB_1e5dd0af16a;
      }
      thunk_FUN_1e5dcd2e250(lVar10,uVar11);
    }
    local_70 = 0;
    local_68 = 0xf;
    local_80 = 0;
    if (0xf < local_88) {
      uVar11 = local_88 + 1;
      lVar3 = CONCAT71(uStack_9f,local_a0);
      lVar10 = lVar3;
      if (0xfff < uVar11) {
        uVar11 = local_88 + 0x28;
        lVar10 = *(longlong *)(lVar3 + -8);
        if (0x1f < (lVar3 - lVar10) - 8U) goto LAB_1e5dd0af16a;
      }
      thunk_FUN_1e5dcd2e250(lVar10,uVar11);
    }
    local_90 = 0;
    local_88 = 0xf;
    local_a0 = 0;
    FUN_1e5dcd0b010(local_b0,local_b0,*(undefined8 *)(local_b0[0] + 8));
    thunk_FUN_1e5dcd2e250(local_b0[0],0x60);
    if (0xf < local_b8) {
      if (0xfff < local_b8 + 1) {
        uVar11 = local_b8 + 0x28;
        lVar10 = *(longlong *)(local_d0 + -8);
        if (0x1f < (local_d0 - lVar10) - 8U) {
LAB_1e5dd0af16a:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar10,uVar11);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if ((local_154 < 300) || (399 < local_154)) {
      if (local_158[0] != '\0') {
        FUN_1e5dd0b1930(param_1,3);
      }
      puVar7 = local_3e8;
      FUN_1e5dd0acb70(local_3e8,local_158);
      if (0xf < uStack_248) {
        uVar13 = uStack_248 + 1;
        uVar11 = local_260;
        if (0xfff < uVar13) {
          uVar13 = uStack_248 + 0x28;
          uVar11 = *(ulonglong *)(local_260 - 8);
          if (0x1f < (local_260 - uVar11) - 8) {
LAB_1e5dd0af194:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(uVar11,uVar13);
          }
        }
        thunk_FUN_1e5dcd2e250(uVar11,uVar13);
      }
      local_250 = 0;
      uStack_248 = 0xf;
      local_260 = local_260 & 0xffffffffffffff00;
      FUN_1e5dd0a7ca0(local_158);
      if (0xf < uStack_228) {
        if (0xfff < uStack_228 + 1) {
          lVar10 = *(longlong *)(CONCAT71(uStack_23f,local_240) + -8);
          if (0x1f < (CONCAT71(uStack_23f,local_240) - lVar10) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar10,uStack_228 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_230 = 0;
      uStack_228 = 0xf;
      local_240 = 0;
      if (0xf < uStack_1c8) {
        if (0xfff < uStack_1c8 + 1) {
          if (0x1f < (local_1e0 - *(longlong *)(local_1e0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_1e0 - 8),uStack_1c8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1d0 = 0;
      uStack_1c8 = 0xf;
      local_1e0 = local_1e0 & 0xffffffffffffff00;
      if (0xf < uStack_208) {
        if (0xfff < uStack_208 + 1) {
          if (0x1f < (local_220 - *(longlong *)(local_220 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_220 - 8),uStack_208 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_210 = 0;
      uStack_208 = 0xf;
      local_220 = local_220 & 0xffffffffffffff00;
      if (0xf < uStack_1e8) {
        if (0xfff < uStack_1e8 + 1) {
          if (0x1f < (local_200 - *(longlong *)(local_200 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_200 - 8),uStack_1e8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1f0 = 0;
      uStack_1e8 = 0xf;
      local_200 = local_200 & 0xffffffffffffff00;
      if (local_268 < 0x10) goto LAB_1e5dd0aed22;
      if (0xfff < local_268 + 1) {
        if ((byte *)0x1f < (byte *)((longlong)local_280 + (-8 - (longlong)local_280[-1]))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(local_280[-1],local_268 + 0x28);
        }
      }
      goto LAB_1e5dd0aea45;
    }
    local_190 = 8;
    local_188 = 0xf;
    local_1a0 = 0x6e6f697461636f4c;
    uStack_198 = 0;
    cVar4 = *(char *)((longlong)local_130[1] + 0x19);
    puVar7 = (undefined8 *)local_130[1];
    puVar15 = local_130;
    while (puVar14 = puVar7, cVar4 == '\0') {
      cVar4 = FUN_1e5dd0a6a20(&local_130,puVar14 + 4,&local_1a0);
      if (cVar4 == '\0') {
        puVar7 = (undefined8 *)*puVar14;
      }
      else {
        puVar7 = (undefined8 *)puVar14[2];
        puVar14 = puVar15;
      }
      cVar4 = *(char *)((longlong)puVar7 + 0x19);
      puVar15 = puVar14;
    }
    if ((*(char *)((longlong)puVar15 + 0x19) != '\0') ||
       (cVar4 = FUN_1e5dd0a6a20(&local_130,&local_1a0,puVar15 + 4), cVar4 != '\0')) {
      puVar15 = local_130;
    }
    if (0xf < local_188) {
      if (0xfff < local_188 + 1) {
        if (0x1f < (local_1a0 - *(longlong *)(local_1a0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_1a0 - 8),local_188 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_190 = 0;
    local_188 = 0xf;
    local_1a0 = local_1a0 & 0xffffffffffffff00;
    if (puVar15 == local_130) {
      FUN_1e5dcc79690(local_3a8,1);
      uVar8 = FUN_1e5dcc35af0(local_398,"Missing Location Header for HTTP Redirect response. ");
      uVar8 = FUN_1e5dcc35af0(uVar8,"Rejecting connection to ");
      puVar7 = local_3c8;
      if (0xf < (ulonglong)local_3c8[3]) {
        puVar7 = (undefined8 *)*local_3c8;
      }
      uVar8 = FUN_1e5dcc37980(uVar8,puVar7,local_3c8[2]);
      uVar8 = FUN_1e5dcc35af0(uVar8,", status: ");
      FUN_1e5dcc37340(uVar8,local_154);
      uVar8 = FUN_1e5dcf61730(local_3a8,local_180);
      FUN_1e5dcc1eb30(local_150,uVar8);
      thunk_FUN_1e5dcc10ce0(local_180);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
                (local_3a8);
      if (0xf < uStack_248) {
        if (0xfff < uStack_248 + 1) {
          if (0x1f < (local_260 - *(longlong *)(local_260 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_260 - 8),uStack_248 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      goto LAB_1e5dd0ae64c;
    }
    plVar12 = puVar15 + 8;
    if ((longlong *)&local_240 != plVar12) {
      if (0xf < (ulonglong)puVar15[0xb]) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_1e5dcc2a700(&local_240,plVar12,puVar15[10]);
    }
    if (0xf < uStack_248) {
      if (0xfff < uStack_248 + 1) {
        uVar13 = uStack_248 + 0x28;
        uVar11 = *(ulonglong *)(local_260 - 8);
        if (0x1f < (local_260 - uVar11) - 8) goto LAB_1e5dd0af194;
      }
      thunk_FUN_1e5dcd2e250();
    }
    uVar17 = uVar17 + 1;
    if (9 < (int)uVar17) {
LAB_1e5dd0ae64c:
      puVar7 = local_3e8;
      FUN_1e5dd0acb70(local_3e8,local_158);
      FUN_1e5dd0a7ca0(local_158);
      if (0xf < uStack_228) {
        if (0xfff < uStack_228 + 1) {
          lVar10 = *(longlong *)(CONCAT71(uStack_23f,local_240) + -8);
          if (0x1f < (CONCAT71(uStack_23f,local_240) - lVar10) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar10,uStack_228 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_230 = 0;
      uStack_228 = 0xf;
      local_240 = 0;
      if (0xf < uStack_1c8) {
        if (0xfff < uStack_1c8 + 1) {
          if (0x1f < (local_1e0 - *(longlong *)(local_1e0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_1e0 - 8),uStack_1c8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1d0 = 0;
      uStack_1c8 = 0xf;
      local_1e0 = local_1e0 & 0xffffffffffffff00;
      if (0xf < uStack_208) {
        if (0xfff < uStack_208 + 1) {
          if (0x1f < (local_220 - *(longlong *)(local_220 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_220 - 8),uStack_208 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_210 = 0;
      uStack_208 = 0xf;
      local_220 = local_220 & 0xffffffffffffff00;
      if (0xf < uStack_1e8) {
        if (0xfff < uStack_1e8 + 1) {
          if (0x1f < (local_200 - *(longlong *)(local_200 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_200 - 8),uStack_1e8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1f0 = 0;
      uStack_1e8 = 0xf;
      local_200 = local_200 & 0xffffffffffffff00;
      if (0xf < local_268) {
        if (0xfff < local_268 + 1) {
          if ((byte *)0x1f < (byte *)((longlong)local_280 + (-8 - (longlong)local_280[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_280[-1],local_268 + 0x28);
          }
        }
LAB_1e5dd0aea45:
        uStack_1e8 = 0xf;
        local_1f0 = 0;
        thunk_FUN_1e5dcd2e250();
      }
LAB_1e5dd0aed22:
      local_270 = 0;
      local_268 = 0xf;
      local_280 = (byte ******)((ulonglong)local_280 & 0xffffffffffffff00);
      FUN_1e5dd0a02d0(lVar2);
      return puVar7;
    }
  } while( true );
}

