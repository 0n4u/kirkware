/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb4120
 * RVA: 0x1B4120
 * Ghidra symbol: FUN_1e5dcdb4120
 * Signature: undefined FUN_1e5dcdb4120(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcdb4120(longlong param_1,longlong *param_2,uint *param_3,float *param_4)

{
  ulonglong *puVar1;
  float fVar2;
  code *pcVar3;
  FARPROC pFVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  longlong *plVar13;
  HMODULE pHVar14;
  longlong *plVar15;
  float *pfVar16;
  longlong lVar17;
  ulonglong uVar18;
  byte *******pppppppbVar19;
  byte *******pppppppbVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  longlong lVar23;
  float *pfVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  char *******pppppppcVar28;
  undefined8 *******pppppppuVar29;
  longlong lVar30;
  uint uVar31;
  ulonglong uVar32;
  longlong unaff_GS_OFFSET;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  float fVar36;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float extraout_XMM0_Da_02;
  float extraout_XMM0_Da_03;
  float extraout_XMM0_Da_04;
  float extraout_XMM0_Da_05;
  float extraout_XMM0_Da_06;
  double dVar37;
  float fVar40;
  undefined8 uVar38;
  double dVar39;
  undefined8 extraout_XMM0_Qb;
  float fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  undefined8 in_stack_fffffffffffffd98;
  undefined8 local_250;
  float local_248;
  char local_240;
  char local_23f;
  bool local_23e;
  char *******local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  ulonglong uStack_220;
  undefined8 local_218;
  float local_210;
  float local_208 [2];
  undefined8 local_200;
  float local_1f8;
  undefined8 *******local_1f0;
  undefined8 uStack_1e8;
  ulonglong local_1e0;
  ulonglong uStack_1d8;
  float local_1d0 [2];
  float local_1c8 [4];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong local_1a0;
  byte *******local_198;
  undefined8 uStack_190;
  ulonglong local_188;
  ulonglong local_180;
  undefined8 *******local_178;
  undefined8 uStack_170;
  longlong local_168;
  ulonglong uStack_160;
  undefined8 *******local_158;
  undefined8 uStack_150;
  longlong local_148;
  ulonglong uStack_140;
  byte *******local_138;
  undefined8 uStack_130;
  longlong local_128;
  ulonglong uStack_120;
  undefined8 *******local_118;
  undefined8 uStack_110;
  longlong local_108;
  ulonglong uStack_100;
  undefined8 *******local_f8;
  undefined8 uStack_f0;
  longlong local_e8;
  ulonglong uStack_e0;
  undefined8 *******local_d8;
  undefined8 uStack_d0;
  longlong local_c8;
  ulonglong uStack_c0;
  
  uVar26 = 0;
  uVar8 = 0;
  uVar10 = 0;
  local_1d0[0] = 1.0;
  local_208[0] = 0.0;
  local_238 = (char *******)0x0;
  uStack_230 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_238 = (char *******)FUN_1e5dcc108e0(0x20);
  local_228 = 0x16;
  uStack_220 = 0x1f;
  *local_238 = (char ******)0x736f6e5f65676172;
  local_238[1] = (char ******)0x74735f6461657270;
  *(undefined4 *)(local_238 + 2) = 0x676e6572;
  ((char *)((longlong)local_238 + 0x14))[0] = 't';
  ((char *)((longlong)local_238 + 0x14))[1] = 'h';
  *(char *)((longlong)local_238 + 0x16) = '\0';
  plVar13 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_1b8);
  fVar2 = *(float *)(*plVar13 + 0x30);
  pfVar16 = local_208;
  if (0.0 <= fVar2) {
    pfVar16 = (float *)(*plVar13 + 0x30);
  }
  pfVar24 = local_1d0;
  if (fVar2 <= 1.0) {
    pfVar24 = pfVar16;
  }
  fVar2 = *pfVar24;
  if (0xf < uStack_220) {
    if ((0xfff < uStack_220 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_238 + (-8 - (longlong)local_238[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar27 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar27 * 8) + 0x10) <
       DAT_1e5dd76e7d0) && (FUN_1e5dd09be68(&DAT_1e5dd76e7d0), DAT_1e5dd76e7d0 == -1)) {
    pHVar14 = GetModuleHandleA("vstdlib.dll");
    DAT_1e5dd76e778 = GetProcAddress(pHVar14,"RandomFloat");
    _Init_thread_footer(&DAT_1e5dd76e7d0);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar27 * 8) + 0x10) <
       DAT_1e5dd76e788) && (FUN_1e5dd09be68(&DAT_1e5dd76e788), DAT_1e5dd76e788 == -1)) {
    pHVar14 = GetModuleHandleA("vstdlib.dll");
    DAT_1e5dd76e7b0 = GetProcAddress(pHVar14,"RandomSeed");
    _Init_thread_footer(&DAT_1e5dd76e788);
  }
  plVar13 = (longlong *)(**(code **)(*param_2 + 0x8b8))(param_2);
  if (plVar13 == (longlong *)0x0) {
    return;
  }
  local_250 = (code *)plVar13;
  plVar15 = (longlong *)(**(code **)(*plVar13 + 0x20))(plVar13);
  if (plVar15 == (longlong *)0x0) {
    iVar11 = -1;
  }
  else {
    iVar11 = (**(code **)(*plVar15 + 0x48))(plVar15);
  }
  lVar23 = -1;
  if (iVar11 != DAT_1e5dd2faba4) {
    _DAT_1e5dd76b770 = 0;
    _DAT_1e5dd76b778 = 0;
    DAT_1e5dd2faba4 = FUN_1e5dcc07330(plVar13);
  }
  local_238 = (char *******)0x0;
  uStack_230 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_238 = (char *******)FUN_1e5dcc108e0(0x20);
  local_228 = 0x16;
  uStack_220 = 0x1f;
  *local_238 = (char ******)0x6565735f65676172;
  local_238[1] = (char ******)0x7570696e616d5f64;
  *(undefined4 *)(local_238 + 2) = 0x6974616c;
  ((char *)((longlong)local_238 + 0x14))[0] = 'o';
  ((char *)((longlong)local_238 + 0x14))[1] = 'n';
  *(char *)((longlong)local_238 + 0x16) = '\0';
  plVar15 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_1b8,&local_238);
  cVar5 = *(char *)(*plVar15 + 0x30);
  if (0xf < uStack_220) {
    FUN_1e5dcc11830(&local_238,local_238);
  }
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
  if (cVar5 != '\0') {
    local_238 = (char *******)0x0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_238 = (char *******)FUN_1e5dcc108e0(0x20);
    local_228 = 0x10;
    uStack_220 = 0x1f;
    *local_238 = (char ******)0x7375635f65676172;
    local_238[1] = (char ******)0x646565735f6d6f74;
    *(char *)(local_238 + 2) = '\0';
    plVar13 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1b8,&local_238);
    fVar36 = *(float *)(*plVar13 + 0x30);
    local_208[0] = fVar36;
    if (0xf < uStack_220) {
      FUN_1e5dcc11830(&local_238,local_238);
    }
    local_218 = (undefined8 *******)CONCAT44(local_218._4_4_,0xff);
    local_1d0[0] = 1.4013e-45;
    pfVar16 = local_1d0;
    if (0 < (int)fVar36) {
      pfVar16 = local_208;
    }
    pfVar24 = (float *)&local_218;
    if ((int)fVar36 < 0x100) {
      pfVar24 = pfVar16;
    }
    cVar5 = FUN_1e5dcc932c0(*pfVar24);
    uVar31 = *param_3;
    uVar27 = uVar26;
    uVar25 = uVar26;
    do {
      uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
      uVar31 = uVar31 + 1;
      plVar13 = (longlong *)local_250;
      if (999 < (int)uVar25) goto LAB_1e5dcdb4558;
      cVar6 = FUN_1e5dcc932c0(uVar31);
      uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
      if ((cVar6 != '\0') && (cVar6 == cVar5)) {
        uVar27 = (ulonglong)uVar31;
      }
      uVar25 = (ulonglong)((int)uVar25 + 1);
    } while ((uint)uVar27 == 0);
    *param_3 = (uint)uVar27;
    plVar13 = (longlong *)local_250;
  }
LAB_1e5dcdb4558:
  lVar17 = (**(code **)(*plVar13 + 0xb10))(plVar13);
  local_1f0 = (undefined8 *******)0x0;
  uStack_1e8 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0;
  lVar30 = -1;
  do {
    lVar30 = lVar30 + 1;
  } while (*(char *)(lVar17 + lVar30) != '\0');
  FUN_1e5dcc0ca90(&local_1f0,lVar17);
  uVar27 = uStack_1d8;
  local_198 = (byte *******)0x0;
  uStack_190 = 0;
  uVar25 = 3;
  if (local_1e0 < 3) {
    uVar25 = local_1e0;
  }
  local_218 = &local_1f0;
  if (0xf < uStack_1d8) {
    local_218 = local_1f0;
  }
  if (0x7fffffffffffffff < uVar25) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  local_188 = uVar25;
  if (uVar25 < 0x10) {
    local_180 = 0xf;
    FUN_1e5dd16b4d0(&local_198,local_218);
    *(undefined1 *)((longlong)&local_198 + uVar25) = 0;
    uVar25 = local_188;
    pppppppbVar19 = local_198;
    uVar32 = local_180;
  }
  else {
    uVar18 = uVar25 | 0xf;
    uVar32 = 0x7fffffffffffffff;
    if ((uVar18 < 0x8000000000000000) && (uVar32 = uVar18, uVar18 < 0x16)) {
      uVar32 = 0x16;
    }
    pppppppbVar19 = (byte *******)FUN_1e5dcc108e0(uVar32 + 1);
    local_198 = pppppppbVar19;
    local_180 = uVar32;
    FUN_1e5dd16b4d0(pppppppbVar19,local_218);
    *(byte *)((longlong)pppppppbVar19 + uVar25) = 0;
  }
  pppppppbVar20 = (byte *******)&local_198;
  if (0xf < uVar32) {
    pppppppbVar20 = pppppppbVar19;
  }
  if (uVar25 == 3) {
    bVar33 = *(byte *)pppppppbVar20 < 0x6d;
    if (((*(byte *)pppppppbVar20 != 0x6d) ||
        (bVar33 = *(byte *)((longlong)pppppppbVar20 + 1) < 0x67,
        *(byte *)((longlong)pppppppbVar20 + 1) != 0x67)) ||
       (bVar33 = *(byte *)((longlong)pppppppbVar20 + 2) < 0x5f,
       *(byte *)((longlong)pppppppbVar20 + 2) != 0x5f)) {
      uVar10 = -(uint)bVar33 | 1;
    }
    local_23e = uVar10 == 0;
  }
  else {
    local_23e = false;
  }
  if (0xf < uVar32) {
    pppppppbVar20 = pppppppbVar19;
    if ((0xfff < uVar32 + 1) &&
       (pppppppbVar20 = (byte *******)pppppppbVar19[-1],
       (byte *)0x1f < (byte *)((longlong)pppppppbVar19 + (-8 - (longlong)pppppppbVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppbVar20);
  }
  bVar35 = false;
  bVar33 = false;
  local_238 = (char *******)0x0;
  uStack_230 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_238 = (char *******)FUN_1e5dcc108e0(0x20);
  local_228 = 0x12;
  uStack_220 = 0x1f;
  *local_238 = (char ******)0x736f6e5f65676172;
  local_238[1] = (char ******)0x79745f6461657270;
  *(undefined2 *)(local_238 + 2) = 0x6570;
  *(char *)((longlong)local_238 + 0x12) = '\0';
  plVar13 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1b8);
  uVar9 = *(undefined4 *)(*plVar13 + 0x30);
  if (0xf < uStack_220) {
    if ((0xfff < uStack_220 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_238 + (-8 - (longlong)local_238[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  plVar13 = (longlong *)local_250;
  local_228 = 0;
  uStack_220 = 0xf;
  local_238 = (char *******)((ulonglong)local_238 & 0xffffffffffffff00);
  switch(uVar9) {
  case 0:
    local_158 = (undefined8 *******)0x0;
    uStack_150 = 0;
    local_148 = 0;
    uStack_140 = 0;
    uVar25 = 5;
    if (local_1e0 < 5) {
      uVar25 = local_1e0;
    }
    pppppppuVar29 = &local_1f0;
    if (0xf < uVar27) {
      pppppppuVar29 = local_1f0;
    }
    FUN_1e5dcc0ca90(&local_158,pppppppuVar29,uVar25);
    pppppppuVar29 = &local_158;
    if (0xf < uStack_140) {
      pppppppuVar29 = local_158;
    }
    uVar10 = 0;
    uVar27 = uVar26;
    if (local_148 == 5) {
      do {
        uVar25 = uVar27 + 1;
        if (*(byte *)((longlong)pppppppuVar29 + uVar27) != (&DAT_1e5dd26df18)[uVar27]) {
          uVar31 = -(uint)(*(byte *)((longlong)pppppppuVar29 + uVar27) <
                          (byte)(&DAT_1e5dd26df18)[uVar27]) | 1;
          break;
        }
        uVar27 = uVar25;
        uVar31 = uVar10;
      } while (uVar25 != 5);
      bVar33 = uVar31 == 0;
    }
    else {
      bVar33 = false;
    }
    if (0xf < uStack_140) {
      FUN_1e5dcc11830(&local_158,local_158);
    }
    local_138 = (byte *******)0x0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    uVar27 = 3;
    if (local_1e0 < 3) {
      uVar27 = local_1e0;
    }
    pppppppuVar29 = &local_1f0;
    if (0xf < uStack_1d8) {
      pppppppuVar29 = local_1f0;
    }
    FUN_1e5dcc0ca90(&local_138,pppppppuVar29,uVar27);
    uVar27 = uStack_120;
    pppppppbVar19 = local_138;
    bVar35 = false;
    local_208[0] = 1.58347e-43;
    pppppppbVar20 = (byte *******)&local_138;
    if (0xf < uStack_120) {
      pppppppbVar20 = local_138;
    }
    if (local_128 == 3) {
      bVar34 = *(byte *)pppppppbVar20 < 99;
      if (((*(byte *)pppppppbVar20 != 99) ||
          (bVar34 = *(byte *)((longlong)pppppppbVar20 + 1) < 0x77,
          *(byte *)((longlong)pppppppbVar20 + 1) != 0x77)) ||
         (bVar34 = *(byte *)((longlong)pppppppbVar20 + 2) < 0x5f, uVar31 = uVar10,
         *(byte *)((longlong)pppppppbVar20 + 2) != 0x5f)) {
        uVar31 = -(uint)bVar34 | 1;
      }
      if (uVar31 != 0) goto LAB_1e5dcdb4a49;
LAB_1e5dcdb497e:
      local_23f = '\x01';
    }
    else {
LAB_1e5dcdb4a49:
      local_178 = (undefined8 *******)0x0;
      uStack_170 = 0;
      local_168 = 0;
      uStack_160 = 0;
      uVar25 = 4;
      if (local_1e0 < 4) {
        uVar25 = local_1e0;
      }
      pppppppuVar29 = &local_1f0;
      if (0xf < uStack_1d8) {
        pppppppuVar29 = local_1f0;
      }
      FUN_1e5dcc0ca90(&local_178,pppppppuVar29,uVar25);
      bVar35 = true;
      pppppppuVar29 = &local_178;
      if (0xf < uStack_160) {
        pppppppuVar29 = local_178;
      }
      uVar25 = uVar26;
      if (local_168 == 4) {
        do {
          uVar32 = uVar25 + 1;
          if (*(byte *)((longlong)pppppppuVar29 + uVar25) != (&DAT_1e5dd26df40)[uVar25]) {
            uVar8 = -(uint)(*(byte *)((longlong)pppppppuVar29 + uVar25) <
                           (byte)(&DAT_1e5dd26df40)[uVar25]) | 1;
            break;
          }
          uVar25 = uVar32;
        } while (uVar32 != 4);
        if (uVar8 == 0) goto LAB_1e5dcdb497e;
      }
      if (bVar33) goto LAB_1e5dcdb497e;
      local_23f = '\0';
    }
    if ((bVar35) && (0xf < uStack_160)) {
      FUN_1e5dcc11830(&local_178,local_178);
    }
    if (0xf < uVar27) {
      FUN_1e5dcc11830(&local_138,pppppppbVar19,uVar27);
    }
    local_118 = (undefined8 *******)0x0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    uVar27 = 5;
    if (local_1e0 < 5) {
      uVar27 = local_1e0;
    }
    pppppppuVar29 = &local_1f0;
    if (0xf < uStack_1d8) {
      pppppppuVar29 = local_1f0;
    }
    FUN_1e5dcc0ca90(&local_118,pppppppuVar29,uVar27);
    pppppppuVar29 = &local_118;
    if (0xf < uStack_100) {
      pppppppuVar29 = local_118;
    }
    uVar27 = uVar26;
    if (local_108 == 6) {
      do {
        uVar25 = uVar27 + 1;
        if (*(byte *)((longlong)pppppppuVar29 + uVar27) != (&DAT_1e5dd26df38)[uVar27]) {
          uVar8 = -(uint)(*(byte *)((longlong)pppppppuVar29 + uVar27) <
                         (byte)(&DAT_1e5dd26df38)[uVar27]) | 1;
          break;
        }
        uVar27 = uVar25;
        uVar8 = uVar10;
      } while (uVar25 != 6);
      local_240 = uVar8 == 0;
    }
    else {
      local_240 = false;
    }
    if (0xf < uStack_100) {
      FUN_1e5dcc11830(&local_118,local_118);
    }
    local_f8 = (undefined8 *******)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    uVar27 = 6;
    if (local_1e0 < 6) {
      uVar27 = local_1e0;
    }
    pppppppuVar29 = &local_1f0;
    if (0xf < uStack_1d8) {
      pppppppuVar29 = local_1f0;
    }
    FUN_1e5dcc0ca90(&local_f8,pppppppuVar29,uVar27);
    pppppppuVar29 = &local_f8;
    if (0xf < uStack_e0) {
      pppppppuVar29 = local_f8;
    }
    uVar27 = uVar26;
    if (local_e8 == 6) {
      do {
        uVar25 = uVar27 + 1;
        if (*(byte *)((longlong)pppppppuVar29 + uVar27) != (&DAT_1e5dd26df30)[uVar27]) {
          uVar8 = -(uint)(*(byte *)((longlong)pppppppuVar29 + uVar27) <
                         (byte)(&DAT_1e5dd26df30)[uVar27]) | 1;
          break;
        }
        uVar27 = uVar25;
        uVar8 = uVar10;
      } while (uVar25 != 6);
      bVar35 = uVar8 == 0;
    }
    else {
      bVar35 = false;
    }
    if (0xf < uStack_e0) {
      FUN_1e5dcc11830(&local_f8,local_f8);
    }
    local_d8 = (undefined8 *******)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    uVar27 = 4;
    if (local_1e0 < 4) {
      uVar27 = local_1e0;
    }
    pppppppuVar29 = &local_1f0;
    if (0xf < uStack_1d8) {
      pppppppuVar29 = local_1f0;
    }
    FUN_1e5dcc0ca90(&local_d8,pppppppuVar29,uVar27);
    pppppppuVar29 = &local_d8;
    if (0xf < uStack_c0) {
      pppppppuVar29 = local_d8;
    }
    if (local_c8 == 4) {
      do {
        uVar27 = uVar26 + 1;
        if (*(byte *)((longlong)pppppppuVar29 + uVar26) != (&DAT_1e5dd26df28)[uVar26]) {
          uVar10 = -(uint)(*(byte *)((longlong)pppppppuVar29 + uVar26) <
                          (byte)(&DAT_1e5dd26df28)[uVar26]) | 1;
          break;
        }
        uVar26 = uVar27;
      } while (uVar27 != 4);
      bVar34 = uVar10 == 0;
    }
    else {
      bVar34 = false;
    }
    if (0xf < uStack_c0) {
      FUN_1e5dcc11830(&local_d8,local_d8);
    }
    uVar27 = uStack_1d8;
    cVar5 = local_240;
    cVar6 = local_23f;
    if (bVar34) {
LAB_1e5dcdb4d89:
      pppppppuVar29 = local_1f0;
      DAT_1e5dd3ea104 = 0;
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,"Entity");
      plVar15 = (longlong *)local_250;
      plVar13 = *(longlong **)(param_1 + 0x28);
      local_218 = *(undefined8 ********)(*plVar13 + 0xf0);
      plVar21 = (longlong *)(**(code **)(*(longlong *)local_250 + 0x20))(local_250);
      if (plVar21 == (longlong *)0x0) {
        iVar11 = -1;
      }
      else {
        iVar11 = (**(code **)(*plVar21 + 0x48))(plVar21);
      }
      (*(code *)local_218)(plVar13,(double)iVar11);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xffffffff);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,"CalculateConeRecoil");
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xfffffffe);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
      dVar39 = (double)(**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                                 (*(longlong **)(param_1 + 0x28),0xffffffff);
      plVar13 = *(longlong **)(param_1 + 0x28);
      local_250 = (code *)((undefined8 *)*plVar13)[2];
      uVar9 = (**(code **)*plVar13)(plVar13);
      (*local_250)(plVar13,uVar9);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,"Entity");
      plVar13 = *(longlong **)(param_1 + 0x28);
      local_250 = *(code **)(*plVar13 + 0xf0);
      plVar21 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
      if (plVar21 == (longlong *)0x0) {
        iVar11 = -1;
      }
      else {
        iVar11 = (**(code **)(*plVar21 + 0x48))(plVar21);
      }
      (*local_250)(plVar13,(double)iVar11);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xffffffff);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,"GetStatL");
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xfffffffe);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0xe8))
                (*(longlong **)(param_1 + 0x28),"Primary.SpreadBiasYaw",0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),2,1,0);
      dVar37 = (double)(**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                                 (*(longlong **)(param_1 + 0x28),0xffffffff);
      plVar13 = *(longlong **)(param_1 + 0x28);
      local_250 = (code *)((undefined8 *)*plVar13)[2];
      uVar9 = (**(code **)*plVar13)(plVar13);
      (*local_250)(plVar13,uVar9);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,"Entity");
      plVar13 = *(longlong **)(param_1 + 0x28);
      local_250 = *(code **)(*plVar13 + 0xf0);
      plVar15 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0x48))(plVar15);
      }
      (*local_250)(plVar13);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xffffffff);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,"GetStatL");
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xfffffffe);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0xe8))
                (*(longlong **)(param_1 + 0x28),"Primary.SpreadBiasPitch",0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),2,1,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                (*(longlong **)(param_1 + 0x28),0xffffffff);
      plVar13 = *(longlong **)(param_1 + 0x28);
      pcVar3 = (code *)((undefined8 *)*plVar13)[2];
      uVar9 = (**(code **)*plVar13)(plVar13);
      (*pcVar3)(plVar13,uVar9);
      if (DAT_1e5dd76bd28 == '\0') {
        uStack_1b0 = 0;
        local_1a8 = 4;
        local_1a0 = 0xf;
        local_1b8 = 0x756e656d;
        uVar38 = FUN_1e5dcc56f80(&local_1b8);
        local_238 = (char *******)0x0;
        uStack_230 = 0;
        local_228 = 0;
        uStack_220 = 0;
        local_238 = (char *******)FUN_1e5dcc108e0(0x50);
        local_228 = 0x40;
        uStack_220 = 0x4f;
        *local_238 = (char ******)0x2061206c61636f6c;
        local_238[1] = (char ******)0x3b7d2e2e2e7b203d;
        local_238[2] = (char ******)0x62206c61636f6c20;
        local_238[3] = (char ******)0x3b5d315b61203d20;
        local_238[4] = (char ******)0x206e727574657220;
        local_238[5] = (char ******)0x6f68535f41465422;
        local_238[6] = (char ******)0x74656c6c7542746f;
        local_238[7] = (char ******)0x296228202e2e2022;
        *(char *)(local_238 + 8) = '\0';
        iVar11 = (*DAT_1e5dd3ea1c0)(uVar38,local_238);
        if (iVar11 == 0) {
          DAT_1e5dd76e7e0 = FUN_1e5dcc53060(uVar38,0xffffffff);
          FUN_1e5dcc55e80(uVar38,1);
        }
        else {
          FUN_1e5dcc55e80(uVar38,1);
        }
        DAT_1e5dd76bd28 = '\x01';
        FUN_1e5dcc10ce0(&local_238);
      }
      if (DAT_1e5dd76e7e0 == 0) {
        if (uVar27 < 0x10) {
          return;
        }
        FUN_1e5dcc11830(&local_1f0,pppppppuVar29,uVar27);
        return;
      }
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x128))();
      plVar13 = *(longlong **)(param_1 + 0x30);
      pcVar3 = *(code **)(*plVar13 + 0xf0);
      FUN_1e5dcc06cb0(param_2,"m_nTickBase");
      (*pcVar3)(plVar13);
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x58))(*(longlong **)(param_1 + 0x30),1,1,0);
      lVar17 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0xb8))
                         (*(longlong **)(param_1 + 0x30),0xffffffff,0);
      local_238 = (char *******)0x0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      do {
        lVar23 = lVar23 + 1;
      } while (*(char *)(lVar17 + lVar23) != '\0');
      FUN_1e5dcc0ca90(&local_238,lVar17,lVar23);
      plVar13 = *(longlong **)(param_1 + 0x30);
      pcVar3 = (code *)((undefined8 *)*plVar13)[2];
      uVar9 = (**(code **)*plVar13)(plVar13);
      (*pcVar3)(plVar13,uVar9);
      uVar10 = FUN_1e5dcc932c0(*param_3);
      pppppppcVar28 = (char *******)&local_238;
      if (0xf < uStack_220) {
        pppppppcVar28 = local_238;
      }
      FUN_1e5dcdb30e0(pppppppcVar28,uVar10 & 0x7fffffff,-dVar39 * 45.0 * dVar37,
                      dVar39 * 45.0 * dVar37,CONCAT44(uVar12,3));
      pppppppcVar28 = (char *******)&local_238;
      if (0xf < uStack_220) {
        pppppppcVar28 = local_238;
      }
      uVar38 = 1;
      FUN_1e5dcdb30e0(pppppppcVar28,uVar10 & 0x7fffffff);
      local_250 = *(code **)(param_3 + 2);
      local_248 = (float)param_3[4];
      local_1c8[0] = 0.0;
      local_1c8[1] = 0.0;
      local_1c8[2] = 0.0;
      local_200 = 0;
      local_1f8 = 0.0;
      local_218 = (undefined8 *******)0x0;
      local_210 = 0.0;
      FUN_1e5dcc06020(&local_250,local_1c8,&local_200,&local_218,uVar38);
      local_1b8 = (longlong)local_218;
      uStack_1b0._0_4_ = local_210;
      FUN_1e5dcdb3b10(&local_250,&local_1b8);
      FUN_1e5dcc06020(&local_250,local_1c8,&local_200,&local_218);
      local_1b8 = local_200;
      uStack_1b0 = CONCAT44(uStack_1b0._4_4_,local_1f8);
      FUN_1e5dcdb3b10(&local_250,&local_1b8);
      fVar36 = (float)param_3[4];
      fVar41 = (float)param_3[3];
      *param_4 = *param_4 - ((float)local_250 - (float)param_3[2]) * fVar2;
      param_4[1] = param_4[1] - (local_250._4_4_ - fVar41) * fVar2;
      param_4[2] = param_4[2] - (local_248 - fVar36) * fVar2;
      if (0xf < uStack_220) {
        FUN_1e5dcc11830(&local_238,local_238);
      }
      if (uVar27 < 0x10) {
        return;
      }
      FUN_1e5dcc11830(&local_1f0,pppppppuVar29,uVar27);
      return;
    }
    goto LAB_1e5dcdb5ab7;
  case 2:
  case 4:
    cVar6 = '\x01';
    goto LAB_1e5dcdb5aaa;
  case 3:
    bVar33 = true;
    cVar5 = '\0';
    cVar6 = '\x01';
    goto LAB_1e5dcdb5ab7;
  case 5:
    cVar5 = '\x01';
    cVar6 = '\0';
    goto LAB_1e5dcdb5aac;
  case 6:
    bVar35 = true;
    goto LAB_1e5dcdb5aa8;
  case 7:
    goto LAB_1e5dcdb4d89;
  case 8:
    bVar33 = true;
  }
  DAT_1e5dd3ea104 = 0;
  if (!bVar33) {
LAB_1e5dcdb5aa8:
    cVar6 = '\0';
LAB_1e5dcdb5aaa:
    cVar5 = '\0';
LAB_1e5dcdb5aac:
    bVar33 = false;
LAB_1e5dcdb5ab7:
    pppppppuVar29 = local_1f0;
    plVar13 = (longlong *)local_250;
    DAT_1e5dd3ea104 = 0;
    if (local_23e == false) {
      DAT_1e5dd3ea104 = 1;
      if (bVar35) {
        DAT_1e5dd3ea104 = 0;
        fVar36 = (float)FUN_1e5dcdb2d20(param_1,local_250);
        if (fVar36 == 0.0) {
          if (0xf < uVar27) {
            FUN_1e5dcc11830(&local_1f0,pppppppuVar29,uVar27);
          }
        }
        else {
          fVar36 = (float)FUN_1e5dcdb2f50(param_1,plVar13);
          if (fVar36 == 0.0) {
            if (0xf < uVar27) {
              FUN_1e5dcc11830(&local_1f0,pppppppuVar29,uVar27);
            }
          }
          else {
            local_1b8 = *(longlong *)param_4;
            local_218 = (undefined8 *******)CONCAT44(local_218._4_4_,param_4[2]);
            local_200 = 0;
            local_1f8 = 0.0;
            FUN_1e5dcc05f00(param_4,&local_200);
            local_250 = (code *)local_200;
            local_248 = local_1f8;
            uVar10 = FUN_1e5dcc932c0(*param_3);
            iVar11 = FUN_1e5dcc07330(plVar13);
            fVar36 = (float)FUN_1e5dcdb30e0(&DAT_1e5dd243b40,uVar10 & 0x7fffffff);
            fVar36 = (float)FUN_1e5dd0d3330((float)(iVar11 % 0x7621) * fVar36);
            FUN_1e5dcdb1a10(*(undefined8 *)(param_1 + 0x30),(double)fVar36);
            FUN_1e5dcdb3670(param_1,&local_250);
            FUN_1e5dcc06330(&local_250,param_4);
            iVar11 = FUN_1e5dcc07330(plVar13);
            fVar36 = (float)FUN_1e5dcdb30e0(&DAT_1e5dd243b30,uVar10 & 0x7fffffff);
            fVar36 = (float)FUN_1e5dd0d3330((float)(iVar11 % 0x7621) * fVar36);
            FUN_1e5dcdb1a10(*(undefined8 *)(param_1 + 0x30),(double)fVar36);
            FUN_1e5dcdb3670(param_1,&local_250);
            FUN_1e5dcc06330(&local_250,param_4);
            *param_4 = (float)local_1b8 - ((float)local_1b8 - *param_4) * fVar2;
            param_4[1] = local_1b8._4_4_ - (local_1b8._4_4_ - param_4[1]) * fVar2;
            param_4[2] = (float)local_218 - ((float)local_218 - param_4[2]) * fVar2;
            if (0xf < uVar27) {
              FUN_1e5dcc11830(&local_1f0,pppppppuVar29,uVar27);
            }
          }
        }
      }
      else {
        if (cVar5 == '\0') {
          if (cVar6 == '\0') {
            cVar5 = FUN_1e5dcc05db0(&DAT_1e5dd76b770);
            if (cVar5 != '\0') {
              if (uVar27 < 0x10) {
                return;
              }
              FUN_1e5dcc11830(&local_1f0,pppppppuVar29,uVar27);
              return;
            }
            bVar7 = FUN_1e5dcc932c0(*param_3);
            param_3[0xb] = (uint)bVar7;
            if (bVar7 == 0x27) {
              param_3[0xb] = 0x29;
            }
            (*DAT_1e5dd76e7b0)();
            pFVar4 = DAT_1e5dd76e778;
            (*DAT_1e5dd76e778)();
            (*pFVar4)();
            pFVar4 = DAT_1e5dd76e778;
            (*DAT_1e5dd76e778)();
            (*pFVar4)();
            local_250 = (code *)0x0;
            local_248 = 0.0;
            local_200 = 0;
            local_1f8 = 0.0;
            local_218 = (undefined8 *******)0x0;
            local_210 = 0.0;
            FUN_1e5dcc06020(param_4,&local_250,&local_200,&local_218);
            fVar36 = -DAT_1e5dd76b770 * (extraout_XMM0_Da_04 + extraout_XMM0_Da_03);
            fVar41 = (extraout_XMM0_Da_06 + extraout_XMM0_Da_05) * -DAT_1e5dd76b774;
            local_1c8[1] = fVar36 * local_200._4_4_ + local_250._4_4_ + fVar41 * local_218._4_4_;
            local_1c8[0] = fVar36 * (float)local_200 + (float)local_250 + fVar41 * (float)local_218;
            local_1c8[2] = fVar36 * local_1f8 + local_248 + fVar41 * local_210;
            FUN_1e5dcdb1800(local_1c8);
            lVar23 = *(longlong *)param_4;
            fVar36 = param_4[2];
            FUN_1e5dcc06330(local_1c8,param_4);
            *param_4 = (float)lVar23 - ((float)lVar23 - *param_4) * fVar2;
            local_1b8._4_4_ = (float)((ulonglong)lVar23 >> 0x20);
            param_4[1] = local_1b8._4_4_ - (local_1b8._4_4_ - param_4[1]) * fVar2;
            param_4[2] = fVar36 - (fVar36 - param_4[2]) * fVar2;
            local_1b8 = lVar23;
          }
          else {
            DAT_1e5dd3ea104 = 0;
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0)
            ;
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                      (*(longlong **)(param_1 + 0x28),0xffffffff,"Entity");
            plVar13 = *(longlong **)(param_1 + 0x28);
            pcVar3 = *(code **)(*plVar13 + 0xf0);
            iVar11 = FUN_1e5dcc07330(local_250);
            (*pcVar3)(plVar13,(double)iVar11);
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                      (*(longlong **)(param_1 + 0x28),1,1,0);
            (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                      (*(longlong **)(param_1 + 0x28),0xffffffff);
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                      (*(longlong **)(param_1 + 0x28),0xffffffff,"CurCone");
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                      (*(longlong **)(param_1 + 0x28),0xffffffff);
            plVar13 = *(longlong **)(param_1 + 0x28);
            pcVar3 = (code *)((undefined8 *)*plVar13)[2];
            uVar12 = (**(code **)*plVar13)(plVar13);
            (*pcVar3)(plVar13,uVar12);
            if (bVar33) {
              iVar11 = FUN_1e5dcc13080(param_2);
              dVar39 = (double)iVar11 * *(double *)(DAT_1e5dd3ea8b8 + 0x28);
            }
            else {
              dVar39 = (double)(int)*param_3;
            }
            FUN_1e5dcdb1a10(*(undefined8 *)(param_1 + 0x30),dVar39);
            fVar36 = (float)FUN_1e5dcdb1ab0(*(undefined8 *)(param_1 + 0x30));
            fVar41 = (float)FUN_1e5dcdb1ab0(*(undefined8 *)(param_1 + 0x30));
            *param_4 = *param_4 - fVar36 * 25.0 * fVar2;
            param_4[1] = param_4[1] - fVar41 * 25.0 * fVar2;
            param_4[2] = param_4[2] - fVar2 * 0.0;
          }
        }
        else {
          DAT_1e5dd3ea104 = 0;
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,"Entity");
          plVar13 = *(longlong **)(param_1 + 0x28);
          pcVar3 = *(code **)(*plVar13 + 0xf0);
          iVar11 = FUN_1e5dcc07330(local_250);
          (*pcVar3)(plVar13,(double)iVar11);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                    (*(longlong **)(param_1 + 0x28),1,1,0);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                    (*(longlong **)(param_1 + 0x28),0xffffffff);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,"GetCurrentSpread");
          dVar39 = (double)(**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                                     (*(longlong **)(param_1 + 0x28),0xffffffff);
          plVar13 = *(longlong **)(param_1 + 0x28);
          pcVar3 = (code *)((undefined8 *)*plVar13)[2];
          uVar12 = (**(code **)*plVar13)(plVar13);
          (*pcVar3)(plVar13,uVar12);
          _DAT_1e5dd76b770 = CONCAT44((float)dVar39 * 0.6,(float)dVar39 * 0.6);
          _DAT_1e5dd76b778 = 0;
        }
        if (0xf < uVar27) {
          FUN_1e5dcc11830(&local_1f0,pppppppuVar29,uVar27);
        }
      }
    }
    else if (0xf < uVar27) {
      FUN_1e5dcc11830(&local_1f0,local_1f0,uVar27);
    }
    return;
  }
  uStack_230 = 0;
  local_228 = 6;
  uStack_220 = 0xf;
  local_238 = (char *******)0x646165727053;
  fVar36 = (float)FUN_1e5dcdb3fc0(*(undefined8 *)(param_1 + 0x28),local_250);
  if (0xf < uStack_220) {
    if ((0xfff < uStack_220 + 1) &&
       (0x1f < (ulonglong)((longlong)local_238 + (-8 - (longlong)local_238[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  puVar22 = (undefined8 *)FUN_1e5dcdb3e50(&local_1b8,*(undefined8 *)(param_1 + 0x28),plVar13);
  bVar33 = false;
  local_208[0] = 2.8026e-44;
  puVar1 = puVar22 + 2;
  if (0xf < (ulonglong)puVar22[3]) {
    puVar22 = (undefined8 *)*puVar22;
  }
  if (((*puVar1 < 0xe) ||
      (lVar23 = *puVar1 + (longlong)puVar22, lVar17 = thunk_FUN_1e5dd09f340(puVar22,lVar23),
      lVar17 == lVar23)) || (lVar17 - (longlong)puVar22 == -1)) {
    puVar22 = (undefined8 *)FUN_1e5dcdb3e50(&local_238,*(undefined8 *)(param_1 + 0x28));
    bVar33 = true;
    puVar1 = puVar22 + 2;
    if (0xf < (ulonglong)puVar22[3]) {
      puVar22 = (undefined8 *)*puVar22;
    }
    if (((*puVar1 < 3) ||
        (lVar23 = *puVar1 + (longlong)puVar22, lVar17 = thunk_FUN_1e5dd09f340(puVar22,lVar23),
        lVar17 == lVar23)) || (lVar17 - (longlong)puVar22 == -1)) {
      bVar35 = false;
      goto LAB_1e5dcdb5604;
    }
  }
  bVar35 = true;
LAB_1e5dcdb5604:
  if (bVar33) {
    if (0xf < uStack_220) {
      if ((0xfff < uStack_220 + 1) &&
         (0x1f < (ulonglong)((longlong)local_238 + (-8 - (longlong)local_238[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_228 = 0;
    uStack_220 = 0xf;
    local_238 = (char *******)((ulonglong)local_238 & 0xffffffffffffff00);
  }
  if (0xf < local_1a0) {
    if ((0xfff < local_1a0 + 1) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar35) {
    uStack_230 = 0;
    local_228 = 4;
    uStack_220 = 0xf;
    local_238 = (char *******)0x656e6f43;
    fVar36 = (float)FUN_1e5dcdb3fc0(*(undefined8 *)(param_1 + 0x28),local_250);
    if (0xf < uStack_220) {
      if ((0xfff < uStack_220 + 1) &&
         (0x1f < (ulonglong)((longlong)local_238 + (-8 - (longlong)local_238[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  fVar36 = (fVar36 + fVar36 + fVar36) / 3.0;
  bVar7 = FUN_1e5dcc932c0(*param_3);
  puVar22 = (undefined8 *)FUN_1e5dcdb3e50(&local_238,*(undefined8 *)(param_1 + 0x28));
  puVar1 = puVar22 + 2;
  if (0xf < (ulonglong)puVar22[3]) {
    puVar22 = (undefined8 *)*puVar22;
  }
  if ((*puVar1 < 0xb) ||
     (lVar23 = *puVar1 + (longlong)puVar22, lVar17 = thunk_FUN_1e5dd09f340(puVar22,lVar23),
     lVar17 == lVar23)) {
    lVar17 = -1;
  }
  else {
    lVar17 = lVar17 - (longlong)puVar22;
  }
  if (0xf < uStack_220) {
    if ((0xfff < uStack_220 + 1) &&
       (0x1f < (ulonglong)((longlong)local_238 + (-8 - (longlong)local_238[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_228 = 0;
  uStack_220 = 0xf;
  local_238 = (char *******)((ulonglong)local_238 & 0xffffffffffffff00);
  if (lVar17 != -1) {
    bVar7 = FUN_1e5dcc932c0(*param_3);
  }
  (*DAT_1e5dd76e7b0)((ulonglong)bVar7);
  pFVar4 = DAT_1e5dd76e778;
  (*DAT_1e5dd76e778)();
  (*pFVar4)();
  pFVar4 = DAT_1e5dd76e778;
  (*DAT_1e5dd76e778)();
  (*pFVar4)();
  fVar41 = fVar36 * 0.0;
  fVar42 = fVar41 * (extraout_XMM0_Da_02 + extraout_XMM0_Da_01);
  fVar36 = ((0.0 - fVar36 * 1.0 * (extraout_XMM0_Da_00 + extraout_XMM0_Da)) + fVar42) - 0.0;
  fVar41 = (fVar41 * (extraout_XMM0_Da_00 + extraout_XMM0_Da) + 1.0 + fVar42) - 0.0;
  if (fVar41 * fVar41 + fVar36 * fVar36 < 0.0) {
    FUN_1e5dd1695e0();
  }
  fVar36 = (float)FUN_1e5dd166610();
  fVar41 = (float)FUN_1e5dd166610();
  lVar23 = FUN_1e5dcc06cb0(param_2,"m_vecPunchAngle");
  if (lVar23 == 0) {
    fVar40 = 0.0;
    fVar42 = 0.0;
    local_1c8[0] = 0.0;
  }
  else {
    local_1b8 = *(longlong *)(lVar23 + (longlong)param_2);
    fVar42 = *(float *)(lVar23 + 8 + (longlong)param_2);
    fVar40 = (float)((ulonglong)local_1b8 >> 0x20);
    lVar23 = local_1b8;
    local_1c8[0] = (float)local_1b8;
    local_1b8 = lVar23;
  }
  local_1c8[0] = fVar36 * 57.295776 + local_1c8[0];
  local_1c8[1] = fVar41 * 57.295776 + fVar40;
  local_1c8[2] = fVar42 + 0.0;
  local_1d0[0] = 89.0;
  local_218 = (undefined8 *******)CONCAT44(local_218._4_4_,0xc2b20000);
  pfVar16 = (float *)&local_218;
  if (-89.0 <= local_1c8[0]) {
    pfVar16 = local_1c8;
  }
  pfVar24 = local_1d0;
  if (local_1c8[0] <= 89.0) {
    pfVar24 = pfVar16;
  }
  fVar36 = *pfVar24;
  uVar38 = FUN_1e5dd167440();
  auVar43._8_4_ = (int)extraout_XMM0_Qb;
  auVar43._0_8_ = uVar38;
  auVar43._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
  if ((float)uVar38 < 0.0) {
    auVar43._0_4_ = (float)uVar38 + 360.0;
  }
  *param_4 = *param_4 - fVar36 * fVar2;
  param_4[1] = param_4[1] - (auVar43._0_4_ - 180.0) * fVar2;
  param_4[2] = param_4[2] - fVar2 * 0.0;
  if (uVar27 < 0x10) {
    return;
  }
  if ((0xfff < uVar27 + 1) &&
     (0x1f < (ulonglong)((longlong)local_1f0 + (-8 - (longlong)local_1f0[-1])))) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_1e5dcd2e250();
  return;
}

