/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc80140
 * RVA: 0x80140
 * Ghidra symbol: FUN_1e5dcc80140
 * Signature: undefined FUN_1e5dcc80140(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_1e5dcc80140(char *param_1,undefined8 param_2)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  char ****ppppcVar4;
  undefined4 *puVar6;
  longlong *plVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *_Buf2;
  longlong lVar12;
  ulonglong uVar13;
  char ****ppppcVar14;
  char *pcVar15;
  char *pcVar16;
  ulonglong uVar17;
  longlong unaff_GS_OFFSET;
  longlong *local_res18;
  undefined4 local_res20 [2];
  char ***local_368;
  undefined8 uStack_360;
  ulonglong local_358;
  ulonglong uStack_350;
  undefined4 local_348;
  longlong *local_340;
  longlong local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  ulonglong uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined *local_58 [3];
  char ****ppppcVar5;
  
  local_348 = 0;
  uVar17 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar17 * 8) + 0x10) <
       DAT_1e5dd76e5c4) && (FUN_1e5dd09be68(&DAT_1e5dd76e5c4), DAT_1e5dd76e5c4 == -1)) {
    local_58[0] = &DAT_1e5dd76e5a0;
    DAT_1e5dd76e5b8 = FUN_1e5dd09fdc8(1);
    std::_Lockit::_Lockit((_Lockit *)local_res20,0);
    plVar1 = DAT_1e5dd76bcd0;
    local_340 = DAT_1e5dd76bcd0;
    if (DAT_1e5dd76e4c8 == 0) {
      std::_Lockit::_Lockit((_Lockit *)&local_res18,0);
      if (DAT_1e5dd76e4c8 == 0) {
        DAT_1e5dd3e4900 = DAT_1e5dd3e4900 + 1;
        DAT_1e5dd76e4c8 = (longlong)DAT_1e5dd3e4900;
      }
      std::_Lockit::~_Lockit((_Lockit *)&local_res18);
    }
    plVar7 = (longlong *)FUN_1e5dcc17490(&DAT_1e5dd76e5b0,DAT_1e5dd76e4c8);
    if ((plVar7 == (longlong *)0x0) && (plVar7 = plVar1, plVar1 == (longlong *)0x0)) {
      lVar10 = FUN_1e5dcc8a910(&local_340,&DAT_1e5dd76e5b0);
      plVar7 = local_340;
      if (lVar10 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17100();
      }
      local_res18 = local_340;
      FUN_1e5dd09fd84(local_340);
      (**(code **)(*plVar7 + 8))(plVar7);
      DAT_1e5dd76bcd0 = plVar7;
    }
    std::_Lockit::~_Lockit((_Lockit *)local_res20);
    _DAT_1e5dd76e5a0 = plVar7;
    _DAT_1e5dd76e5a8 = FUN_1e5dcc35980(&DAT_1e5dd76e5b0);
    FUN_1e5dcc87000();
    atexit(FUN_1e5dd18aa10);
    _Init_thread_footer(&DAT_1e5dd76e5c4);
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  param_1[0x18] = '\x0f';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  *param_1 = '\0';
  local_348 = 2;
  uStack_330 = 0;
  local_328 = 1;
  uStack_320 = 0xf;
  local_338 = 0x5f;
  FUN_1e5dcc882b0(&local_res18,param_1);
  if (0xf < uStack_320) {
    if ((0xfff < uStack_320 + 1) && (0x1f < (local_338 - *(longlong *)(local_338 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_348 = 1;
  if (*(ulonglong *)(param_1 + 0x18) < 0x10) {
    pcVar15 = param_1 + *(longlong *)(param_1 + 0x10);
    pcVar16 = param_1 + *(longlong *)(param_1 + 0x10);
    pcVar9 = param_1;
  }
  else {
    pcVar9 = *(char **)param_1;
    pcVar15 = pcVar9 + *(longlong *)(param_1 + 0x10);
    pcVar16 = pcVar9 + *(longlong *)(param_1 + 0x10);
  }
  if (pcVar9 != pcVar15) {
    do {
      if (0x5e < (byte)(*pcVar9 - 0x20U)) break;
      pcVar9 = pcVar9 + 1;
    } while (pcVar9 != pcVar15);
    pcVar8 = pcVar9;
    if (pcVar9 != pcVar15) {
      while (pcVar8 = pcVar8 + 1, pcVar8 != pcVar15) {
        if ((byte)(*pcVar8 - 0x20U) < 0x5f) {
          *pcVar9 = *pcVar8;
          pcVar9 = pcVar9 + 1;
        }
      }
    }
  }
  pcVar8 = param_1;
  pcVar15 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pcVar8 = *(char **)param_1;
    pcVar15 = *(char **)param_1;
  }
  lVar10 = (longlong)pcVar9 - (longlong)pcVar15;
  uVar3 = *(longlong *)(param_1 + 0x10) - lVar10;
  uVar13 = (longlong)pcVar16 - (longlong)pcVar9;
  if (uVar3 < (ulonglong)((longlong)pcVar16 - (longlong)pcVar9)) {
    uVar13 = uVar3;
  }
  lVar12 = *(longlong *)(param_1 + 0x10) - uVar13;
  FUN_1e5dd16b4d0(pcVar8 + lVar10,pcVar8 + lVar10 + uVar13,(lVar12 - lVar10) + 1);
  *(longlong *)(param_1 + 0x10) = lVar12;
  while (lVar12 != 0) {
    uVar13 = *(ulonglong *)(param_1 + 0x18);
    pcVar15 = param_1;
    if (0xf < uVar13) {
      pcVar15 = *(char **)param_1;
    }
    if (pcVar15[lVar12 + -1] != ' ') {
      pcVar15 = param_1;
      if (0xf < uVar13) {
        pcVar15 = *(char **)param_1;
      }
      if (pcVar15[lVar12 + -1] != '.') break;
    }
    *(longlong *)(param_1 + 0x10) = lVar12 + -1;
    pcVar15 = param_1;
    if (0xf < uVar13) {
      pcVar15 = *(char **)param_1;
    }
    pcVar15[lVar12 + -1] = '\0';
    lVar12 = *(longlong *)(param_1 + 0x10);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar17 * 8) + 0x10) <
       DAT_1e5dd76e5c0) && (FUN_1e5dd09be68(&DAT_1e5dd76e5c0), DAT_1e5dd76e5c0 == -1)) {
    uStack_310 = 0;
    local_308 = 3;
    uStack_300 = 0xf;
    local_318 = 0x4e4f43;
    uStack_2f0 = 0;
    local_2e8 = 3;
    uStack_2e0 = 0xf;
    local_2f8 = 0x4e5250;
    uStack_2d0 = 0;
    local_2c8 = 3;
    uStack_2c0 = 0xf;
    local_2d8 = 0x585541;
    uStack_2b0 = 0;
    local_2a8 = 3;
    uStack_2a0 = 0xf;
    local_2b8 = 0x4c554e;
    uStack_290 = 0;
    local_288 = 4;
    uStack_280 = 0xf;
    local_298 = 0x314d4f43;
    uStack_270 = 0;
    local_268 = 4;
    uStack_260 = 0xf;
    local_278 = 0x324d4f43;
    uStack_250 = 0;
    local_248 = 4;
    uStack_240 = 0xf;
    local_258 = 0x334d4f43;
    uStack_230 = 0;
    local_228 = 4;
    uStack_220 = 0xf;
    local_238 = 0x344d4f43;
    uStack_210 = 0;
    local_208 = 4;
    uStack_200 = 0xf;
    local_218 = 0x354d4f43;
    uStack_1f0 = 0;
    local_1e8 = 4;
    uStack_1e0 = 0xf;
    local_1f8 = 0x364d4f43;
    uStack_1d0 = 0;
    local_1c8 = 4;
    uStack_1c0 = 0xf;
    local_1d8 = 0x374d4f43;
    uStack_1b0 = 0;
    local_1a8 = 4;
    uStack_1a0 = 0xf;
    local_1b8 = 0x384d4f43;
    uStack_190 = 0;
    local_188 = 4;
    uStack_180 = 0xf;
    local_198 = 0x394d4f43;
    uStack_170 = 0;
    local_168 = 4;
    uStack_160 = 0xf;
    local_178 = 0x3154504c;
    uStack_150 = 0;
    local_148 = 4;
    uStack_140 = 0xf;
    local_158 = 0x3254504c;
    uStack_130 = 0;
    local_128 = 4;
    uStack_120 = 0xf;
    local_138 = 0x3354504c;
    uStack_110 = 0;
    local_108 = 4;
    uStack_100 = 0xf;
    local_118 = 0x3454504c;
    uStack_f0 = 0;
    local_e8 = 4;
    uStack_e0 = 0xf;
    local_f8 = 0x3554504c;
    uStack_d0 = 0;
    local_c8 = 4;
    uStack_c0 = 0xf;
    local_d8 = 0x3654504c;
    uStack_b0 = 0;
    local_a8 = 4;
    uStack_a0 = 0xf;
    local_b8 = 0x3754504c;
    uStack_90 = 0;
    local_88 = 4;
    uStack_80 = 0xf;
    local_98 = 0x3854504c;
    uStack_70 = 0;
    local_68 = 4;
    uStack_60 = 0xf;
    local_78 = 0x3954504c;
    local_res20[0] = 0;
    FUN_1e5dcc10a00(&DAT_1e5dd76e5d0,local_res20,&local_res18);
    FUN_1e5dcc886f0(&DAT_1e5dd76e5d0,&local_318,local_58);
    _eh_vector_destructor_iterator_(&local_318,0x20,0x16,thunk_FUN_1e5dcc10ce0);
    atexit(FUN_1e5dd18a9f0);
    _Init_thread_footer(&DAT_1e5dd76e5c0);
  }
  local_368 = (char ***)0x0;
  uStack_360 = 0;
  local_358 = 0;
  uStack_350 = 0;
  uVar17 = *(ulonglong *)(param_1 + 0x10);
  pcVar15 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pcVar15 = *(char **)param_1;
  }
  if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar17 < 0x10) {
    local_358 = uVar17;
    uStack_350 = 0xf;
    local_368 = (char ***)*(char *****)pcVar15;
    uStack_360 = *(undefined8 *)(pcVar15 + 8);
  }
  else {
    uVar13 = uVar17 | 0xf;
    if (uVar13 < 0x8000000000000000) {
      if (uVar13 < 0x16) {
        uVar13 = 0x16;
      }
    }
    else {
      uVar13 = 0x7fffffffffffffff;
    }
    local_368 = (char ***)FUN_1e5dcc108e0(uVar13 + 1);
    local_358 = uVar17;
    uStack_350 = uVar13;
    FUN_1e5dd16b4d0(local_368,pcVar15,uVar17 + 1);
  }
  ppppcVar5 = &local_368;
  if (0xf < uStack_350) {
    ppppcVar5 = (char ****)local_368;
  }
  ppppcVar4 = (char ****)((longlong)ppppcVar5 + local_358);
  ppppcVar14 = &local_368;
  if (0xf < uStack_350) {
    ppppcVar14 = (char ****)local_368;
  }
  if (ppppcVar14 != ppppcVar4) {
    lVar10 = (longlong)ppppcVar5 - (longlong)ppppcVar14;
    do {
      iVar2 = toupper((int)*(char *)ppppcVar14);
      *(char *)((longlong)ppppcVar14 + lVar10) = (char)iVar2;
      ppppcVar14 = (char ****)((longlong)ppppcVar14 + 1);
    } while (ppppcVar14 != ppppcVar4);
  }
  uVar13 = uStack_350;
  uVar17 = local_358;
  ppppcVar5 = (char ****)local_368;
  ppppcVar14 = &local_368;
  if (0xf < uStack_350) {
    ppppcVar14 = (char ****)local_368;
  }
  uVar3 = 0xcbf29ce484222325;
  uVar11 = 0;
  if (local_358 != 0) {
    do {
      uVar3 = (uVar3 ^ *(byte *)((longlong)ppppcVar14 + uVar11)) * 0x100000001b3;
      uVar11 = uVar11 + 1;
    } while (uVar11 < local_358);
  }
  lVar10 = *(longlong *)(DAT_1e5dd76e5e8 + 8 + (uVar3 & _DAT_1e5dd76e600) * 0x10);
  if (lVar10 != DAT_1e5dd76e5d8) {
    lVar12 = *(longlong *)(DAT_1e5dd76e5e8 + (uVar3 & _DAT_1e5dd76e600) * 0x10);
    while( true ) {
      _Buf2 = (undefined8 *)(lVar10 + 0x10);
      if (0xf < *(ulonglong *)(lVar10 + 0x28)) {
        _Buf2 = (undefined8 *)*_Buf2;
      }
      ppppcVar14 = &local_368;
      if (0xf < uVar13) {
        ppppcVar14 = ppppcVar5;
      }
      if ((uVar17 == *(ulonglong *)(lVar10 + 0x20)) &&
         ((uVar17 == 0 || (iVar2 = memcmp(ppppcVar14,_Buf2,uVar17), iVar2 == 0))))
      goto LAB_1e5dcc8053f;
      if (lVar10 == lVar12) break;
      lVar10 = *(longlong *)(lVar10 + 8);
    }
  }
  lVar10 = 0;
LAB_1e5dcc8053f:
  if (lVar10 != 0) {
    FUN_1e5dcc2a7f0(param_1,"_safe");
    uVar13 = uStack_350;
    ppppcVar5 = (char ****)local_368;
  }
  if (*(longlong *)(param_1 + 0x10) == 0) {
    uVar17 = *(ulonglong *)(param_1 + 0x18);
    if (uVar17 < 5) {
      uVar13 = 0x7fffffffffffffff;
      if (uVar17 <= 0x7fffffffffffffff - (uVar17 >> 1)) {
        uVar17 = (uVar17 >> 1) + uVar17;
        uVar13 = 0xf;
        if (0xf < uVar17) {
          uVar13 = uVar17;
        }
      }
      puVar6 = (undefined4 *)FUN_1e5dcc108e0(uVar13 + 1);
      param_1[0x10] = '\x05';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      *(ulonglong *)(param_1 + 0x18) = uVar13;
      *puVar6 = 0x6e616c62;
      *(undefined1 *)(puVar6 + 1) = 0x6b;
      *(undefined1 *)((longlong)puVar6 + 5) = 0;
      *(undefined4 **)param_1 = puVar6;
      uVar13 = uStack_350;
      ppppcVar5 = (char ****)local_368;
    }
    else {
      pcVar15 = param_1;
      if (0xf < uVar17) {
        pcVar15 = *(char **)param_1;
      }
      param_1[0x10] = '\x05';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      FUN_1e5dd16b4d0(pcVar15,"blank");
      pcVar15[5] = '\0';
      uVar13 = uStack_350;
      ppppcVar5 = (char ****)local_368;
    }
  }
  if (0xf < uVar13) {
    ppppcVar14 = ppppcVar5;
    if ((0xfff < uVar13 + 1) &&
       (ppppcVar14 = (char ****)ppppcVar5[-1],
       (char *)0x1f < (char *)((longlong)ppppcVar5 + (-8 - (longlong)ppppcVar14)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppcVar14);
  }
  local_358 = 0;
  uStack_350 = 0xf;
  local_368 = (char ***)((ulonglong)local_368 & 0xffffffffffffff00);
  FUN_1e5dcc10ce0(param_2);
  return param_1;
}

