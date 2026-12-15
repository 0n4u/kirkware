/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdbd0c0
 * RVA: 0x1BD0C0
 * Ghidra symbol: FUN_1e5dcdbd0c0
 * Signature: undefined FUN_1e5dcdbd0c0(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcdbd0c0(ulonglong param_1,longlong param_2)

{
  bool bVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int extraout_EAX;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 *******pppppppuVar11;
  byte *******pppppppbVar12;
  byte *******pppppppbVar13;
  ulonglong uVar14;
  char *pcVar15;
  float *pfVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  int *piVar20;
  longlong *plVar21;
  float *pfVar23;
  undefined8 *******pppppppuVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  ulonglong uVar30;
  longlong lVar31;
  ulonglong uVar32;
  char *pcVar33;
  bool bVar34;
  undefined4 uVar35;
  undefined8 extraout_XMM0_Qa;
  ulonglong local_res8;
  longlong local_res10;
  bool local_res18;
  bool local_res20;
  undefined8 in_stack_fffffffffffffd98;
  float local_258 [2];
  char *local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  ulonglong uStack_238;
  char local_230 [4];
  float local_22c;
  undefined8 local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined4 local_210;
  char *local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulonglong uStack_1f0;
  undefined1 local_1e8 [16];
  char *local_1d8;
  char *pcStack_1d0;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  undefined8 *******local_1b8;
  undefined8 uStack_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  float local_198;
  undefined4 local_194;
  undefined4 local_190;
  char *local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  longlong *local_168;
  longlong *local_160;
  undefined1 local_158 [32];
  longlong local_138;
  byte *******local_130;
  undefined8 uStack_128;
  ulonglong local_120;
  ulonglong uStack_118;
  undefined8 *******local_110;
  undefined8 uStack_108;
  ulonglong local_100;
  ulonglong local_f8;
  byte *******local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  ulonglong local_d8;
  undefined8 *******local_d0;
  undefined8 uStack_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  undefined8 *******local_b0;
  undefined8 uStack_a8;
  longlong local_a0;
  ulonglong uStack_98;
  ULONGLONG UVar22;
  
  local_258[0] = 0.0;
  local_res8 = param_1;
  local_res10 = param_2;
  _DAT_1e5dd2fa9d8 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,0);
  if (_DAT_1e5dd2fa9d8 == 0) {
    return;
  }
  _DAT_1e5dd2fa9e0 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,2);
  if (_DAT_1e5dd2fa9e0 == 0) {
    return;
  }
  uVar5 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar8 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar5);
  if (plVar8 == (longlong *)0x0) {
    return;
  }
  local_168 = plVar8;
  plVar9 = (longlong *)(**(code **)(*plVar8 + 0x8b8))(plVar8);
  if (plVar9 == (longlong *)0x0) {
    DAT_1e5dd2fa9c0 = (longlong *)0x0;
    DAT_1e5dd2fa9c8 = (double *)0x0;
    DAT_1e5dd3d4a9c = 0;
    DAT_1e5dd3d4a9f = 0;
    return;
  }
  local_160 = plVar9;
  if (DAT_1e5dd3ea7d0 == 0) {
    lVar10 = *plVar8;
    lVar31 = *(longlong *)(lVar10 + 0x80);
    VirtualProtect((LPVOID)(lVar10 + 0x80),8,0x40,(PDWORD)&local_res8);
    *(code **)(lVar10 + 0x80) = FUN_1e5dcdb1e60;
    VirtualProtect((LPVOID)(lVar10 + 0x80),8,(DWORD)local_res8,(PDWORD)&local_res8);
    DAT_1e5dd3ea7d0 = lVar31;
  }
  lVar10 = (**(code **)(*plVar9 + 0xb10))(plVar9);
  local_1b8 = (undefined8 *******)0x0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  lVar31 = -1;
  do {
    lVar31 = lVar31 + 1;
  } while (*(char *)(lVar10 + lVar31) != '\0');
  FUN_1e5dcc0ca90(&local_1b8,lVar10);
  uVar30 = local_1a0;
  uVar26 = local_1a8;
  local_110 = (undefined8 *******)0x0;
  uStack_108 = 0;
  uVar25 = 6;
  if (local_1a8 < 6) {
    uVar25 = local_1a8;
  }
  pppppppuVar24 = &local_1b8;
  if (0xf < local_1a0) {
    pppppppuVar24 = local_1b8;
  }
  if (0x7fffffffffffffff < uVar25) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  local_100 = uVar25;
  if (uVar25 < 0x10) {
    local_f8 = 0xf;
    FUN_1e5dd16b4d0(&local_110,pppppppuVar24);
    *(undefined1 *)((longlong)&local_110 + uVar25) = 0;
    uVar32 = local_f8;
    pppppppuVar11 = local_110;
    uVar25 = local_100;
  }
  else {
    uVar32 = uVar25 | 0xf;
    if (uVar32 < 0x8000000000000000) {
      if (uVar32 < 0x16) {
        uVar32 = 0x16;
      }
    }
    else {
      uVar32 = 0x7fffffffffffffff;
    }
    pppppppuVar11 = (undefined8 *******)FUN_1e5dcc108e0(uVar32 + 1);
    local_110 = pppppppuVar11;
    local_f8 = uVar32;
    FUN_1e5dd16b4d0(pppppppuVar11,pppppppuVar24);
    *(undefined1 *)(uVar25 + (longlong)pppppppuVar11) = 0;
  }
  pppppppuVar24 = &local_110;
  if (0xf < uVar32) {
    pppppppuVar24 = pppppppuVar11;
  }
  if (uVar25 == 6) {
    lVar10 = 0;
    do {
      lVar31 = lVar10 + 1;
      if (*(byte *)((longlong)pppppppuVar24 + lVar10) != (&DAT_1e5dd26df30)[lVar10]) {
        uVar27 = -(uint)(*(byte *)((longlong)pppppppuVar24 + lVar10) <
                        (byte)(&DAT_1e5dd26df30)[lVar10]) | 1;
        goto LAB_1e5dcdbd3ad;
      }
      lVar10 = lVar31;
    } while (lVar31 != 6);
    uVar27 = 0;
LAB_1e5dcdbd3ad:
    local_res18 = uVar27 == 0;
  }
  else {
    local_res18 = false;
  }
  if (0xf < uVar32) {
    pppppppuVar24 = pppppppuVar11;
    if ((0xfff < uVar32 + 1) &&
       (pppppppuVar24 = (undefined8 *******)pppppppuVar11[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar11 + (-8 - (longlong)pppppppuVar24))))
    goto LAB_1e5dcdbf317;
    thunk_FUN_1e5dcd2e250(pppppppuVar24);
  }
  local_f0 = (byte *******)0x0;
  uStack_e8 = 0;
  uVar25 = 3;
  if (uVar26 < 3) {
    uVar25 = uVar26;
  }
  pppppppuVar24 = &local_1b8;
  if (0xf < uVar30) {
    pppppppuVar24 = local_1b8;
  }
  if (0x7fffffffffffffff < uVar25) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  local_e0 = uVar25;
  if (uVar25 < 0x10) {
    local_d8 = 0xf;
    FUN_1e5dd16b4d0(&local_f0,pppppppuVar24);
    *(undefined1 *)((longlong)&local_f0 + uVar25) = 0;
    pppppppbVar12 = local_f0;
    uVar30 = local_d8;
    uVar32 = local_e0;
  }
  else {
    uVar30 = uVar25 | 0xf;
    if (uVar30 < 0x8000000000000000) {
      if (uVar30 < 0x16) {
        uVar30 = 0x16;
      }
    }
    else {
      uVar30 = 0x7fffffffffffffff;
    }
    pppppppbVar12 = (byte *******)FUN_1e5dcc108e0(uVar30 + 1);
    local_f0 = pppppppbVar12;
    local_d8 = uVar30;
    FUN_1e5dd16b4d0(pppppppbVar12,pppppppuVar24);
    *(byte *)((longlong)pppppppbVar12 + uVar25) = 0;
    uVar32 = uVar25;
  }
  pppppppbVar13 = (byte *******)&local_f0;
  if (0xf < uVar30) {
    pppppppbVar13 = pppppppbVar12;
  }
  if (uVar32 == 3) {
    bVar34 = *(byte *)pppppppbVar13 < 0x6d;
    if (((*(byte *)pppppppbVar13 == 0x6d) &&
        (bVar34 = *(byte *)((longlong)pppppppbVar13 + 1) < 0x67,
        *(byte *)((longlong)pppppppbVar13 + 1) == 0x67)) &&
       (bVar34 = *(byte *)((longlong)pppppppbVar13 + 2) < 0x5f,
       *(byte *)((longlong)pppppppbVar13 + 2) == 0x5f)) {
      uVar27 = 0;
    }
    else {
      uVar27 = -(uint)bVar34 | 1;
    }
    local_res20 = uVar27 == 0;
  }
  else {
    local_res20 = false;
  }
  if (0xf < uVar30) {
    pppppppbVar13 = pppppppbVar12;
    if ((0xfff < uVar30 + 1) &&
       (pppppppbVar13 = (byte *******)pppppppbVar12[-1],
       (byte *)0x1f < (byte *)((longlong)pppppppbVar12 + (-8 - (longlong)pppppppbVar13))))
    goto LAB_1e5dcdbf317;
    thunk_FUN_1e5dcd2e250(pppppppbVar13);
  }
  local_d0 = (undefined8 *******)0x0;
  uStack_c8 = 0;
  uVar30 = 5;
  if (uVar26 < 5) {
    uVar30 = uVar26;
  }
  pppppppuVar24 = &local_1b8;
  if (0xf < local_1a0) {
    pppppppuVar24 = local_1b8;
  }
  if (0x7fffffffffffffff < uVar30) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  local_c0 = uVar30;
  if (uVar30 < 0x10) {
    local_b8 = 0xf;
    FUN_1e5dd16b4d0(&local_d0,pppppppuVar24);
    *(undefined1 *)((longlong)&local_d0 + uVar30) = 0;
    uVar26 = local_b8;
    uVar30 = local_c0;
    pppppppuVar11 = local_d0;
  }
  else {
    uVar26 = uVar30 | 0xf;
    if (uVar26 < 0x8000000000000000) {
      if (uVar26 < 0x16) {
        uVar26 = 0x16;
      }
    }
    else {
      uVar26 = 0x7fffffffffffffff;
    }
    pppppppuVar11 = (undefined8 *******)FUN_1e5dcc108e0(uVar26 + 1);
    local_d0 = pppppppuVar11;
    local_b8 = uVar26;
    FUN_1e5dd16b4d0(pppppppuVar11,pppppppuVar24);
    *(undefined1 *)(uVar30 + (longlong)pppppppuVar11) = 0;
  }
  pppppppuVar24 = &local_d0;
  if (0xf < uVar26) {
    pppppppuVar24 = pppppppuVar11;
  }
  if (uVar30 == 5) {
    lVar10 = 0;
    do {
      lVar31 = lVar10 + 1;
      if (*(byte *)((longlong)pppppppuVar24 + lVar10) != (&DAT_1e5dd26df18)[lVar10]) {
        uVar27 = -(uint)(*(byte *)((longlong)pppppppuVar24 + lVar10) <
                        (byte)(&DAT_1e5dd26df18)[lVar10]) | 1;
        goto LAB_1e5dcdbd66c;
      }
      lVar10 = lVar31;
    } while (lVar31 != 5);
    uVar27 = 0;
LAB_1e5dcdbd66c:
    local_res8 = CONCAT71(local_res8._1_7_,uVar27 == 0);
  }
  else {
    local_res8 = (ulonglong)local_res8._1_7_ << 8;
  }
  if (0xf < uVar26) {
    pppppppuVar24 = pppppppuVar11;
    if ((0xfff < uVar26 + 1) &&
       (pppppppuVar24 = (undefined8 *******)pppppppuVar11[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar11 + (-8 - (longlong)pppppppuVar24))))
    goto LAB_1e5dcdbf317;
    thunk_FUN_1e5dcd2e250(pppppppuVar24);
  }
  local_130 = (byte *******)0x0;
  uStack_128 = 0;
  local_120 = 0;
  uStack_118 = 0;
  pppppppuVar24 = &local_1b8;
  if (0xf < local_1a0) {
    pppppppuVar24 = local_1b8;
  }
  if (uVar25 < 0x10) {
    uStack_118 = 0xf;
    local_120 = uVar25;
    FUN_1e5dd16b4d0(&local_130,pppppppuVar24,uVar25);
    *(undefined1 *)((longlong)&local_130 + uVar25) = 0;
    uVar25 = local_120;
    uVar26 = uStack_118;
    pppppppbVar12 = local_130;
  }
  else {
    uVar26 = uVar25 | 0xf;
    if (uVar26 < 0x8000000000000000) {
      if (uVar26 < 0x16) {
        uVar26 = 0x16;
      }
    }
    else {
      uVar26 = 0x7fffffffffffffff;
    }
    pppppppbVar12 = (byte *******)FUN_1e5dcc108e0(uVar26 + 1);
    local_130 = pppppppbVar12;
    local_120 = uVar25;
    uStack_118 = uVar26;
    FUN_1e5dd16b4d0(pppppppbVar12,pppppppuVar24,uVar25);
    *(byte *)((longlong)pppppppbVar12 + uVar25) = 0;
  }
  uVar27 = 0x3c00001;
  local_258[0] = 1.1284747e-36;
  pppppppbVar13 = (byte *******)&local_130;
  if (0xf < uVar26) {
    pppppppbVar13 = pppppppbVar12;
  }
  if (uVar25 == 3) {
    bVar34 = *(byte *)pppppppbVar13 < 99;
    if (((*(byte *)pppppppbVar13 == 99) &&
        (bVar34 = *(byte *)((longlong)pppppppbVar13 + 1) < 0x77,
        *(byte *)((longlong)pppppppbVar13 + 1) == 0x77)) &&
       (bVar34 = *(byte *)((longlong)pppppppbVar13 + 2) < 0x5f,
       *(byte *)((longlong)pppppppbVar13 + 2) == 0x5f)) {
      uVar6 = 0;
    }
    else {
      uVar6 = -(uint)bVar34 | 1;
    }
    if (uVar6 != 0) goto LAB_1e5dcdbd7d5;
LAB_1e5dcdbd8a3:
    local_res8 = CONCAT71(local_res8._1_7_,1);
  }
  else {
LAB_1e5dcdbd7d5:
    local_b0 = (undefined8 *******)0x0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    uVar30 = 4;
    if (local_1a8 < 4) {
      uVar30 = local_1a8;
    }
    pppppppuVar24 = &local_1b8;
    if (0xf < local_1a0) {
      pppppppuVar24 = local_1b8;
    }
    FUN_1e5dcc0ca90(&local_b0,pppppppuVar24,uVar30);
    uVar27 = 0xbc00003;
    pppppppuVar24 = &local_b0;
    if (0xf < uStack_98) {
      pppppppuVar24 = local_b0;
    }
    if (local_a0 == 4) {
      lVar10 = 0;
      do {
        lVar31 = lVar10 + 1;
        if (*(byte *)((longlong)pppppppuVar24 + lVar10) != (&DAT_1e5dd26df40)[lVar10]) {
          uVar6 = -(uint)(*(byte *)((longlong)pppppppuVar24 + lVar10) <
                         (byte)(&DAT_1e5dd26df40)[lVar10]) | 1;
          goto LAB_1e5dcdbd88d;
        }
        lVar10 = lVar31;
      } while (lVar31 != 4);
      uVar6 = 0;
LAB_1e5dcdbd88d:
      if (uVar6 == 0) goto LAB_1e5dcdbd8a3;
    }
    bVar34 = (char)local_res8 != '\0';
    local_res8 = local_res8 & 0xffffffffffffff00;
    if (bVar34) goto LAB_1e5dcdbd8a3;
  }
  pppppppuVar24 = local_1b8;
  if (((uVar27 & 2) != 0) && (uVar27 = uVar27 & 0xfffffffd, 0xf < uStack_98)) {
    FUN_1e5dcc11830(&local_b0,local_b0);
  }
  if (((uVar27 & 1) != 0) && (uVar27 = uVar27 & 0xfffffffe, 0xf < uVar26)) {
    FUN_1e5dcc11830(&local_130,pppppppbVar12,uVar26);
  }
  uVar30 = local_1a0;
  uVar26 = local_1a8;
  local_250 = (char *)0x0;
  uStack_248 = 0;
  uVar25 = 5;
  if (local_1a8 < 5) {
    uVar25 = local_1a8;
  }
  pppppppuVar11 = &local_1b8;
  if (0xf < local_1a0) {
    pppppppuVar11 = pppppppuVar24;
  }
  if (0x7fffffffffffffff < uVar25) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar25 < 0x10) {
    uStack_238 = 0xf;
    FUN_1e5dd16b4d0(&local_250,pppppppuVar11);
    *(undefined1 *)((longlong)&local_250 + uVar25) = 0;
    pcVar15 = local_250;
    uVar32 = uStack_238;
  }
  else {
    uVar14 = uVar25 | 0xf;
    uVar32 = 0x7fffffffffffffff;
    if ((uVar14 < 0x8000000000000000) && (uVar32 = uVar14, uVar14 < 0x16)) {
      uVar32 = 0x16;
    }
    pcVar15 = (char *)FUN_1e5dcc108e0(uVar32 + 1);
    FUN_1e5dd16b4d0(pcVar15,pppppppuVar11);
    pcVar15[uVar25] = '\0';
  }
  fVar28 = (float)(uVar27 | 0x4000000);
  if (0xf < uVar32) {
    pcVar33 = pcVar15;
    if ((0xfff < uVar32 + 1) &&
       (pcVar33 = *(char **)(pcVar15 + -8), (char *)0x1f < pcVar15 + (-8 - (longlong)pcVar33))) {
LAB_1e5dcdbf317:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pcVar33);
  }
  pppppppuVar24 = local_1b8;
  pppppppuVar11 = &local_1b8;
  if (0xf < uVar30) {
    pppppppuVar11 = local_1b8;
  }
  if (uVar26 == 0xf) {
    iVar7 = memcmp(pppppppuVar11,"weapon_crossbow",0xf);
    bVar34 = iVar7 == 0;
  }
  else {
    bVar34 = false;
  }
  local_240 = 0xb;
  uStack_238 = 0xf;
  local_250 = (char *)0x616e655f65676172;
  uStack_248 = 0x656c62;
  plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8);
  cVar3 = *(char *)(*plVar8 + 0x30);
  if (0xf < uStack_238) {
    if ((0xfff < uStack_238 + 1) &&
       ((char *)0x1f < local_250 + (-8 - *(longlong *)(local_250 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  lVar10 = local_res10;
  if (cVar3 == '\0') {
    DAT_1e5dd2fa9c0 = (longlong *)0x0;
    DAT_1e5dd2fa9c8 = (double *)0x0;
    if (uVar30 < 0x10) {
      DAT_1e5dd2fa9c0 = (longlong *)0x0;
      DAT_1e5dd2fa9c8 = (double *)0x0;
      DAT_1e5dd3d4a9c = cVar3;
      DAT_1e5dd3d4a9f = cVar3;
      return;
    }
    DAT_1e5dd3d4a9c = cVar3;
    DAT_1e5dd3d4a9f = cVar3;
    FUN_1e5dcc11830(&local_1b8,pppppppuVar24,uVar30);
    return;
  }
  if (((*(byte *)(local_res10 + 0x20) & 1) != 0) && (DAT_1e5dd2fa9c0 == (longlong *)0x0)) {
    local_218 = *(undefined8 *)(local_res10 + 8);
    local_210 = *(undefined4 *)(local_res10 + 0x10);
    local_1c8 = 0xd;
    uStack_1c0 = 0xf;
    local_1d8 = (char *)0x736f6e5f65676172;
    pcStack_1d0 = (char *)0x6461657270;
    fVar29 = (float)(uVar27 | 0x4000004);
    local_258[0] = fVar29;
    plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_1d8);
    if (*(char *)(*plVar8 + 0x30) == '\0') {
LAB_1e5dcdbdc22:
      bVar1 = false;
    }
    else {
      local_208 = (char *)0x0;
      uStack_200 = 0;
      local_1f8 = 0;
      uStack_1f0 = 0;
      local_208 = (char *)FUN_1e5dcc108e0(0x20);
      local_1f8 = 0x18;
      uStack_1f0 = 0x1f;
      builtin_strncpy(local_208,"rage_nospread_standalone",0x19);
      fVar29 = (float)(uVar27 | 0x400000c);
      local_258[0] = fVar29;
      plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_208);
      if (*(char *)(*plVar8 + 0x30) == '\0') goto LAB_1e5dcdbdc22;
      bVar1 = true;
    }
    if (((uint)fVar29 & 8) != 0) {
      fVar29 = (float)((uint)fVar29 & 0xfffffff7);
      if (0xf < uStack_1f0) {
        FUN_1e5dcc11830(&local_208,local_208);
      }
      local_1f8 = 0;
      uStack_1f0 = 0xf;
      local_208 = (char *)((ulonglong)local_208 & 0xffffffffffffff00);
    }
    if ((((uint)fVar29 & 4) != 0) && (fVar29 = (float)((uint)fVar29 & 0xfffffffb), 0xf < uStack_1c0)
       ) {
      FUN_1e5dcc11830(&local_1d8,local_1d8);
    }
    plVar8 = local_168;
    if (bVar1) {
      FUN_1e5dcdb4120(&DAT_1e5dd2fa9b0,local_168,lVar10,&local_218);
    }
    local_1f8 = 0xd;
    uStack_1f0 = 0xf;
    local_208 = (char *)0x726f6e5f65676172;
    uStack_200 = 0x6c696f6365;
    fVar28 = (float)((uint)fVar29 | 0x10);
    local_258[0] = fVar28;
    plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_208);
    if (*(char *)(*plVar9 + 0x30) == '\0') {
LAB_1e5dcdbde43:
      bVar1 = false;
    }
    else {
      local_1d8 = (char *)0x0;
      pcStack_1d0 = (char *)0x0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      local_1d8 = (char *)FUN_1e5dcc108e0(0x20);
      local_1c8 = 0x18;
      uStack_1c0 = 0x1f;
      builtin_strncpy(local_1d8,"rage_norecoil_standalone",0x19);
      fVar28 = (float)((uint)fVar29 | 0x30);
      local_258[0] = fVar28;
      plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_1d8);
      if (*(char *)(*plVar9 + 0x30) == '\0') goto LAB_1e5dcdbde43;
      local_250 = (char *)0x0;
      uStack_248 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_250 = (char *)FUN_1e5dcc108e0(0x20);
      local_240 = 0x16;
      uStack_238 = 0x1f;
      builtin_strncpy(local_250,"rage_norecoil_absolute",0x17);
      fVar28 = (float)((uint)fVar29 | 0x70);
      local_258[0] = fVar28;
      plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_250);
      if (*(char *)(*plVar9 + 0x30) == '\0') goto LAB_1e5dcdbde43;
      bVar1 = true;
    }
    if (((uint)fVar28 & 0x40) != 0) {
      fVar28 = (float)((uint)fVar28 & 0xffffffbf);
      FUN_1e5dcc10ce0(&local_250);
    }
    if (((uint)fVar28 & 0x20) != 0) {
      fVar28 = (float)((uint)fVar28 & 0xffffffdf);
      FUN_1e5dcc10ce0(&local_1d8);
    }
    if ((((uint)fVar28 & 0x10) != 0) &&
       (fVar28 = (float)((uint)fVar28 & 0xffffffef), 0xf < uStack_1f0)) {
      FUN_1e5dcc11830(&local_208,local_208);
    }
    if (bVar1) {
      FUN_1e5dcdb6360(&DAT_1e5dd2fa9b0,plVar8,lVar10,&local_218);
    }
    local_240 = 0xd;
    uStack_238 = 0xf;
    local_250 = (char *)0x736f6e5f65676172;
    uStack_248 = 0x6461657270;
    local_258[0] = (float)((uint)fVar28 | 0x80);
    plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_250);
    fVar29 = (float)((uint)fVar28 | 0x80);
    if (*(char *)(*plVar8 + 0x30) == '\0') {
LAB_1e5dcdbdfa2:
      local_1c8 = 0xd;
      uStack_1c0 = 0xf;
      local_1d8 = (char *)0x726f6e5f65676172;
      pcStack_1d0 = (char *)0x6c696f6365;
      fVar28 = (float)((uint)fVar29 | 0x200);
      local_258[0] = fVar28;
      plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_1d8);
      if (*(char *)(*plVar8 + 0x30) != '\0') {
        local_188 = (char *)0x0;
        uStack_180 = 0;
        local_178 = 0;
        uStack_170 = 0;
        local_188 = (char *)FUN_1e5dcc108e0(0x20);
        local_178 = 0x18;
        uStack_170 = 0x1f;
        builtin_strncpy(local_188,"rage_norecoil_standalone",0x19);
        fVar28 = (float)((uint)fVar29 | 0x600);
        local_258[0] = fVar28;
        plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_188);
        if (*(char *)(*plVar8 + 0x30) != '\0') {
          FUN_1e5dcc0ca20(local_158,"rage_norecoil_absolute");
          fVar28 = (float)((uint)fVar29 | 0xe00);
          local_258[0] = fVar28;
          pcVar15 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,local_158);
          if (*pcVar15 != '\0') goto LAB_1e5dcdbe0d4;
        }
      }
      bVar1 = false;
    }
    else {
      local_208 = (char *)0x0;
      uStack_200 = 0;
      local_1f8 = 0;
      uStack_1f0 = 0;
      local_208 = (char *)FUN_1e5dcc108e0(0x20);
      local_1f8 = 0x18;
      uStack_1f0 = 0x1f;
      builtin_strncpy(local_208,"rage_nospread_standalone",0x19);
      fVar28 = (float)((uint)fVar28 | 0x180);
      local_258[0] = fVar28;
      plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_208);
      fVar29 = fVar28;
      if (*(char *)(*plVar8 + 0x30) == '\0') goto LAB_1e5dcdbdfa2;
LAB_1e5dcdbe0d4:
      bVar1 = true;
    }
    if (((uint)fVar28 >> 0xb & 1) != 0) {
      fVar28 = (float)((uint)fVar28 & 0xfffff7ff);
      FUN_1e5dcc10ce0(local_158);
    }
    if (((uint)fVar28 >> 10 & 1) != 0) {
      fVar28 = (float)((uint)fVar28 & 0xfffffbff);
      FUN_1e5dcc10ce0(&local_188);
    }
    if (((uint)fVar28 >> 9 & 1) != 0) {
      fVar28 = (float)((uint)fVar28 & 0xfffffdff);
      if (0xf < uStack_1c0) {
        FUN_1e5dcc11830(&local_1d8,local_1d8);
      }
      local_1c8 = 0;
      uStack_1c0 = 0xf;
      local_1d8 = (char *)((ulonglong)local_1d8 & 0xffffffffffffff00);
    }
    if (((uint)fVar28 >> 8 & 1) != 0) {
      fVar28 = (float)((uint)fVar28 & 0xfffffeff);
      if (0xf < uStack_1f0) {
        FUN_1e5dcc11830(&local_208,local_208);
      }
      local_1f8 = 0;
      uStack_1f0 = 0xf;
      local_208 = (char *)((ulonglong)local_208 & 0xffffffffffffff00);
    }
    if ((SUB41(fVar28,0) < '\0') && (fVar28 = (float)((uint)fVar28 & 0xffffff7f), 0xf < uStack_238))
    {
      FUN_1e5dcc11830(&local_250,local_250);
    }
    if (bVar1) {
      local_22c = 89.0;
      local_258[0] = -89.0;
      pfVar23 = local_258;
      if (-89.0 <= (float)local_218) {
        pfVar23 = (float *)&local_218;
      }
      pfVar16 = &local_22c;
      if ((float)local_218 <= 89.0) {
        pfVar16 = pfVar23;
      }
      local_218 = CONCAT44(local_218._4_4_,*pfVar16);
      local_198 = 180.0;
      local_22c = -180.0;
      local_258[0] = (float)FUN_1e5dd0c2070();
      pfVar23 = &local_22c;
      if (-180.0 <= local_258[0]) {
        pfVar23 = local_258;
      }
      pfVar16 = &local_198;
      if (local_258[0] <= 180.0) {
        pfVar16 = pfVar23;
      }
      fVar29 = *pfVar16;
      *(float *)(lVar10 + 8) = (float)local_218;
      *(float *)(lVar10 + 0xc) = fVar29;
      DAT_1e5dd3d4a80 = 1;
      _DAT_1e5dd3d4a68 = *(undefined8 *)(lVar10 + 8);
      DAT_1e5dd3d4a70 = *(undefined4 *)(lVar10 + 0x10);
    }
  }
  local_240 = 0xf;
  uStack_238 = 0xf;
  local_250 = (char *)0x616e655f65676172;
  uStack_248 = 0x79656b5f656c62;
  cVar3 = FUN_1e5dcc065e0(&local_250,0);
  plVar8 = local_168;
  if (cVar3 == '\0') {
    DAT_1e5dd2fa9c0 = (longlong *)0x0;
    DAT_1e5dd2fa9c8 = (double *)0x0;
    if (uVar30 < 0x10) {
      DAT_1e5dd2fa9c0 = (longlong *)0x0;
      DAT_1e5dd2fa9c8 = (double *)0x0;
      DAT_1e5dd3d4a9c = cVar3;
      DAT_1e5dd3d4a9f = cVar3;
      return;
    }
    DAT_1e5dd3d4a9c = cVar3;
    DAT_1e5dd3d4a9f = cVar3;
    FUN_1e5dcc11830(&local_1b8,pppppppuVar24,uVar30);
    return;
  }
  local_228 = 0;
  local_220 = 0;
  local_218 = *(undefined8 *)(lVar10 + 8);
  local_210 = *(undefined4 *)(lVar10 + 0x10);
  cVar3 = FUN_1e5dcdba690(&DAT_1e5dd2fa9b0,local_168);
  if (cVar3 == '\0') {
    DAT_1e5dd3d4a9c = 0;
    DAT_1e5dd3d4a9f = 0;
    DAT_1e5dd2fa9c0 = (longlong *)0x0;
    DAT_1e5dd2fa9c8 = (double *)0x0;
    goto LAB_1e5dcdbf29f;
  }
  if ((DAT_1e5dd2fa9c0 == (longlong *)0x0) ||
     (cVar3 = (**(code **)(*DAT_1e5dd2fa9c0 + 0x418))(), cVar3 == '\0')) {
    DAT_1e5dd3d4a9c = 0;
    if (uVar30 < 0x10) {
      DAT_1e5dd3d4a9c = 0;
      return;
    }
    FUN_1e5dcc11830(&local_1b8,pppppppuVar24,uVar30);
    return;
  }
  DAT_1e5dd3d4a9f = 1;
  FUN_1e5dcc0ca20(local_158,"rage_nospread");
  pcVar15 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,local_158);
  cVar3 = *pcVar15;
  FUN_1e5dcc10ce0(local_158);
  if (cVar3 != '\0') {
    FUN_1e5dcdb4120(&DAT_1e5dd2fa9b0,plVar8,lVar10);
  }
  FUN_1e5dcc0ca20(&local_188,"rage_norecoil");
  fVar29 = (float)((uint)fVar28 | 0x1000);
  local_258[0] = fVar29;
  pcVar15 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_188);
  if (*pcVar15 == '\0') {
LAB_1e5dcdbe473:
    bVar1 = false;
  }
  else {
    FUN_1e5dcc0ca20(local_158,"rage_norecoil_absolute");
    fVar29 = (float)((uint)fVar28 | 0x3000);
    local_258[0] = fVar29;
    pcVar15 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,local_158);
    if (*pcVar15 == '\0') goto LAB_1e5dcdbe473;
    bVar1 = true;
  }
  if (((uint)fVar29 >> 0xd & 1) != 0) {
    fVar29 = (float)((uint)fVar29 & 0xffffdfff);
    FUN_1e5dcc10ce0(local_158);
  }
  if (((uint)fVar29 >> 0xc & 1) != 0) {
    fVar29 = (float)((uint)fVar29 & 0xffffefff);
    FUN_1e5dcc10ce0(&local_188);
  }
  if (bVar1) {
    FUN_1e5dcdb6360(&DAT_1e5dd2fa9b0,plVar8,lVar10);
  }
  local_198 = 89.0;
  local_22c = -89.0;
  puVar17 = (undefined4 *)FUN_1e5dcc0e540(&local_228,&local_22c,&local_198);
  local_228 = CONCAT44(local_228._4_4_,*puVar17);
  local_198 = 180.0;
  local_22c = -180.0;
  local_258[0] = (float)FUN_1e5dd0c2070();
  puVar17 = (undefined4 *)FUN_1e5dcc0e540(local_258,&local_22c,&local_198);
  uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
  local_228 = CONCAT44(*puVar17,(float)local_228);
  if (DAT_1e5dd2fa9c8 == (double *)0x0) {
    if (bVar34) goto LAB_1e5dcdbe60f;
  }
  else if (bVar34) {
LAB_1e5dcdbe60f:
    uVar35 = FUN_1e5dcdbc630(extraout_XMM0_Qa,plVar8);
    in_stack_fffffffffffffd98 = CONCAT44(uVar5,uVar35);
    FUN_1e5dcdbbe40(&DAT_1e5dd2fa9b0,&local_218,plVar8,DAT_1e5dd2fa9c0,in_stack_fffffffffffffd98);
    cVar3 = FUN_1e5dcc05db0(&local_218);
    if (cVar3 == '\0') {
      uVar18 = FUN_1e5dcc07470(plVar8,&local_198);
      uVar18 = FUN_1e5dcc05d00(&local_218,local_1e8,uVar18);
      FUN_1e5dcc06330(uVar18,&local_228);
    }
  }
  else {
    FUN_1e5dcc13740(extraout_XMM0_Qa,*DAT_1e5dd2fa9c8,local_230);
    if (local_230[0] == '\0') {
      *(int *)(lVar10 + 4) = (int)(*DAT_1e5dd2fa9c8 / *(double *)(DAT_1e5dd3ea8b8 + 0x28) + 0.5);
      FUN_1e5dcc16d80(0);
      DAT_1e5dd2fa9c8 = (double *)0x0;
    }
    else {
      FUN_1e5dcc16d80(CONCAT71((uint7)(uint3)((uint)(*(int *)(lVar10 + 4) -
                                                    (int)(*DAT_1e5dd2fa9c8 /
                                                          *(double *)(DAT_1e5dd3ea8b8 + 0x28) + 0.5)
                                                    ) >> 8),1));
      DAT_1e5dd2fa9c8 = (double *)0x0;
    }
  }
  if ((((char)local_res8 == '\0') && (local_res18 == false)) && (local_res20 == false)) {
    bVar34 = true;
  }
  else {
    bVar34 = false;
  }
  FUN_1e5dcc57020(&local_1d8);
  pcVar15 = pcStack_1d0;
  for (pcVar33 = local_1d8; pcVar33 != pcVar15; pcVar33 = pcVar33 + 0x28) {
    FUN_1e5dcc0f400(local_158,pcVar33);
    lVar10 = *(longlong *)(pcVar33 + 0x20);
    local_250 = (char *)0x0;
    uStack_248 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_138 = lVar10;
    local_250 = (char *)FUN_1e5dcc108e0(0x20);
    local_240 = 0x15;
    uStack_238 = 0x1f;
    builtin_strncpy(local_250,"override_aimbot_angle",0x16);
    cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,lVar10,&local_250);
    pcVar2 = DAT_1e5dd3ea590;
    uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
    if (cVar3 != '\0') {
      plVar8 = *(longlong **)(lVar10 + 0x78);
      plVar9 = (longlong *)(**(code **)(*DAT_1e5dd2fa9c0 + 0x20))();
      if (plVar9 == (longlong *)0x0) {
        iVar7 = -1;
      }
      else {
        iVar7 = (**(code **)(*plVar9 + 0x48))(plVar9);
      }
      (*pcVar2)(lVar10,(double)iVar7);
      local_218 = local_228;
      local_210 = local_220;
      (**(code **)(*plVar8 + 0x180))(plVar8,&local_218);
      local_198 = (float)local_228;
      local_194 = local_228._4_4_;
      local_190 = local_220;
      (**(code **)(*plVar8 + 0x180))(plVar8,&local_198);
      local_188 = (char *)0x0;
      uStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0;
      FUN_1e5dcc0ca90(&local_188,"override_aimbot_angle",0x15);
      in_stack_fffffffffffffd98 = CONCAT44(uVar5,2);
      FUN_1e5dcd4d410(DAT_1e5dd76b160,lVar10,&local_188,3,in_stack_fffffffffffffd98);
      cVar3 = FUN_1e5dcc55c00(lVar10,0xfffffffe);
      if (((cVar3 != '\0') && (cVar3 = FUN_1e5dcc52dc0(lVar10,0xfffffffe), cVar3 != '\0')) &&
         (cVar3 = (**(code **)(*plVar8 + 0x138))(plVar8,0xffffffff,0xb), cVar3 != '\0')) {
        puVar19 = (undefined8 *)(**(code **)(*plVar8 + 0x170))(plVar8,0xffffffff);
        local_228 = *puVar19;
        local_220 = *(undefined4 *)(puVar19 + 1);
      }
      FUN_1e5dcc55e80(lVar10,2);
    }
    FUN_1e5dcc10ce0(local_158);
  }
  local_250 = (char *)0x0;
  uStack_248 = 0;
  local_240 = 0;
  uStack_238 = 0;
  local_250 = (char *)FUN_1e5dcc108e0(0x20);
  local_240 = 0x12;
  uStack_238 = 0x1f;
  builtin_strncpy(local_250,"rage_visualization",0x13);
  local_258[0] = (float)((uint)fVar29 | 0x4000);
  plVar8 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_1e8,&local_250);
  if ((*(int *)(*plVar8 + 0x30) == 2) && (bVar34)) {
    bVar34 = true;
  }
  else {
    bVar34 = false;
  }
  if (0xf < uStack_238) {
    FUN_1e5dcc11830(&local_250,local_250);
  }
  plVar8 = local_168;
  lVar10 = local_res10;
  local_250 = (char *)((ulonglong)local_250 & 0xffffffffffffff00);
  uStack_238 = 0xf;
  local_240 = 0;
  if (bVar34) {
    cVar3 = FUN_1e5dcdb1b90(local_160,local_168,*(undefined8 *)(DAT_1e5dd3ea8b8 + 0x28));
    lVar10 = local_res10;
    if ((cVar3 == '\0') || (*(int *)(local_res10 + 0x24) != 0)) {
      local_240 = 0xd;
      uStack_238 = 0xf;
      local_250 = (char *)0x6e61635f65676172;
      uStack_248 = 0x657269665f;
      fVar29 = (float)((uint)fVar29 | 0x8000);
      local_258[0] = fVar29;
      plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_250);
      if (*(char *)(*plVar9 + 0x30) == '\0') goto LAB_1e5dcdbea4b;
      bVar34 = false;
    }
    else {
LAB_1e5dcdbea4b:
      bVar34 = true;
    }
    if ((((uint)fVar29 >> 0xf & 1) != 0) &&
       (fVar29 = (float)((uint)fVar29 & 0xffff7fff), 0xf < uStack_238)) {
      FUN_1e5dcc11830(&local_250,local_250);
    }
    if (bVar34) {
      local_218 = 0;
      local_210 = 0;
      FUN_1e5dcc05f00(&local_228,&local_218);
      FUN_1e5dcc05e70(&local_218);
      _DAT_1e5dd2fa9b0 = local_218;
      DAT_1e5dd2fa9b8 = local_210;
      if (*(char *)(lVar10 + 0x3e) == '\0') {
        *(undefined1 *)(lVar10 + 0x3e) = 1;
      }
      *(undefined8 *)(lVar10 + 0x40) = _DAT_1e5dd2fa9b0;
      *(undefined4 *)(lVar10 + 0x48) = DAT_1e5dd2fa9b8;
      _DAT_1e5dd3d4a95 = 0x101;
    }
  }
  else {
    _DAT_1e5dd3d4a95 = 0;
    fVar28 = fVar29;
    if ((*(byte *)(local_res10 + 0x20) & 1) == 0) {
      local_1f8 = 0xd;
      uStack_1f0 = 0xf;
      local_208 = (char *)0x7475615f65676172;
      uStack_200 = 0x657269666f;
      fVar28 = (float)((uint)fVar29 | 0x10000);
      local_258[0] = fVar28;
      plVar8 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_218,&local_208);
      if (*(char *)(*plVar8 + 0x30) != '\0') goto LAB_1e5dcdbebb6;
      FUN_1e5dcc0ca20(local_158,"rage_visualization");
      fVar28 = (float)((uint)fVar29 | 0x30000);
      local_258[0] = fVar28;
      piVar20 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,local_158);
      if (*piVar20 == 0) goto LAB_1e5dcdbebb6;
      bVar34 = false;
      fVar29 = fVar28;
    }
    else {
LAB_1e5dcdbebb6:
      bVar34 = true;
      fVar29 = fVar28;
    }
    if (((uint)fVar29 >> 0x11 & 1) != 0) {
      fVar29 = (float)((uint)fVar29 & 0xfffdffff);
      FUN_1e5dcc10ce0(local_158);
    }
    if (((uint)fVar29 >> 0x10 & 1) != 0) {
      fVar29 = (float)((uint)fVar29 & 0xfffeffff);
      if (0xf < uStack_1f0) {
        FUN_1e5dcc11830(&local_208,local_208);
      }
      local_1f8 = 0;
      uStack_1f0 = 0xf;
      local_208 = (char *)((ulonglong)local_208 & 0xffffffffffffff00);
    }
    plVar8 = local_168;
    if (bVar34) {
      cVar3 = FUN_1e5dcdb1b90(local_160,local_168,*(undefined8 *)(DAT_1e5dd3ea8b8 + 0x28));
      if ((cVar3 == '\0') || (fVar28 = fVar29, *(int *)(lVar10 + 0x24) != 0)) {
        FUN_1e5dcc0ca20(&local_188,"rage_can_fire");
        local_258[0] = (float)((uint)fVar29 | 0x40000);
        pcVar15 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_188);
        fVar28 = (float)((uint)fVar29 | 0x40000);
        if (*pcVar15 == '\0') goto LAB_1e5dcdbecb6;
        FUN_1e5dcc0ca20(local_158,"rage_visualization");
        fVar29 = (float)((uint)fVar29 | 0xc0000);
        local_258[0] = fVar29;
        piVar20 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,local_158);
        fVar28 = fVar29;
        if (*piVar20 == 0) goto LAB_1e5dcdbecb6;
        bVar34 = false;
      }
      else {
LAB_1e5dcdbecb6:
        fVar29 = fVar28;
        bVar34 = true;
      }
      if (((uint)fVar29 >> 0x13 & 1) != 0) {
        fVar29 = (float)((uint)fVar29 & 0xfff7ffff);
        FUN_1e5dcc10ce0(local_158);
      }
      if (((uint)fVar29 >> 0x12 & 1) != 0) {
        fVar29 = (float)((uint)fVar29 & 0xfffbffff);
        FUN_1e5dcc10ce0(&local_188);
      }
      if (bVar34) {
        *(undefined4 *)(lVar10 + 0xc) = local_228._4_4_;
        DAT_1e5dd3ce98c =
             CONCAT44((int)((ulonglong)*(undefined8 *)(lVar10 + 8) >> 0x20),(float)local_228);
        *(undefined8 *)(lVar10 + 8) = DAT_1e5dd3ce98c;
        DAT_1e5dd3ce994 = *(undefined4 *)(lVar10 + 0x10);
        FUN_1e5dcc0ca20(local_158,"rage_visualization");
        piVar20 = (int *)FUN_1e5dcc0f280(&DAT_1e5dd76ca70,local_158);
        iVar7 = *piVar20;
        FUN_1e5dcc10ce0(local_158);
        if (iVar7 == 0) {
          DAT_1e5dd3d4a74 = *(undefined8 *)(lVar10 + 8);
          DAT_1e5dd3d4a7c = *(undefined4 *)(lVar10 + 0x10);
          DAT_1e5dd3d4a9c = 1;
          DAT_1e5dd3d4a9f = 0;
        }
        DAT_1e5dd3d4a80 = 1;
        _DAT_1e5dd3d4a68 = *(undefined8 *)(lVar10 + 8);
        DAT_1e5dd3d4a70 = *(undefined4 *)(lVar10 + 0x10);
      }
    }
  }
  pcVar15 = pcStack_1d0;
  cVar3 = '\x01';
  for (pcVar33 = local_1d8; pcVar33 != pcVar15; pcVar33 = pcVar33 + 0x28) {
    FUN_1e5dcc0f400(local_158,pcVar33);
    lVar10 = *(longlong *)(pcVar33 + 0x20);
    local_250 = (char *)0x0;
    uStack_248 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_138 = lVar10;
    local_250 = (char *)FUN_1e5dcc108e0(0x20);
    local_240 = 0x16;
    uStack_238 = 0x1f;
    builtin_strncpy(local_250,"should_aimbot_autofire",0x17);
    cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,lVar10,&local_250);
    uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
    if (cVar4 != '\0') {
      local_208 = (char *)0x0;
      uStack_200 = 0;
      local_1f8 = 0;
      uStack_1f0 = 0;
      local_208 = (char *)FUN_1e5dcc108e0(0x20);
      local_1f8 = 0x16;
      uStack_1f0 = 0x1f;
      builtin_strncpy(local_208,"should_aimbot_autofire",0x17);
      in_stack_fffffffffffffd98 = CONCAT44(uVar5,1);
      FUN_1e5dcd4d410(DAT_1e5dd76b160,lVar10,&local_208,0,in_stack_fffffffffffffd98);
      cVar4 = FUN_1e5dcc55c00(lVar10,0xffffffff);
      if (cVar4 != '\0') {
        cVar3 = FUN_1e5dcc52dc0(lVar10,0xffffffff);
      }
      FUN_1e5dcc55e80(lVar10,1);
    }
    FUN_1e5dcc10ce0(local_158);
  }
  local_240 = 0xd;
  uStack_238 = 0xf;
  local_250 = (char *)0x7475615f65676172;
  uStack_248 = 0x657269666f;
  fVar28 = (float)((uint)fVar29 | 0x100000);
  local_258[0] = fVar28;
  plVar21 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8);
  plVar9 = local_160;
  if ((*(char *)(*plVar21 + 0x30) == '\0') || (cVar3 == '\0')) {
LAB_1e5dcdbf033:
    bVar34 = false;
  }
  else {
    iVar7 = FUN_1e5dcc130b0(local_160);
    if (iVar7 < 1) {
      local_188 = (char *)0x0;
      uStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0;
      local_188 = (char *)FUN_1e5dcc108e0(0x20);
      local_178 = 0x12;
      uStack_170 = 0x1f;
      builtin_strncpy(local_188,"rage_autofire_ammo",0x13);
      fVar28 = (float)((uint)fVar29 | 0x300000);
      local_258[0] = fVar28;
      plVar21 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8);
      if (*(char *)(*plVar21 + 0x30) != '\0') goto LAB_1e5dcdbf033;
    }
    bVar34 = true;
  }
  if (((uint)fVar28 >> 0x15 & 1) != 0) {
    fVar28 = (float)((uint)fVar28 & 0xffdfffff);
    FUN_1e5dcc10ce0(&local_188);
  }
  if ((((uint)fVar28 >> 0x14 & 1) != 0) && (0xf < uStack_238)) {
    FUN_1e5dcc11830(&local_250,local_250);
  }
  if (bVar34) {
    local_250 = (char *)0x0;
    uStack_248 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_250 = (char *)FUN_1e5dcc108e0(0x20);
    local_240 = 0x13;
    uStack_238 = 0x1f;
    builtin_strncpy(local_250,"rage_autofire_rapid",0x14);
    plVar21 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_1e8,&local_250);
    cVar3 = *(char *)(*plVar21 + 0x30);
    if (0xf < uStack_238) {
      FUN_1e5dcc11830(&local_250,local_250);
    }
    local_240 = 0;
    uStack_238 = 0xf;
    local_250 = (char *)((ulonglong)local_250 & 0xffffffffffffff00);
    if (cVar3 == '\0') {
      cVar3 = FUN_1e5dcdb1b90(plVar9,plVar8,*(undefined8 *)(DAT_1e5dd3ea8b8 + 0x28));
      if ((cVar3 == '\0') || (*(int *)(local_res10 + 0x24) != 0)) {
        *(uint *)(local_res10 + 0x20) = *(uint *)(local_res10 + 0x20) & 0xfffffffe;
      }
      else {
        *(uint *)(local_res10 + 0x20) = *(uint *)(local_res10 + 0x20) | 1;
      }
    }
    else {
      local_188 = (char *)0x0;
      uStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0;
      local_188 = (char *)FUN_1e5dcc108e0(0x20);
      local_178 = 0x19;
      uStack_170 = 0x1f;
      builtin_strncpy(local_188,"rage_autofire_rapid_delay",0x1a);
      plVar8 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_1e8,&local_188);
      fVar28 = *(float *)(*plVar8 + 0x30);
      FUN_1e5dcc10ce0(&local_188);
      UVar22 = GetTickCount64();
      extraout_EAX = (int)UVar22;
      if (DAT_1e5dd76bd20 == '\0') {
        DAT_1e5dd76bd20 = '\x01';
        _DAT_1e5dd76bd38 = extraout_EAX;
LAB_1e5dcdbf212:
        uVar27 = *(uint *)(local_res10 + 0x20) | 1;
      }
      else {
        if (extraout_EAX - _DAT_1e5dd76bd38 < (int)(fVar28 * 1000.0)) goto LAB_1e5dcdbf212;
        uVar27 = *(uint *)(local_res10 + 0x20) & 0xfffffffe;
        DAT_1e5dd76bd20 = '\0';
        _DAT_1e5dd76bd38 = extraout_EAX;
      }
      *(uint *)(local_res10 + 0x20) = uVar27;
    }
  }
  FUN_1e5dcc0eac0();
  uVar30 = local_1a0;
  pppppppuVar24 = local_1b8;
LAB_1e5dcdbf29f:
  if (0xf < uVar30) {
    pppppppuVar11 = pppppppuVar24;
    if ((0xfff < uVar30 + 1) &&
       (pppppppuVar11 = (undefined8 *******)pppppppuVar24[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar24 + (-8 - (longlong)pppppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar11);
  }
  return;
}

