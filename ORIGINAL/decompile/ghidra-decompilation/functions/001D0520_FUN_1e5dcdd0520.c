/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd0520
 * RVA: 0x1D0520
 * Ghidra symbol: FUN_1e5dcdd0520
 * Signature: undefined FUN_1e5dcdd0520(void)
 */

undefined8 FUN_1e5dcdd0520(char *param_1,longlong param_2,uint param_3)

{
  int *piVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  longlong *plVar12;
  bool bVar13;
  longlong lVar14;
  undefined1 uVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  longlong *plVar20;
  char *pcVar21;
  longlong lVar22;
  float *pfVar23;
  undefined8 *puVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  short sVar27;
  int iVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  longlong lVar32;
  short sVar33;
  undefined4 *puVar34;
  bool bVar35;
  ulonglong uVar36;
  uint uVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  float fVar42;
  undefined4 uVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined8 in_stack_fffffffffffffdf8;
  undefined8 uVar56;
  undefined8 local_1d8;
  uint local_1d0;
  float local_1c8;
  float local_1c4;
  longlong local_1c0;
  float local_1b8;
  float local_1b4;
  undefined4 local_1b0;
  float local_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  ulonglong uStack_190;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  longlong *local_178;
  float local_170 [2];
  longlong *local_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined2 uStack_124;
  undefined2 uStack_122;
  undefined2 uStack_120;
  undefined2 uStack_11e;
  undefined2 uStack_11c;
  undefined2 uStack_11a;
  undefined2 uStack_118;
  undefined2 uStack_116;
  undefined2 uStack_114;
  undefined2 uStack_112;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  
  lVar14 = DAT_1e5dd3ea8c8;
  uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  plVar20 = (longlong *)FUN_1e5dcdcdfc0();
  bVar39 = plVar20 == (longlong *)0x0;
  local_178 = plVar20;
  if (plVar20 == (longlong *)0x0) {
    plVar20 = (longlong *)FUN_1e5dcdce330(param_1,param_3);
  }
  uVar37 = param_3 | 6;
  if ((param_3 & 0xc0200) != 0xc0200) {
    uVar37 = param_3;
  }
  uVar18 = *(uint *)(lVar14 + 0x3fa0);
  uVar11 = *(uint *)(plVar20 + 0x4c);
  if ((*(int *)(lVar14 + 0x4018) == 0) && (*(char *)(lVar14 + 0x3fad) != '\0')) {
    uVar15 = 1;
  }
  else {
    uVar15 = 0;
  }
  *(undefined1 *)((longlong)plVar20 + 0xbe) = uVar15;
  bVar35 = (int)uVar11 < (int)(uVar18 - 1);
  if ((uVar37 >> 0x1a & 1) != 0) {
    lVar30 = (longlong)*(int *)(lVar14 + 0x4ae0) * 0x38;
    bVar35 = bVar35 || (plVar20 != *(longlong **)(lVar30 + 8 + *(longlong *)(lVar14 + 0x4ad8)) ||
                       *(int *)((longlong)plVar20 + 0xcc) !=
                       *(int *)(lVar30 + *(longlong *)(lVar14 + 0x4ad8)));
  }
  *(bool *)((longlong)plVar20 + 0xbc) = bVar35;
  if (bVar35 != false) {
    *(byte *)((longlong)plVar20 + 0xdc) = *(byte *)((longlong)plVar20 + 0xdc) | 8;
    *(byte *)((longlong)plVar20 + 0xdd) = *(byte *)((longlong)plVar20 + 0xdd) | 8;
    *(byte *)((longlong)plVar20 + 0xde) = *(byte *)((longlong)plVar20 + 0xde) | 8;
  }
  local_1d0 = uVar18;
  if (uVar11 == uVar18) {
    uVar37 = *(uint *)((longlong)plVar20 + 0x14);
  }
  else {
    FUN_1e5dcdce090(plVar20,bVar39,uVar37);
    *(uint *)((longlong)plVar20 + 0x14) = uVar37;
    *(uint *)(plVar20 + 0x4c) = uVar18;
    *(float *)((longlong)plVar20 + 0x264) = (float)*(double *)(lVar14 + 0x3f98);
    *(undefined2 *)((longlong)plVar20 + 0xc6) = 0;
    uVar7 = *(undefined2 *)(lVar14 + 0x4038);
    *(int *)(lVar14 + 0x4038) = *(int *)(lVar14 + 0x4038) + 1;
    *(undefined2 *)(plVar20 + 0x19) = uVar7;
  }
  lVar30 = 0;
  if (*(int *)(lVar14 + 0x4018) != 0) {
    lVar30 = *(longlong *)
              ((longlong)*(int *)(lVar14 + 0x4018) * 0x58 + -0x58 + *(longlong *)(lVar14 + 0x4020));
  }
  if (uVar11 == uVar18) {
    lVar22 = plVar20[0x6d];
  }
  else {
    lVar22 = 0;
    if ((uVar37 & 0x5000000) != 0) {
      lVar22 = lVar30;
    }
  }
  local_1c0 = lVar22;
  if ((int)plVar20[0x1e] == 0) {
    FUN_1e5dcddf140(plVar20 + 0x1e,plVar20 + 2);
  }
  *(longlong **)(lVar14 + 0x4048) = plVar20;
  uStack_160 = *(undefined8 *)(lVar14 + 0x49b8);
  uStack_158 = *(undefined8 *)(lVar14 + 0x49c0);
  uStack_150 = *(undefined8 *)(lVar14 + 0x49c8);
  uStack_148 = *(undefined8 *)(lVar14 + 0x49d0);
  local_140 = *(undefined8 *)(lVar14 + 0x49d8);
  uStack_138 = *(undefined8 *)(lVar14 + 0x49e0);
  local_130 = *(undefined8 *)(lVar14 + 0x49e8);
  local_128 = *(undefined4 *)(lVar14 + 0x49f0);
  uStack_124 = (undefined2)plVar20[0x1e];
  uStack_122 = *(undefined2 *)(lVar14 + 0x4a70);
  uStack_120 = *(undefined2 *)(lVar14 + 0x4a80);
  uStack_11e = *(undefined2 *)(lVar14 + 0x4a90);
  uStack_11c = *(undefined2 *)(lVar14 + 0x4aa0);
  uStack_11a = *(undefined2 *)(lVar14 + 0x4ac0);
  uStack_118 = *(undefined2 *)(lVar14 + 0x4ab0);
  uStack_116 = *(undefined2 *)(lVar14 + 0x4ae0);
  uStack_114 = *(undefined2 *)(lVar14 + 0x5e60);
  piVar1 = (int *)(lVar14 + 0x4018);
  iVar17 = *(int *)(lVar14 + 0x401c);
  local_168 = plVar20;
  if (*piVar1 == iVar17) {
    iVar28 = *piVar1 + 1;
    if (iVar17 == 0) {
      iVar17 = 8;
    }
    else {
      iVar17 = iVar17 / 2 + iVar17;
    }
    if (iVar28 < iVar17) {
      iVar28 = iVar17;
    }
    FUN_1e5dcddfb80(piVar1,iVar28);
  }
  lVar31 = (longlong)*piVar1 * 0x58;
  lVar32 = *(longlong *)(lVar14 + 0x4020);
  *(undefined8 *)(lVar31 + lVar32) = local_168;
  ((undefined8 *)(lVar31 + lVar32))[1] = uStack_160;
  puVar24 = (undefined8 *)(lVar31 + 0x10 + lVar32);
  *puVar24 = uStack_158;
  puVar24[1] = uStack_150;
  puVar24 = (undefined8 *)(lVar31 + 0x20 + lVar32);
  *puVar24 = uStack_148;
  puVar24[1] = local_140;
  puVar24 = (undefined8 *)(lVar31 + 0x30 + lVar32);
  *puVar24 = uStack_138;
  puVar24[1] = local_130;
  puVar24 = (undefined8 *)(lVar31 + 0x40 + lVar32);
  *puVar24 = CONCAT26(uStack_122,CONCAT24(uStack_124,local_128));
  puVar24[1] = CONCAT26(uStack_11a,CONCAT24(uStack_11c,CONCAT22(uStack_11e,uStack_120)));
  *(ulonglong *)(lVar31 + 0x50 + lVar32) =
       CONCAT26(uStack_112,CONCAT24(uStack_114,CONCAT22(uStack_116,uStack_118)));
  *piVar1 = *piVar1 + 1;
  if ((uVar37 >> 0x1c & 1) != 0) {
    *(int *)(lVar14 + 0x4b00) = *(int *)(lVar14 + 0x4b00) + 1;
  }
  if (uVar11 != uVar18) {
    plVar20[0x6d] = lVar22;
    plVar20[0x72] = (longlong)plVar20;
    plVar20[0x71] = (longlong)plVar20;
    plVar20[0x70] = (longlong)plVar20;
    plVar20[0x6f] = (longlong)plVar20;
    if (lVar22 != 0) {
      if ((uVar37 & 0x3000000) == 0x1000000) {
        plVar20[0x6f] = *(longlong *)(lVar22 + 0x378);
      }
      if ((uVar37 >> 0x1a & 1) != 0) {
        plVar20[0x70] = *(longlong *)(lVar22 + 0x380);
      }
      if (((uVar37 >> 0x1b & 1) == 0) && ((uVar37 & 0x5000000) != 0)) {
        plVar20[0x71] = *(longlong *)(lVar22 + 0x388);
      }
    }
    uVar18 = *(uint *)((longlong)plVar20 + 0x14);
    plVar12 = plVar20;
    while ((uVar18 & 0x800000) != 0) {
      plVar12 = (longlong *)plVar12[0x6d];
      plVar20[0x72] = (longlong)plVar12;
      uVar18 = *(uint *)((longlong)plVar12 + 0x14);
    }
    plVar20[0x6e] = lVar30;
  }
  lVar32 = DAT_1e5dd3ea8c8;
  lVar22 = plVar20[2];
  piVar1 = (int *)(DAT_1e5dd3ea8c8 + 0x4aa0);
  iVar17 = *(int *)(DAT_1e5dd3ea8c8 + 0x4aa4);
  if (*piVar1 == iVar17) {
    iVar28 = *piVar1 + 1;
    if (iVar17 == 0) {
      iVar17 = 8;
    }
    else {
      iVar17 = iVar17 / 2 + iVar17;
    }
    if (iVar28 < iVar17) {
      iVar28 = iVar17;
    }
    FUN_1e5dcddfd30(piVar1,iVar28);
  }
  *(int *)(*(longlong *)(lVar32 + 0x4aa8) + (longlong)*piVar1 * 4) = (int)lVar22;
  *piVar1 = *piVar1 + 1;
  *(int *)(lVar32 + 0x498c) = (int)lVar22;
  *(undefined4 *)(plVar20 + 0x7b) = *(undefined4 *)(lVar14 + 0x498c);
  lVar22 = 0;
  *(undefined8 *)(lVar14 + 0x4048) = 0;
  if ((uVar37 >> 0x1a & 1) != 0) {
    puVar34 = (undefined4 *)
              ((longlong)*(int *)(lVar14 + 0x4ae0) * 0x38 + *(longlong *)(lVar14 + 0x4ad8));
    *(longlong **)(puVar34 + 2) = plVar20;
    puVar34[6] = *(undefined4 *)(lVar30 + 0x158);
    FUN_1e5dcddee60(lVar14 + 0x4ae0,puVar34);
    *(undefined4 *)((longlong)plVar20 + 0xcc) = *puVar34;
  }
  bVar40 = false;
  bVar41 = false;
  bVar13 = false;
  if ((*(byte *)(lVar14 + 0x49f8) & 1) != 0) {
    bVar40 = (*(uint *)(lVar14 + 0x49fc) & (int)*(char *)((longlong)plVar20 + 0xdc)) != 0;
    if (((*(uint *)(lVar14 + 0x49fc) & (int)*(char *)((longlong)plVar20 + 0xdc)) == 0) ||
       (*(float *)(lVar14 + 0x4a14) * *(float *)(lVar14 + 0x4a14) +
        *(float *)(lVar14 + 0x4a10) * *(float *)(lVar14 + 0x4a10) <= 1e-05)) {
      FUN_1e5dcdd35b0(plVar20,lVar14 + 0x4a08);
    }
    else {
      plVar20[0x1c] = *(longlong *)(lVar14 + 0x4a08);
      plVar20[0x1d] = *(longlong *)(lVar14 + 0x4a10);
      *(uint *)((longlong)plVar20 + 0xdc) = *(uint *)((longlong)plVar20 + 0xdc) & 0xfffffff1;
    }
  }
  if ((*(byte *)(lVar14 + 0x49f8) & 2) != 0) {
    uVar18 = (int)*(char *)((longlong)plVar20 + 0xdd) & *(uint *)(lVar14 + 0x4a00);
    if ((uVar18 == 0) || (*(float *)(lVar14 + 0x4a18) <= 0.0)) {
      bVar41 = false;
      if (uVar18 != 0) goto LAB_1e5dcdd0ab9;
LAB_1e5dcdd0ace:
      bVar13 = false;
    }
    else {
      bVar41 = true;
LAB_1e5dcdd0ab9:
      bVar13 = true;
      if (*(float *)(lVar14 + 0x4a1c) <= 0.0) goto LAB_1e5dcdd0ace;
    }
    FUN_1e5dcdd3750(plVar20,lVar14 + 0x4a18);
  }
  uVar18 = local_1d0;
  if ((*(byte *)(lVar14 + 0x49f8) & 0x80) != 0) {
    if (0.0 <= *(float *)(lVar14 + 0x4a28)) {
      *(float *)((longlong)plVar20 + 0x94) = *(float *)(lVar14 + 0x4a28);
      *(undefined4 *)((longlong)plVar20 + 0x9c) = 0;
    }
    if (0.0 <= *(float *)(lVar14 + 0x4a2c)) {
      *(float *)(plVar20 + 0x13) = *(float *)(lVar14 + 0x4a2c);
      *(undefined4 *)(plVar20 + 0x14) = 0;
    }
  }
  if ((*(byte *)(lVar14 + 0x49f8) & 4) == 0) {
    if (uVar11 != local_1d0) {
      plVar20[9] = 0;
    }
  }
  else {
    plVar20[9] = *(longlong *)(lVar14 + 0x4a20);
  }
  if ((*(byte *)(lVar14 + 0x49f8) & 8) != 0) {
    uVar15 = *(undefined1 *)(lVar14 + 0x4a30);
    if ((*(uint *)(lVar14 + 0x4a04) == 0) ||
       ((*(uint *)(lVar14 + 0x4a04) & (int)*(char *)((longlong)plVar20 + 0xde)) != 0)) {
      *(uint *)((longlong)plVar20 + 0xdc) =
           (*(uint *)((longlong)plVar20 + 0xdc) >> 0x10 & 0xf1) << 0x10 |
           *(uint *)((longlong)plVar20 + 0xdc) & 0xff00ffff;
      *(undefined1 *)((longlong)plVar20 + 0xb9) = uVar15;
    }
  }
  if ((*(byte *)(lVar14 + 0x49f8) & 0x20) != 0) {
    FUN_1e5dcdd2b30(plVar20,0);
  }
  if (*(char *)((longlong)plVar20 + 0xbc) != '\0') {
    *(byte *)((longlong)plVar20 + 0xdc) = *(byte *)((longlong)plVar20 + 0xdc) & 0xf7;
    *(byte *)((longlong)plVar20 + 0xdd) = *(byte *)((longlong)plVar20 + 0xdd) & 0xf7;
    *(byte *)((longlong)plVar20 + 0xde) = *(byte *)((longlong)plVar20 + 0xde) & 0xf7;
  }
  lVar30 = DAT_1e5dd3ea8c8;
  if (uVar11 == uVar18) {
    *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048) = plVar20;
    if ((int)plVar20[0x36] != -1) {
      lVar22 = (longlong)(int)plVar20[0x36] * 0x250 + *(longlong *)(lVar30 + 0x4e10);
    }
    *(longlong *)(lVar30 + 0x4de8) = lVar22;
    fVar42 = *(float *)(*plVar20 + 0x3d84) * *(float *)(plVar20 + 0x52);
    if (plVar20[0x6d] != 0) {
      fVar42 = fVar42 * *(float *)(plVar20[0x6d] + 0x290);
    }
    *(float *)(lVar30 + 0x3d98) = fVar42;
    *(float *)(lVar30 + 0x3d80) = fVar42;
    if ((lVar22 == 0) && (plVar20[0x35] == 0)) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    *(undefined1 *)(plVar20 + 0x2c) = uVar15;
    lVar30 = local_1c0;
  }
  else {
    uVar18 = uVar37 & 0x3000000;
    cVar16 = *(char *)((longlong)plVar20 + 0xd9);
    *(undefined1 *)((longlong)plVar20 + 0xb6) = 1;
    *(bool *)(plVar20 + 0x18) = param_2 != 0;
    *(undefined4 *)(plVar20 + 0x47) = 0xff7fffff;
    *(undefined4 *)((longlong)plVar20 + 0x23c) = 0xff7fffff;
    *(undefined4 *)(plVar20 + 0x48) = 0x7f7fffff;
    *(undefined4 *)((longlong)plVar20 + 0x244) = 0x7f7fffff;
    iVar17 = *(int *)((longlong)plVar20 + 0xf4);
    if (iVar17 < 1) {
      if (iVar17 == 0) {
        iVar17 = 8;
      }
      else {
        iVar17 = iVar17 / 2 + iVar17;
      }
      iVar28 = 1;
      if (1 < iVar17) {
        iVar28 = iVar17;
      }
      FUN_1e5dcddfd30(plVar20 + 0x1e,iVar28);
    }
    *(undefined4 *)(plVar20 + 0x1e) = 1;
    FUN_1e5dcdf7150(plVar20[0x53]);
    *(undefined4 *)(plVar20 + 0x36) = 0xffffffff;
    if (*(char *)((longlong)plVar20 + 0x3e4) != '\0') {
      *(undefined1 *)((longlong)plVar20 + 0x3e4) = 0;
      FUN_1e5dcddf4f0(plVar20[0x53] + 0x10,*(undefined4 *)((longlong)plVar20 + 0x3dc));
      FUN_1e5dcddf200(plVar20[0x53] + 0x20,(int)plVar20[0x7c]);
      *(undefined8 *)((longlong)plVar20 + 0x3dc) = 0;
    }
    lVar30 = DAT_1e5dd3ea8c8;
    if (((*(longlong *)(lVar14 + 0x4d08) != 0) &&
        ((*(uint *)((longlong)plVar20 + 0x14) & 0x80000) == 0)) && (local_178 != (longlong *)0x0)) {
      lVar22 = plVar20[1];
      pcVar21 = param_1;
      do {
        cVar5 = *pcVar21;
        cVar6 = pcVar21[lVar22 - (longlong)param_1];
        if (cVar5 != cVar6) break;
        pcVar21 = pcVar21 + 1;
      } while (cVar6 != '\0');
      if (cVar5 != cVar6) {
        lVar32 = -1;
        do {
          lVar31 = lVar32;
          lVar32 = lVar31 + 1;
        } while (param_1[lVar32] != '\0');
        uVar25 = lVar31 + 2;
        uVar36 = (longlong)(int)plVar20[0xf];
        if ((ulonglong)(longlong)(int)plVar20[0xf] < uVar25) {
          FUN_1e5dcdca910(lVar22);
          lVar22 = _malloc_base(uVar25);
          lVar30 = DAT_1e5dd3ea8c8;
          uVar36 = uVar25;
          if (DAT_1e5dd3ea8c8 != 0) {
            FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
          }
        }
        lVar22 = FUN_1e5dd16b4d0(lVar22,param_1,uVar25);
        plVar20[1] = lVar22;
        *(int *)(plVar20 + 0xf) = (int)uVar36;
      }
    }
    FUN_1e5dcdce7d0(plVar20,plVar20 + 7,plVar20 + 8);
    if ('\0' < (char)plVar20[0x1b]) {
      *(char *)(plVar20 + 0x1b) = (char)plVar20[0x1b] + -1;
    }
    if ('\0' < *(char *)((longlong)plVar20 + 0xd9)) {
      *(char *)((longlong)plVar20 + 0xd9) = *(char *)((longlong)plVar20 + 0xd9) + -1;
    }
    if ('\0' < *(char *)((longlong)plVar20 + 0xda)) {
      *(char *)((longlong)plVar20 + 0xda) = *(char *)((longlong)plVar20 + 0xda) + -1;
    }
    if ((local_178 == (longlong *)0x0) && ((!bVar41 || (!bVar13)))) {
      *(undefined1 *)((longlong)plVar20 + 0xd9) = 1;
    }
    if (((bVar35 != false) && ((uVar37 & 0x6000000) != 0)) &&
       (*(undefined1 *)((longlong)plVar20 + 0xd9) = 1, (uVar37 & 0x40) != 0)) {
      if (!bVar41) {
        *(undefined4 *)(plVar20 + 6) = 0;
        *(undefined4 *)(plVar20 + 5) = 0;
      }
      if (!bVar13) {
        *(undefined4 *)((longlong)plVar20 + 0x34) = 0;
        *(undefined4 *)((longlong)plVar20 + 0x2c) = 0;
      }
      plVar20[8] = 0;
      plVar20[7] = 0;
    }
    lVar22 = **(longlong **)(lVar30 + 0x4b10);
    plVar20[3] = lVar22;
    *(longlong **)(lVar30 + 0x4048) = plVar20;
    if ((int)plVar20[0x36] == -1) {
      lVar32 = 0;
    }
    else {
      lVar32 = (longlong)(int)plVar20[0x36] * 0x250 + *(longlong *)(lVar30 + 0x4e10);
    }
    *(longlong *)(lVar30 + 0x4de8) = lVar32;
    fVar42 = *(float *)(*plVar20 + 0x3d84) * *(float *)(plVar20 + 0x52);
    if (plVar20[0x6d] != 0) {
      fVar42 = fVar42 * *(float *)(plVar20[0x6d] + 0x290);
    }
    *(float *)(lVar30 + 0x3d98) = fVar42;
    *(float *)(lVar30 + 0x3d80) = fVar42;
    if ((lVar32 == 0) && (plVar20[0x35] == 0)) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    *(undefined1 *)(plVar20 + 0x2c) = uVar15;
    if ((uVar37 >> 0x18 & 1) == 0) {
      if (((uVar37 & 0x6000000) == 0) || ((uVar37 >> 0x1b & 1) != 0)) {
        fVar42 = *(float *)(lVar14 + 0x3904);
      }
      else {
        fVar42 = *(float *)(lVar14 + 0x3928);
      }
    }
    else {
      fVar42 = *(float *)(lVar14 + 0x3920);
    }
    *(float *)((longlong)plVar20 + 0x5c) = fVar42;
    plVar20[10] = *(longlong *)(lVar14 + 0x38f8);
    if (((uVar37 & 0x5010000) == 0x1000000) && (fVar42 == 0.0)) {
      if ((uVar37 >> 10 & 1) == 0) {
        uVar43 = 0;
      }
      else {
        uVar43 = *(undefined4 *)(lVar14 + 0x38fc);
      }
      *(undefined4 *)(plVar20 + 10) = 0;
      *(undefined4 *)((longlong)plVar20 + 0x54) = uVar43;
    }
    fVar42 = *(float *)(plVar20 + 10);
    if (*(float *)(plVar20 + 10) <= *(float *)(lVar14 + 0x393c)) {
      fVar42 = *(float *)(lVar14 + 0x393c);
    }
    if (fVar42 <= *(float *)(lVar14 + 0x4a5c)) {
      fVar42 = *(float *)(lVar14 + 0x4a5c);
    }
    *(float *)((longlong)plVar20 + 0x164) = fVar42;
    *(undefined4 *)(plVar20 + 0x2d) = *(undefined4 *)(lVar14 + 0x4a60);
    bVar38 = bVar39;
    if ((uVar37 & 0x21) == 0) {
      if ((*(byte *)((longlong)plVar20 + 0x14) & 1) == 0) {
        fVar42 = *(float *)(*plVar20 + 0x3d84) * *(float *)(plVar20 + 0x52);
        if (plVar20[0x6d] != 0) {
          fVar42 = fVar42 * *(float *)(plVar20[0x6d] + 0x290);
        }
        fVar48 = *(float *)(*plVar20 + 0x3930);
        fVar42 = fVar48 + fVar48 + fVar42;
      }
      else {
        fVar42 = 0.0;
      }
      fVar42 = fVar42 + *(float *)((longlong)plVar20 + 0x24);
      fVar48 = *(float *)(plVar20 + 4);
      if (((*(longlong **)(lVar14 + 0x4050) == plVar20) && (*(int *)(lVar14 + 0x4094) == 0)) &&
         (*(int *)(lVar14 + 0x4098) == 0)) {
        lVar32 = *(longlong *)(lVar30 + 0x4048);
        fVar45 = *(float *)((longlong)plVar20 + 0x24);
        if (*(float *)((longlong)plVar20 + 0x24) <= *(float *)(lVar32 + 0x23c)) {
          fVar45 = *(float *)(lVar32 + 0x23c);
        }
        if (*(float *)(lVar32 + 0x244) <= fVar42) {
          fVar42 = *(float *)(lVar32 + 0x244);
        }
        fVar44 = fVar48 + *(float *)(plVar20 + 6);
        if (*(float *)(lVar32 + 0x240) <= fVar48 + *(float *)(plVar20 + 6)) {
          fVar44 = *(float *)(lVar32 + 0x240);
        }
        if (fVar48 <= *(float *)(lVar32 + 0x238)) {
          fVar48 = *(float *)(lVar32 + 0x238);
        }
        if (fVar48 - *(float *)(lVar30 + 0x3954) <= *(float *)(lVar30 + 0xe48)) {
          if (((fVar45 - *(float *)(lVar30 + 0x3958) <= *(float *)(lVar30 + 0xe4c)) &&
              (*(float *)(lVar30 + 0xe48) < *(float *)(lVar30 + 0x3954) + fVar44)) &&
             ((*(float *)(lVar30 + 0xe4c) < *(float *)(lVar30 + 0x3958) + fVar42 &&
              (*(short *)(lVar14 + 0x3872) == 2)))) {
            *(undefined1 *)((longlong)plVar20 + 0xba) = 1;
          }
        }
      }
      if (*(char *)((longlong)plVar20 + 0xba) != '\0') {
        cVar5 = *(char *)((longlong)plVar20 + 0xb9);
        *(bool *)((longlong)plVar20 + 0xb9) = cVar5 == '\0';
        bVar38 = cVar5 != '\0' || bVar39;
        if (((*(uint *)((longlong)plVar20 + 0x14) & 0x100) == 0) &&
           (*(float *)(lVar30 + 0x5f14) <= 0.0)) {
          *(undefined4 *)(lVar30 + 0x5f14) = *(undefined4 *)(lVar30 + 0x1c);
        }
      }
    }
    else {
      *(undefined1 *)((longlong)plVar20 + 0xb9) = 0;
    }
    *(undefined1 *)((longlong)plVar20 + 0xba) = 0;
    fVar42 = *(float *)((longlong)plVar20 + 0xac);
    fVar48 = *(float *)(plVar20 + 0x16);
    *(undefined4 *)(plVar20 + 0xc) = 0;
    *(undefined4 *)(plVar20 + 0xd) = 0;
    lVar30 = *plVar20;
    if ((*(uint *)((longlong)plVar20 + 0x14) & 1) == 0) {
      fVar45 = *(float *)(plVar20 + 0x52) * *(float *)(lVar30 + 0x3d84);
      if (plVar20[0x6d] != 0) {
        fVar45 = fVar45 * *(float *)(plVar20[0x6d] + 0x290);
      }
      fVar45 = *(float *)(lVar30 + 0x3930) + *(float *)(lVar30 + 0x3930) + fVar45;
    }
    else {
      fVar45 = 0.0;
    }
    if ((*(uint *)((longlong)plVar20 + 0x14) >> 10 & 1) == 0) {
      fVar44 = 0.0;
    }
    else {
      fVar44 = *(float *)(plVar20 + 0x52) * *(float *)(lVar30 + 0x3d84);
      if (plVar20[0x6d] != 0) {
        fVar44 = fVar44 * *(float *)(plVar20[0x6d] + 0x290);
      }
      fVar44 = fVar44 + *(float *)(plVar20 + 0x2d) +
               *(float *)(lVar30 + 0x3930) + *(float *)(lVar30 + 0x3930);
    }
    *(float *)((longlong)plVar20 + 100) = fVar44 + fVar45;
    *(undefined4 *)((longlong)plVar20 + 0x6c) = 0;
    *(undefined8 *)((longlong)plVar20 + 0xac) = 0;
    FUN_1e5dcdce920(&local_1c8,plVar20,plVar20 + 8);
    if (((uVar37 & 0x40) == 0) || (*(char *)((longlong)plVar20 + 0xb9) != '\0')) {
      if (('\0' < (char)plVar20[0x1a]) || ('\0' < *(char *)((longlong)plVar20 + 0xd1))) {
        if ((!bVar41) && ('\0' < (char)plVar20[0x1a])) {
          fVar45 = local_1c8;
          if ((*(char *)((longlong)plVar20 + 0xd2) != '\0') &&
             (fVar45 = *(float *)(plVar20 + 6), *(float *)(plVar20 + 6) <= local_1c8)) {
            fVar45 = local_1c8;
          }
          *(float *)(plVar20 + 6) = fVar45;
          bVar39 = true;
        }
        if ((!bVar13) && ('\0' < *(char *)((longlong)plVar20 + 0xd1))) {
          fVar45 = local_1c4;
          if ((*(char *)((longlong)plVar20 + 0xd2) != '\0') &&
             (fVar45 = *(float *)((longlong)plVar20 + 0x34),
             *(float *)((longlong)plVar20 + 0x34) <= local_1c4)) {
            fVar45 = local_1c4;
          }
          *(float *)((longlong)plVar20 + 0x34) = fVar45;
          bVar38 = true;
        }
        if (((*(char *)((longlong)plVar20 + 0xb9) == '\0') &&
            ((*(uint *)((longlong)plVar20 + 0x14) & 0x100) == 0)) &&
           (*(float *)(DAT_1e5dd3ea8c8 + 0x5f14) <= 0.0)) {
          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x5f14) = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x1c);
        }
      }
    }
    else {
      if (!bVar41) {
        *(float *)(plVar20 + 6) = local_1c8;
      }
      bVar39 = !bVar41 || bVar39;
      if (!bVar13) {
        *(float *)((longlong)plVar20 + 0x34) = local_1c4;
        bVar38 = true;
      }
    }
    pfVar23 = (float *)FUN_1e5dcdce590(local_170,plVar20,plVar20 + 6);
    lVar30 = local_1c0;
    fVar45 = *pfVar23;
    fVar44 = pfVar23[1];
    uVar56 = *(undefined8 *)pfVar23;
    uVar26 = *(undefined8 *)pfVar23;
    *(float *)(plVar20 + 6) = fVar45;
    *(float *)((longlong)plVar20 + 0x34) = fVar44;
    if ((*(char *)((longlong)plVar20 + 0xb9) == '\0') || ((uVar37 >> 0x18 & 1) != 0)) {
      fVar44 = (float)((ulonglong)uVar56 >> 0x20);
      local_1d8._0_4_ = (float)uVar26;
      fVar45 = (float)local_1d8;
      local_1d8 = uVar26;
    }
    else {
      if ((*(byte *)((longlong)plVar20 + 0x14) & 1) == 0) {
        fVar44 = *(float *)(*plVar20 + 0x3d84) * *(float *)(plVar20 + 0x52);
        if (plVar20[0x6d] != 0) {
          fVar44 = fVar44 * *(float *)(plVar20[0x6d] + 0x290);
        }
        fVar47 = *(float *)(*plVar20 + 0x3930);
        fVar44 = fVar47 + fVar47 + fVar44;
      }
      else {
        fVar44 = 0.0;
      }
      fVar44 = (fVar44 + *(float *)((longlong)plVar20 + 0x24)) -
               *(float *)((longlong)plVar20 + 0x24);
      fVar45 = (*(float *)(plVar20 + 4) + fVar45) - *(float *)(plVar20 + 4);
    }
    *(float *)(plVar20 + 5) = fVar45;
    *(float *)((longlong)plVar20 + 0x2c) = fVar44;
    lVar32 = -1;
    if (((bVar35 != false) &&
        (*(undefined4 *)((longlong)plVar20 + 0xd4) = 0xffffffff, (uVar37 & 0xc000000) == 0x4000000))
       && (!bVar40)) {
      lVar31 = (longlong)*(int *)(lVar14 + 0x4ae0) * 0x38;
      uVar43 = *(undefined4 *)(lVar31 + -0x10 + *(longlong *)(lVar14 + 0x4ae8));
      *(undefined4 *)(plVar20 + 4) =
           *(undefined4 *)(lVar31 + -0x14 + *(longlong *)(lVar14 + 0x4ae8));
      *(undefined4 *)((longlong)plVar20 + 0x24) = uVar43;
    }
    if ((uVar37 >> 0x18 & 1) != 0) {
      piVar1 = (int *)(local_1c0 + 400);
      *(undefined2 *)((longlong)plVar20 + 0xc6) = *(undefined2 *)piVar1;
      iVar17 = *(int *)(local_1c0 + 0x194);
      if (*piVar1 == iVar17) {
        iVar28 = *piVar1 + 1;
        if (iVar17 == 0) {
          iVar17 = 8;
        }
        else {
          iVar17 = iVar17 / 2 + iVar17;
        }
        if (iVar28 < iVar17) {
          iVar28 = iVar17;
        }
        FUN_1e5dcddf040(piVar1,iVar28);
      }
      *(longlong **)(*(longlong *)(lVar30 + 0x198) + (longlong)*piVar1 * 8) = plVar20;
      *piVar1 = *piVar1 + 1;
      if ((((uVar37 >> 0x1a & 1) == 0) && (!bVar40)) && (uVar18 != 0x3000000)) {
        plVar20[4] = *(longlong *)(local_1c0 + 0x100);
      }
    }
    if ((*(float *)(plVar20 + 0x1c) == 3.4028235e+38) ||
       (*(char *)((longlong)plVar20 + 0xd9) != '\0')) {
      if (((uVar37 >> 0x1c & 1) != 0) ||
         (((((uVar37 >> 0x1a & 1) != 0 && (!bVar40)) && ('\0' < cVar16)) ||
          ((((uVar37 >> 0x19 & 1) != 0 && (!bVar40)) && (uVar18 != 0x3000000)))))) {
        puVar34 = (undefined4 *)FUN_1e5dcdd8bf0(&local_1d8,plVar20);
        uVar43 = puVar34[1];
        *(undefined4 *)(plVar20 + 4) = *puVar34;
        *(undefined4 *)((longlong)plVar20 + 0x24) = uVar43;
      }
    }
    else {
      local_1d8 = CONCAT44(*(float *)((longlong)plVar20 + 0xe4) -
                           *(float *)((longlong)plVar20 + 0xec) *
                           *(float *)((longlong)plVar20 + 0x2c),
                           *(float *)(plVar20 + 0x1c) -
                           *(float *)(plVar20 + 0x1d) * *(float *)(plVar20 + 5));
      FUN_1e5dcdd35b0(plVar20,&local_1d8,0);
    }
    fStack_184 = *(float *)(lVar22 + 8);
    fStack_17c = fStack_184 + *(float *)(lVar22 + 0x10);
    local_188 = *(float *)(lVar22 + 4);
    fStack_180 = local_188 + *(float *)(lVar22 + 0xc);
    local_104 = *(float *)(lVar14 + 0x39b8);
    if (*(float *)(lVar14 + 0x39b8) <= *(float *)(lVar14 + 0x39c0)) {
      local_104 = *(float *)(lVar14 + 0x39c0);
    }
    local_108 = *(float *)(lVar14 + 0x39b4);
    if (*(float *)(lVar14 + 0x39b4) <= *(float *)(lVar14 + 0x39bc)) {
      local_108 = *(float *)(lVar14 + 0x39bc);
    }
    local_100 = (*(float *)(lVar22 + 0x14) + *(float *)(lVar22 + 0x1c)) - local_108;
    local_fc = (*(float *)(lVar22 + 0x18) + *(float *)(lVar22 + 0x20)) - local_104;
    local_108 = local_108 + *(float *)(lVar22 + 0x14);
    local_104 = local_104 + *(float *)(lVar22 + 0x18);
    if (((!bVar40) && ((uVar37 >> 0x18 & 1) == 0)) &&
       ((0.0 < fStack_180 - local_188 && (0.0 < fStack_17c - fStack_184)))) {
      fVar45 = *(float *)((longlong)plVar20 + 0x2c);
      if ((*(char *)(DAT_1e5dd3ea8c8 + 0x5f) != '\0') &&
         ((*(byte *)((longlong)plVar20 + 0x14) & 1) == 0)) {
        fVar45 = *(float *)(*plVar20 + 0x3d84) * *(float *)(plVar20 + 0x52);
        if (plVar20[0x6d] != 0) {
          fVar45 = fVar45 * *(float *)(plVar20[0x6d] + 0x290);
        }
        fVar44 = *(float *)(*plVar20 + 0x3930);
        fVar45 = fVar44 + fVar44 + fVar45;
      }
      fVar45 = local_104 - fVar45;
      fVar47 = local_108 - *(float *)(plVar20 + 5);
      fVar44 = *(float *)((longlong)plVar20 + 0x24);
      if ((fVar45 <= fVar44) && (fVar45 = local_fc, fVar44 <= local_fc)) {
        fVar45 = fVar44;
      }
      fVar44 = *(float *)(plVar20 + 4);
      if ((fVar47 <= fVar44) && (fVar47 = local_100, fVar44 <= local_100)) {
        fVar47 = fVar44;
      }
      *(float *)(plVar20 + 4) = fVar47;
      *(float *)((longlong)plVar20 + 0x24) = fVar45;
    }
    *(float *)(plVar20 + 4) = (float)(int)*(float *)(plVar20 + 4);
    *(float *)((longlong)plVar20 + 0x24) = (float)(int)*(float *)((longlong)plVar20 + 0x24);
    if ((uVar37 >> 0x18 & 1) == 0) {
      if ((uVar37 & 0xc000000) == 0x4000000) {
        fVar45 = *(float *)(lVar14 + 0x3924);
      }
      else {
        fVar45 = *(float *)(lVar14 + 0x3900);
      }
    }
    else {
      fVar45 = *(float *)(lVar14 + 0x391c);
    }
    *(float *)(plVar20 + 0xb) = fVar45;
    bVar41 = false;
    if ((bVar35 != false) && ((uVar37 >> 0xc & 1) == 0)) {
      if ((uVar37 >> 0x1a & 1) == 0) {
        bVar41 = (uVar37 & 0x3000000) == 0;
      }
      else {
        bVar41 = true;
      }
    }
    local_1b0 = 0xffffffff;
    local_f8 = 0;
    uStack_f0 = 0;
    iVar17 = (*(char *)(lVar14 + 0x5e) != '\0') + 1;
    fVar44 = *(float *)(lVar14 + 0x3d80) * 1.1;
    fVar45 = *(float *)(lVar14 + 0x3d80) * 0.2 + fVar45 + 1.0;
    if (fVar44 <= fVar45) {
      fVar44 = fVar45;
    }
    local_1d8 = CONCAT44(local_1d8._4_4_,(float)(int)fVar44);
    if (*(char *)((longlong)plVar20 + 0xb9) == '\0') {
      puVar24 = &local_f8;
      cVar16 = FUN_1e5dcdcec80(plVar20,&local_1c8,&local_1b0,iVar17,puVar24,&local_108);
      uVar19 = (undefined4)((ulonglong)puVar24 >> 0x20);
      if (cVar16 != '\0') {
        bVar38 = true;
        bVar39 = true;
      }
    }
    *(undefined1 *)((longlong)plVar20 + 0xc1) = (undefined1)local_1b0;
    if (*(char *)((longlong)plVar20 + 0xb9) == '\0') {
      if (local_178 == (longlong *)0x0) {
        fVar45 = 0.0;
        fVar44 = 0.0;
      }
      else {
        fVar45 = *(float *)(plVar20 + 10) + *(float *)(plVar20 + 10) + *(float *)(plVar20 + 7);
        fVar44 = *(float *)((longlong)plVar20 + 0x54) + *(float *)((longlong)plVar20 + 0x54) +
                 *(float *)((longlong)plVar20 + 0x3c);
      }
      fVar47 = *(float *)(plVar20 + 6);
      if (!bVar39) {
        fVar47 = (*(float *)(plVar20 + 0x40) - *(float *)(plVar20 + 0x3f)) + fVar42;
      }
      fVar42 = *(float *)((longlong)plVar20 + 0x34) -
               (*(float *)((longlong)plVar20 + 0x6c) + *(float *)((longlong)plVar20 + 100));
      if (!bVar38) {
        fVar42 = (*(float *)((longlong)plVar20 + 0x204) - *(float *)((longlong)plVar20 + 0x1fc)) +
                 fVar48;
      }
      if (((uVar37 >> 0xe & 1) != 0) || ((fVar42 < fVar44 && ((uVar37 & 8) == 0)))) {
        cVar16 = '\x01';
      }
      else {
        cVar16 = '\0';
      }
      *(char *)((longlong)plVar20 + 0xb5) = cVar16;
      if ((uVar37 >> 0xf & 1) == 0) {
        if (cVar16 == '\0') {
          fVar48 = 0.0;
        }
        else {
          fVar48 = *(float *)(lVar14 + 0x3964);
        }
        if ((fVar47 - fVar48 < fVar45) && ((uVar37 & 0x808) == 0x800)) goto LAB_1e5dcdd1866;
        *(undefined1 *)((longlong)plVar20 + 0xb4) = 0;
        fVar42 = 0.0;
      }
      else {
LAB_1e5dcdd1866:
        *(undefined1 *)((longlong)plVar20 + 0xb4) = 1;
        if (cVar16 == '\0') {
          if ((fVar44 <= fVar42) || ((uVar37 & 8) != 0)) {
            cVar16 = '\0';
          }
          else {
            cVar16 = '\x01';
          }
          *(char *)((longlong)plVar20 + 0xb5) = cVar16;
        }
        fVar42 = *(float *)(lVar14 + 0x3964);
      }
      if (cVar16 == '\0') {
        fVar48 = 0.0;
      }
      else {
        fVar48 = *(float *)(lVar14 + 0x3964);
      }
      *(float *)((longlong)plVar20 + 0xac) = fVar48;
      *(float *)(plVar20 + 0xd) = fVar48 + *(float *)(plVar20 + 0xd);
      *(float *)(plVar20 + 0x16) = fVar42;
      *(float *)((longlong)plVar20 + 0x6c) = fVar42 + *(float *)((longlong)plVar20 + 0x6c);
    }
    if (((uVar37 & 0x5000000) == 0x1000000) && (uVar18 != 0x3000000)) {
      pfVar23 = (float *)(local_1c0 + 0x238);
    }
    else {
      pfVar23 = &local_188;
    }
    fVar45 = *pfVar23;
    fVar44 = pfVar23[1];
    uVar26 = *(undefined8 *)pfVar23;
    fVar47 = pfVar23[2];
    fVar46 = pfVar23[3];
    fVar42 = *(float *)((longlong)plVar20 + 0x24);
    fVar48 = *(float *)(plVar20 + 4);
    if ((*(byte *)((longlong)plVar20 + 0x14) & 1) == 0) {
      fVar55 = *(float *)(*plVar20 + 0x3d84) * *(float *)(plVar20 + 0x52);
      if (plVar20[0x6d] != 0) {
        fVar55 = fVar55 * *(float *)(plVar20[0x6d] + 0x290);
      }
      fVar51 = *(float *)(*plVar20 + 0x3930);
      fVar55 = fVar51 + fVar51 + fVar55;
    }
    else {
      fVar55 = 0.0;
    }
    fStack_184 = *(float *)((longlong)plVar20 + 0x24);
    local_1ac = fVar48 + *(float *)(plVar20 + 6);
    fVar55 = fVar55 + fVar42;
    *(float *)(plVar20 + 0x3d) = fVar48;
    *(float *)((longlong)plVar20 + 0x1ec) = fVar42;
    *(float *)(plVar20 + 0x3e) = fVar48 + *(float *)(plVar20 + 5);
    *(float *)((longlong)plVar20 + 500) = fVar42 + *(float *)((longlong)plVar20 + 0x2c);
    fVar51 = *(float *)(plVar20 + 0x3d);
    if (*(float *)(plVar20 + 0x3d) <= fVar45) {
      fVar51 = fVar45;
    }
    *(float *)(plVar20 + 0x3d) = fVar51;
    if (fVar42 <= fVar44) {
      fVar42 = fVar44;
    }
    *(float *)((longlong)plVar20 + 0x1ec) = fVar42;
    fVar42 = *(float *)((longlong)plVar20 + 500);
    if (fVar46 <= *(float *)((longlong)plVar20 + 500)) {
      fVar42 = fVar46;
    }
    fVar51 = *(float *)(plVar20 + 0x3e);
    if (fVar47 <= *(float *)(plVar20 + 0x3e)) {
      fVar51 = fVar47;
    }
    *(float *)(plVar20 + 0x3e) = fVar51;
    *(float *)((longlong)plVar20 + 500) = fVar42;
    fVar42 = *(float *)(plVar20 + 4) + *(float *)(plVar20 + 0xc);
    *(float *)(plVar20 + 0x3f) = fVar42;
    fVar54 = *(float *)((longlong)plVar20 + 0x24) + *(float *)((longlong)plVar20 + 100);
    *(float *)((longlong)plVar20 + 0x1fc) = fVar54;
    fVar51 = (*(float *)(plVar20 + 4) + *(float *)(plVar20 + 5)) - *(float *)(plVar20 + 0xd);
    *(float *)(plVar20 + 0x40) = fVar51;
    fVar52 = (*(float *)((longlong)plVar20 + 0x24) + *(float *)((longlong)plVar20 + 0x2c)) -
             *(float *)((longlong)plVar20 + 0x6c);
    *(float *)((longlong)plVar20 + 0x204) = fVar52;
    if ((uVar37 & 0x401) == 1) {
      fVar49 = *(float *)((longlong)plVar20 + 0x5c);
    }
    else {
      fVar49 = *(float *)(lVar14 + 0x3938);
    }
    fVar50 = (float)(int)(*(float *)(plVar20 + 10) * 0.5);
    if ((float)(int)(*(float *)(plVar20 + 10) * 0.5) <= *(float *)((longlong)plVar20 + 0x5c)) {
      fVar50 = *(float *)((longlong)plVar20 + 0x5c);
    }
    fVar53 = (float)(int)(fVar42 + 0.5 + fVar50);
    *(float *)(plVar20 + 0x41) = fVar53;
    fVar54 = (float)(int)(fVar54 + 0.5 + fVar49);
    *(float *)((longlong)plVar20 + 0x20c) = fVar54;
    *(float *)(plVar20 + 0x42) = (float)(int)((fVar51 + 0.5) - fVar50);
    *(float *)((longlong)plVar20 + 0x214) =
         (float)(int)((fVar52 + 0.5) - *(float *)((longlong)plVar20 + 0x5c));
    fVar42 = fVar44;
    if ((fVar44 <= fVar54) &&
       (fVar51 = *(float *)((longlong)plVar20 + 0x20c), fVar42 = fVar46, fVar51 <= fVar46)) {
      fVar42 = fVar51;
    }
    fVar51 = fVar45;
    if ((fVar45 <= fVar53) && (fVar51 = fVar47, fVar53 <= fVar47)) {
      fVar51 = fVar53;
    }
    *(float *)(plVar20 + 0x41) = fVar51;
    *(float *)((longlong)plVar20 + 0x20c) = fVar42;
    fVar42 = *(float *)((longlong)plVar20 + 0x214);
    fVar51 = fVar44;
    if ((fVar44 <= fVar42) && (fVar51 = fVar46, fVar42 <= fVar46)) {
      fVar51 = fVar42;
    }
    fVar42 = *(float *)(plVar20 + 0x42);
    fVar52 = fVar45;
    if ((fVar45 <= fVar42) && (fVar52 = fVar47, fVar42 <= fVar47)) {
      fVar52 = fVar42;
    }
    *(float *)(plVar20 + 0x42) = fVar52;
    *(float *)((longlong)plVar20 + 0x214) = fVar51;
    if ((*(float *)(plVar20 + 5) <= 0.0) || ((uVar37 & 0x2000040) != 0)) {
      fVar42 = *(float *)(lVar14 + 0x3d80) * 16.0;
    }
    else {
      fVar42 = *(float *)(plVar20 + 5) * 0.65;
    }
    *(float *)(plVar20 + 0x4d) = (float)(int)fVar42;
    fVar51 = (*(float *)(plVar20 + 10) + *(float *)(plVar20 + 10) + *(float *)(plVar20 + 7)) -
             (*(float *)(plVar20 + 0x40) - *(float *)(plVar20 + 0x3f));
    fVar42 = 0.0;
    if (0.0 <= fVar51) {
      fVar42 = fVar51;
    }
    *(float *)((longlong)plVar20 + 0x8c) = fVar42;
    fVar51 = (*(float *)((longlong)plVar20 + 0x54) + *(float *)((longlong)plVar20 + 0x54) +
             *(float *)((longlong)plVar20 + 0x3c)) -
             (*(float *)((longlong)plVar20 + 0x204) - *(float *)((longlong)plVar20 + 0x1fc));
    fVar42 = 0.0;
    if (0.0 <= fVar51) {
      fVar42 = fVar51;
    }
    *(float *)(plVar20 + 0x12) = fVar42;
    local_188 = fVar48;
    fStack_180 = local_1ac;
    fStack_17c = fVar55;
    local_170[0] = fStack_184;
    lVar30 = FUN_1e5dcdd7560(&local_1a8,plVar20);
    fVar42 = *(float *)(lVar30 + 4);
    *(float *)(plVar20 + 0x13) = *(float *)(lVar14 + 0x4a2c) + *(float *)(plVar20 + 0x13);
    local_1a8 = 0;
    uStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    do {
      lVar32 = lVar32 + 1;
    } while (param_1[lVar32] != '\0');
    FUN_1e5dcc0ca90(&local_1a8,param_1,lVar32);
    puVar24 = (undefined8 *)FUN_1e5dcc2a7f0(&local_1a8,"##scrolling_animation",0x15);
    if (0xf < (ulonglong)puVar24[3]) {
      puVar24 = (undefined8 *)*puVar24;
    }
    uVar43 = FUN_1e5dce823f0(puVar24);
    if (0xf < uStack_190) {
      if ((0xfff < uStack_190 + 1) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    cVar16 = FUN_1e5dcdd4420(0);
    if (cVar16 == '\0') {
      if (*(float *)(plVar20 + 0x11) != fVar42) {
        *(undefined4 *)(plVar20 + 0x11) = uVar43;
      }
    }
    else {
      puVar34 = (undefined4 *)FUN_1e5dcdd7560(&local_1a8,plVar20);
      uVar43 = puVar34[1];
      *(undefined4 *)((longlong)plVar20 + 0x84) = *puVar34;
      *(undefined4 *)(plVar20 + 0x11) = uVar43;
      *(undefined4 *)((longlong)plVar20 + 0x94) = 0x7f7fffff;
      *(undefined4 *)(plVar20 + 0x13) = 0x7f7fffff;
    }
    plVar20[0xe] = 0;
    FUN_1e5dcdf77d0(plVar20[0x53],
                    *(undefined8 *)(*(longlong *)(*(longlong *)(lVar14 + 0x3d78) + 0x40) + 8));
    lVar30 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar22 = *(longlong *)(lVar30 + 0x4048);
    lVar30 = *(longlong *)(lVar22 + 0x298);
    if (fVar45 <= fVar47) {
      fVar45 = fVar47;
    }
    if (fVar44 <= fVar46) {
      fVar44 = fVar46;
    }
    uStack_1a0 = CONCAT44(fVar44,fVar45);
    iVar28 = *(int *)(lVar30 + 0x5c);
    local_1a8 = uVar26;
    if (*(int *)(lVar30 + 0x58) == iVar28) {
      iVar29 = *(int *)(lVar30 + 0x58) + 1;
      if (iVar28 == 0) {
        iVar28 = 8;
      }
      else {
        iVar28 = iVar28 / 2 + iVar28;
      }
      if (iVar29 < iVar28) {
        iVar29 = iVar28;
      }
      FUN_1e5dcddfca0(lVar30 + 0x58,iVar29);
    }
    puVar24 = (undefined8 *)
              (*(longlong *)(lVar30 + 0x60) + (longlong)*(int *)(lVar30 + 0x58) * 0x10);
    *puVar24 = local_1a8;
    puVar24[1] = uStack_1a0;
    *(int *)(lVar30 + 0x58) = *(int *)(lVar30 + 0x58) + 1;
    *(longlong *)(lVar30 + 0x88) = local_1a8;
    *(undefined8 *)(lVar30 + 0x90) = uStack_1a0;
    FUN_1e5dcdf7450(lVar30);
    lVar30 = local_1c0;
    lVar31 = (longlong)*(int *)(*(longlong *)(lVar22 + 0x298) + 0x58);
    lVar32 = *(longlong *)(*(longlong *)(lVar22 + 0x298) + 0x60);
    uVar43 = *(undefined4 *)(lVar32 + -0xc + lVar31 * 0x10);
    uVar3 = *(undefined4 *)(lVar32 + -8 + lVar31 * 0x10);
    uVar4 = *(undefined4 *)(lVar32 + -4 + lVar31 * 0x10);
    *(undefined4 *)(lVar22 + 0x238) = *(undefined4 *)(lVar32 + -0x10 + lVar31 * 0x10);
    *(undefined4 *)(lVar22 + 0x23c) = uVar43;
    *(undefined4 *)(lVar22 + 0x240) = uVar3;
    *(undefined4 *)(lVar22 + 0x244) = uVar4;
    bVar39 = false;
    if (((uVar37 & 0x5000000) == 0x1000000) && (uVar18 != 0x3000000)) {
      if ((*(int *)(local_1c0 + 400) < 2) ||
         (lVar22 = *(longlong *)
                    (*(longlong *)(local_1c0 + 0x198) + -0x10 +
                    (longlong)*(int *)(local_1c0 + 400) * 8), lVar22 == 0)) {
        cVar16 = '\0';
      }
      else {
        local_1c0 = *(longlong *)(lVar22 + 0x20);
        local_1b8 = *(float *)(lVar22 + 0x20) + *(float *)(lVar22 + 0x28);
        local_1b4 = *(float *)(lVar22 + 0x24) + *(float *)(lVar22 + 0x2c);
        local_1a8 = plVar20[4];
        uStack_1a0 = CONCAT44(*(float *)((longlong)plVar20 + 0x24) +
                              *(float *)((longlong)plVar20 + 0x2c),
                              *(float *)(plVar20 + 4) + *(float *)(plVar20 + 5));
        cVar16 = FUN_1e5dcdc4790(&local_1c0,&local_1a8);
      }
      if (((*(int *)((longlong)*(int *)plVar20[0x53] * 0x38 + -0x18 +
                    *(longlong *)((int *)plVar20[0x53] + 2)) == 0) &&
          (*(int *)(*(longlong *)(lVar30 + 0x298) + 0x20) != 0)) && (cVar16 == '\0')) {
        bVar39 = true;
        plVar20[0x53] = *(longlong *)(lVar30 + 0x298);
      }
    }
    lVar22 = *(longlong *)(lVar14 + 0x4cf8);
    if (lVar22 == 0) {
      lVar22 = *(longlong *)(lVar14 + 0x4b18);
    }
    if ((bVar41) || ((lVar22 != 0 && (plVar20[0x71] == *(longlong *)(lVar22 + 0x388))))) {
      uVar26 = 1;
    }
    else {
      uVar26 = 0;
    }
    puVar24 = &local_f8;
    uVar56 = CONCAT44(uVar19,iVar17);
    uVar19 = (float)local_1d8;
    FUN_1e5dcdcf820(plVar20,&local_188,uVar26);
    if (bVar39) {
      plVar20[0x53] = (longlong)(plVar20 + 0x54);
    }
    if (((uVar37 & 8) == 0) && ((uVar37 >> 0xb & 1) != 0)) {
      bVar39 = true;
    }
    else {
      bVar39 = false;
    }
    fVar42 = *(float *)(plVar20 + 9);
    fVar45 = fVar42;
    if (fVar42 == 0.0) {
      fVar44 = (*(float *)(plVar20 + 5) - (*(float *)(plVar20 + 10) + *(float *)(plVar20 + 10))) -
               (*(float *)(plVar20 + 0xd) + *(float *)(plVar20 + 0xc));
      if (bVar39) {
        fVar45 = *(float *)(plVar20 + 7);
        if (*(float *)(plVar20 + 7) <= fVar44) {
          fVar45 = fVar44;
        }
      }
      else {
        fVar45 = 0.0;
        if (0.0 <= fVar44) {
          fVar45 = fVar44;
        }
      }
    }
    fVar44 = *(float *)((longlong)plVar20 + 0x4c);
    fVar47 = fVar44;
    if (fVar44 == 0.0) {
      fVar46 = (*(float *)((longlong)plVar20 + 0x2c) -
               (*(float *)((longlong)plVar20 + 0x54) + *(float *)((longlong)plVar20 + 0x54))) -
               (*(float *)((longlong)plVar20 + 0x6c) + *(float *)((longlong)plVar20 + 100));
      if ((uVar37 & 8) == 0) {
        fVar47 = *(float *)((longlong)plVar20 + 0x3c);
        if (*(float *)((longlong)plVar20 + 0x3c) <= fVar46) {
          fVar47 = fVar46;
        }
      }
      else {
        fVar47 = 0.0;
        if (0.0 <= fVar46) {
          fVar47 = fVar46;
        }
      }
    }
    fVar46 = *(float *)(plVar20 + 10);
    fVar51 = *(float *)((longlong)plVar20 + 0x84);
    fVar52 = fVar46;
    if (fVar46 <= *(float *)((longlong)plVar20 + 0x5c)) {
      fVar52 = *(float *)((longlong)plVar20 + 0x5c);
    }
    fVar50 = (float)(int)((*(float *)(plVar20 + 0x3f) - fVar51) + fVar52);
    *(float *)(plVar20 + 0x43) = fVar50;
    fVar52 = *(float *)((longlong)plVar20 + 0x54);
    fVar54 = *(float *)(plVar20 + 0x11);
    fVar49 = fVar52;
    if (fVar52 <= *(float *)((longlong)plVar20 + 0x5c)) {
      fVar49 = *(float *)((longlong)plVar20 + 0x5c);
    }
    fVar49 = (float)(int)(fVar49 + (*(float *)((longlong)plVar20 + 0x1fc) - fVar54));
    *(float *)((longlong)plVar20 + 0x21c) = fVar49;
    *(float *)(plVar20 + 0x44) = fVar45 + fVar50;
    *(float *)((longlong)plVar20 + 0x224) = fVar49 + fVar47;
    plVar20[0x45] = plVar20[0x43];
    plVar20[0x46] = plVar20[0x44];
    fVar45 = *(float *)(plVar20 + 0xc);
    fVar49 = (*(float *)(plVar20 + 4) - fVar51) + fVar46 + fVar45;
    *(float *)(plVar20 + 0x49) = fVar49;
    fVar47 = *(float *)((longlong)plVar20 + 100);
    fVar50 = (*(float *)((longlong)plVar20 + 0x24) - fVar54) + fVar52 + fVar47;
    *(float *)((longlong)plVar20 + 0x24c) = fVar50;
    if (fVar42 == 0.0) {
      fVar42 = (*(float *)(plVar20 + 5) - (fVar46 + fVar46)) - (fVar45 + *(float *)(plVar20 + 0xd));
    }
    *(float *)(plVar20 + 0x4a) = fVar49 + fVar42;
    if (fVar44 == 0.0) {
      fVar44 = (*(float *)((longlong)plVar20 + 0x2c) - (fVar52 + fVar52)) -
               (fVar47 + *(float *)((longlong)plVar20 + 0x6c));
    }
    *(float *)((longlong)plVar20 + 0x254) = fVar44 + fVar50;
    *(float *)((longlong)plVar20 + 0x144) = (fVar45 + fVar46) - fVar51;
    iVar17 = 0;
    plVar20[0x29] = 0;
    fVar42 = ((fVar46 + *(float *)(plVar20 + 4)) - fVar51) + fVar45 + 0.0;
    fVar47 = ((fVar52 + *(float *)((longlong)plVar20 + 0x24)) - fVar54) + fVar47;
    *(float *)(plVar20 + 0x22) = fVar42;
    *(float *)((longlong)plVar20 + 0x114) = fVar47;
    *(float *)(plVar20 + 0x2a) = fVar42 - *(float *)(plVar20 + 0x22);
    *(float *)((longlong)plVar20 + 0x154) = fVar47 - *(float *)((longlong)plVar20 + 0x114);
    uVar43 = (undefined4)plVar20[0x22];
    uVar3 = *(undefined4 *)((longlong)plVar20 + 0x114);
    *(undefined4 *)(plVar20 + 0x20) = uVar43;
    *(undefined4 *)((longlong)plVar20 + 0x104) = uVar3;
    *(undefined4 *)(plVar20 + 0x21) = uVar43;
    *(undefined4 *)((longlong)plVar20 + 0x10c) = uVar3;
    *(undefined4 *)(plVar20 + 0x23) = uVar43;
    *(undefined4 *)((longlong)plVar20 + 0x11c) = uVar3;
    *(undefined4 *)(plVar20 + 0x24) = uVar43;
    *(undefined4 *)((longlong)plVar20 + 0x124) = uVar3;
    plVar20[0x26] = 0;
    plVar20[0x25] = 0;
    plVar20[0x27] = 0;
    *(undefined2 *)(plVar20 + 0x28) = 0;
    *(undefined4 *)(plVar20 + 0x2b) = 0;
    *(undefined2 *)((longlong)plVar20 + 0x15c) = *(undefined2 *)((longlong)plVar20 + 0x15e);
    *(undefined4 *)((longlong)plVar20 + 0x15e) = 0x10000;
    *(bool *)((longlong)plVar20 + 0x162) = 0.0 < *(float *)(plVar20 + 0x12);
    *(undefined1 *)((longlong)plVar20 + 0x163) = 0;
    fVar42 = *(float *)(lVar14 + 0x393c);
    psVar2 = (short *)((longlong)plVar20 + 0x17e);
    if (bVar35 != false) {
      psVar2[0] = 0;
      psVar2[1] = 0;
      psVar2[2] = 0;
      psVar2[3] = 0;
    }
    sVar33 = (short)(int)fVar42;
    *(short *)((longlong)plVar20 + 0x174) = sVar33;
    sVar27 = *psVar2;
    bVar39 = sVar27 != 0;
    sVar8 = (short)plVar20[0x30];
    if ((sVar27 != 0) && (sVar8 != 0)) {
      sVar27 = sVar27 + sVar33;
    }
    *(short *)(plVar20 + 0x2f) = sVar27;
    sVar27 = sVar27 + sVar8;
    sVar9 = *(short *)((longlong)plVar20 + 0x182);
    if ((sVar8 != 0 || bVar39) && (sVar9 != 0)) {
      sVar27 = sVar27 + sVar33;
    }
    *(short *)((longlong)plVar20 + 0x17a) = sVar27;
    sVar27 = sVar27 + sVar9;
    sVar10 = *(short *)((longlong)plVar20 + 0x184);
    if ((sVar9 != 0 || (sVar8 != 0 || bVar39)) && (sVar10 != 0)) {
      sVar27 = sVar27 + sVar33;
    }
    *(short *)((longlong)plVar20 + 0x17c) = sVar27;
    *(uint *)(plVar20 + 0x2e) = (uint)(ushort)(sVar27 + sVar10);
    *(undefined8 *)((longlong)plVar20 + 0x17e) = 0;
    *(int *)((longlong)plVar20 + 0x16c) = (int)plVar20[0x2e];
    *(undefined4 *)(plVar20 + 0x2e) = 0;
    plVar20[0x31] = 0;
    iVar28 = *(int *)((longlong)plVar20 + 0x194);
    if (iVar28 < 0) {
      iVar28 = iVar28 + iVar28 / 2;
      iVar29 = iVar17;
      if (0 < iVar28) {
        iVar29 = iVar28;
      }
      FUN_1e5dcddf040(plVar20 + 0x32,iVar29,1,sVar10,uVar56,puVar24,uVar19);
    }
    *(undefined4 *)(plVar20 + 0x32) = 0;
    plVar20[0x34] = (longlong)(plVar20 + 0x4e);
    plVar20[0x35] = 0;
    uVar19 = 1;
    *(undefined4 *)((longlong)plVar20 + 0x1b4) = 1;
    if (lVar30 != 0) {
      uVar19 = *(undefined4 *)(lVar30 + 0x1b4);
    }
    *(undefined4 *)(plVar20 + 0x37) = uVar19;
    *(int *)((longlong)plVar20 + 0x1bc) = (int)plVar20[0x4d];
    *(undefined4 *)(plVar20 + 0x38) = 0xbf800000;
    iVar28 = *(int *)((longlong)plVar20 + 0x1cc);
    if (iVar28 < 0) {
      iVar28 = iVar28 + iVar28 / 2;
      iVar29 = iVar17;
      if (0 < iVar28) {
        iVar29 = iVar28;
      }
      FUN_1e5dcddfd30(plVar20 + 0x39,iVar29);
    }
    *(undefined4 *)(plVar20 + 0x39) = 0;
    iVar28 = *(int *)((longlong)plVar20 + 0x1dc);
    if (iVar28 < 0) {
      iVar28 = iVar28 + iVar28 / 2;
      if (0 < iVar28) {
        iVar17 = iVar28;
      }
      FUN_1e5dcddfd30(plVar20 + 0x3b,iVar17);
    }
    *(undefined4 *)(plVar20 + 0x3b) = 0;
    if ('\0' < (char)plVar20[0x1a]) {
      *(char *)(plVar20 + 0x1a) = (char)plVar20[0x1a] + -1;
    }
    if ('\0' < *(char *)((longlong)plVar20 + 0xd1)) {
      *(char *)((longlong)plVar20 + 0xd1) = *(char *)((longlong)plVar20 + 0xd1) + -1;
    }
    if ((bVar41) && (FUN_1e5dcdd2b30(plVar20,2), plVar20 == *(longlong **)(lVar14 + 0x4b18))) {
      FUN_1e5dcdd9d20(plVar20,0);
    }
    fVar45 = local_170[0];
    fVar42 = local_1ac;
    if ((uVar37 & 1) == 0) {
      local_1a8 = CONCAT44(local_170[0],*(float *)((longlong)plVar20 + 0x5c) + fVar48);
      uStack_1a0 = CONCAT44(fVar55,local_1ac - *(float *)((longlong)plVar20 + 0x5c));
      FUN_1e5dcdd0030(plVar20,&local_1a8,param_1,param_2);
    }
    *(undefined4 *)(plVar20 + 0x4b) = 0;
    lVar22 = DAT_1e5dd3ea8c8;
    if (*(float *)(DAT_1e5dd3ea8c8 + 0xe48) < fVar48 - *(float *)(DAT_1e5dd3ea8c8 + 0x3954)) {
LAB_1e5dcdd25c9:
      uVar19 = 0;
    }
    else if (((*(float *)(DAT_1e5dd3ea8c8 + 0xe4c) < fVar45 - *(float *)(DAT_1e5dd3ea8c8 + 0x3958))
             || (fVar42 + *(float *)(DAT_1e5dd3ea8c8 + 0x3954) <=
                 *(float *)(DAT_1e5dd3ea8c8 + 0xe48))) ||
            (uVar19 = 1,
            *(float *)(DAT_1e5dd3ea8c8 + 0x3958) + fVar55 <= *(float *)(DAT_1e5dd3ea8c8 + 0xe4c)))
    goto LAB_1e5dcdd25c9;
    uVar43 = *(undefined4 *)(lVar14 + 0x4990);
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49b8) = *(undefined4 *)((longlong)plVar20 + 0x7c);
    *(undefined4 *)(lVar22 + 0x49bc) = uVar43;
    *(undefined4 *)(lVar22 + 0x49c0) = uVar19;
    *(ulonglong *)(lVar22 + 0x49d4) = CONCAT44(fStack_184,local_188);
    *(ulonglong *)(lVar22 + 0x49dc) = CONCAT44(fStack_17c,fStack_180);
    *(ulonglong *)(lVar22 + 0x49c4) = CONCAT44(fStack_184,local_188);
    *(ulonglong *)(lVar22 + 0x49cc) = CONCAT44(fStack_17c,fStack_180);
    iVar17 = *(int *)(lVar14 + 0x4994);
    if ((iVar17 != 0) &&
       (((int)plVar20[2] == iVar17 || (*(int *)((longlong)plVar20 + 0x7c) == iVar17)))) {
      FUN_1e5dcdde6e0();
    }
  }
  FUN_1e5dcdcc850(plVar20 + 0x41,plVar20 + 0x42,1);
  *(undefined1 *)(plVar20 + 0x17) = 0;
  *(short *)((longlong)plVar20 + 0xc2) = *(short *)((longlong)plVar20 + 0xc2) + 1;
  *(undefined4 *)(lVar14 + 0x49f8) = 0;
  uVar25 = (ulonglong)uVar11;
  if (uVar11 == local_1d0) goto LAB_1e5dcdd283d;
  if ((uVar37 >> 0x18 & 1) != 0) {
    if ((((uVar37 & 0x40) == 0) && ((char)plVar20[0x1a] < '\x01')) &&
       (*(char *)((longlong)plVar20 + 0xd1) < '\x01')) {
      if (((((uVar37 >> 0x17 & 1) == 0) || (*(char *)(lVar14 + 0x4b64) == '\0')) ||
          (*(longlong *)(lVar14 + 0x4b18) == 0)) ||
         (*(longlong *)(*(longlong *)(lVar14 + 0x4b18) + 0x390) != plVar20[0x72])) {
        bVar39 = false;
      }
      else {
        bVar39 = true;
      }
      if (((*(char *)(lVar14 + 0x5fb0) == '\0') && (!bVar39)) &&
         ((*(float *)(plVar20 + 0x3e) <= *(float *)(plVar20 + 0x3d) ||
          (*(float *)((longlong)plVar20 + 500) <= *(float *)((longlong)plVar20 + 0x1ec))))) {
        *(undefined1 *)(plVar20 + 0x1b) = 1;
      }
    }
    if (lVar30 != 0) {
      if ((*(char *)(lVar30 + 0xb9) != '\0') || ('\0' < *(char *)(lVar30 + 0xd8))) {
        *(undefined1 *)(plVar20 + 0x1b) = 1;
      }
      if ((*(char *)(lVar30 + 0xb9) != '\0') || ('\0' < *(char *)(lVar30 + 0xd9))) {
        *(undefined1 *)((longlong)plVar20 + 0xd9) = 1;
      }
    }
  }
  if (*(float *)(lVar14 + 0x38f0) <= 0.0) {
    *(undefined1 *)(plVar20 + 0x1b) = 1;
  }
  if (((char)plVar20[0x1b] < '\x01') && (*(char *)((longlong)plVar20 + 0xd9) < '\x01')) {
    bVar39 = false;
    if ('\0' < *(char *)((longlong)plVar20 + 0xda)) goto LAB_1e5dcdd27db;
    uVar15 = 0;
  }
  else {
    bVar39 = true;
LAB_1e5dcdd27db:
    uVar15 = 1;
  }
  *(undefined1 *)((longlong)plVar20 + 0xbd) = uVar15;
  if ('\0' < *(char *)((longlong)plVar20 + 0xdb)) {
    *(char *)((longlong)plVar20 + 0xdb) = *(char *)((longlong)plVar20 + 0xdb) + -1;
    *(uint *)((longlong)plVar20 + 0x14) = *(uint *)((longlong)plVar20 + 0x14) | 0xc0200;
  }
  uVar25 = 0;
  if ((((*(char *)((longlong)plVar20 + 0xb9) != '\0') ||
       (*(char *)((longlong)plVar20 + 0xb6) == '\0')) || (bVar39)) &&
     ((((char)plVar20[0x1a] < '\x01' && (*(char *)((longlong)plVar20 + 0xd1) < '\x01')) &&
      (*(char *)((longlong)plVar20 + 0xd9) < '\x01')))) {
    uVar25 = 1;
  }
  *(char *)((longlong)plVar20 + 0xbb) = (char)uVar25;
LAB_1e5dcdd283d:
  if ((*(char *)((longlong)plVar20 + 0xbe) == '\0') &&
     (((*(char *)(lVar14 + 0x78) != '\0' && (local_178 == (longlong *)0x0)) ||
      ((*(char *)(lVar14 + 0x79) != '\0' &&
       (uVar25 = (ulonglong)(uint)(int)*(char *)(lVar14 + 0x6022),
       (int)*(char *)(lVar14 + 0x6022) == *(uint *)(lVar14 + 0x4018))))))) {
    if ('\0' < (char)plVar20[0x1a]) {
      *(char *)(plVar20 + 0x1a) = (char)plVar20[0x1a] + '\x01';
    }
    if ('\0' < *(char *)((longlong)plVar20 + 0xd1)) {
      *(char *)((longlong)plVar20 + 0xd1) = *(char *)((longlong)plVar20 + 0xd1) + '\x01';
    }
    uVar26 = 0;
  }
  else {
    uVar26 = CONCAT71((int7)(uVar25 >> 8),*(char *)((longlong)plVar20 + 0xbb) == '\0');
  }
  return uVar26;
}

