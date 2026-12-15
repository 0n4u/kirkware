/* Ghidra decompilation of payload RVA 0x1D0520.
   Recorded boundary 9187 bytes; Ghidra body 9187 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001d0520(char *param_1,longlong param_2,uint param_3)

{
  int *piVar1;
  short *psVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  undefined2 uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  longlong *plVar11;
  code *pcVar12;
  float fVar13;
  bool bVar14;
  longlong lVar15;
  undefined1 uVar16;
  char cVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  longlong *plVar21;
  char *pcVar22;
  longlong lVar23;
  float *pfVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  short sVar28;
  int iVar29;
  int iVar30;
  longlong lVar31;
  longlong lVar32;
  longlong lVar33;
  short sVar34;
  undefined4 *puVar35;
  bool bVar36;
  ulonglong uVar37;
  uint uVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  float fVar43;
  undefined4 uVar44;
  undefined4 uVar45;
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
  float fVar56;
  float fVar57;
  undefined8 in_stack_fffffffffffffdf8;
  undefined8 uVar58;
  undefined8 in_stack_fffffffffffffe00;
  undefined8 uStack_1d8;
  uint uStack_1d0;
  float fStack_1c8;
  float fStack_1c4;
  longlong lStack_1c0;
  float fStack_1b8;
  float fStack_1b4;
  undefined4 uStack_1b0;
  float fStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  ulonglong uStack_190;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  longlong *plStack_178;
  float afStack_170 [2];
  longlong *plStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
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
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  
  lVar15 = _DAT_007ea8c8;
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  uVar45 = (undefined4)((ulonglong)in_stack_fffffffffffffe00 >> 0x20);
  plVar21 = (longlong *)FUN_001cdfc0();
  bVar40 = plVar21 == (longlong *)0x0;
  plStack_178 = plVar21;
  if (plVar21 == (longlong *)0x0) {
    plVar21 = (longlong *)FUN_001ce330(param_1,param_3);
  }
  uVar38 = param_3 | 6;
  if ((param_3 & 0xc0200) != 0xc0200) {
    uVar38 = param_3;
  }
  uVar19 = *(uint *)(lVar15 + 0x3fa0);
  uVar10 = *(uint *)(plVar21 + 0x4c);
  if ((*(int *)(lVar15 + 0x4018) == 0) && (*(char *)(lVar15 + 0x3fad) != '\0')) {
    uVar16 = 1;
  }
  else {
    uVar16 = 0;
  }
  *(undefined1 *)((longlong)plVar21 + 0xbe) = uVar16;
  bVar36 = (int)uVar10 < (int)(uVar19 - 1);
  if ((uVar38 >> 0x1a & 1) != 0) {
    lVar31 = (longlong)*(int *)(lVar15 + 0x4ae0) * 0x38;
    bVar36 = bVar36 || (plVar21 != *(longlong **)(lVar31 + 8 + *(longlong *)(lVar15 + 0x4ad8)) ||
                       *(int *)((longlong)plVar21 + 0xcc) !=
                       *(int *)(lVar31 + *(longlong *)(lVar15 + 0x4ad8)));
  }
  *(bool *)((longlong)plVar21 + 0xbc) = bVar36;
  if (bVar36 != false) {
    *(byte *)((longlong)plVar21 + 0xdc) = *(byte *)((longlong)plVar21 + 0xdc) | 8;
    *(byte *)((longlong)plVar21 + 0xdd) = *(byte *)((longlong)plVar21 + 0xdd) | 8;
    *(byte *)((longlong)plVar21 + 0xde) = *(byte *)((longlong)plVar21 + 0xde) | 8;
  }
  uStack_1d0 = uVar19;
  if (uVar10 == uVar19) {
    uVar38 = *(uint *)((longlong)plVar21 + 0x14);
  }
  else {
    FUN_001ce090(plVar21,bVar40,uVar38);
    *(uint *)((longlong)plVar21 + 0x14) = uVar38;
    *(uint *)(plVar21 + 0x4c) = uVar19;
    *(float *)((longlong)plVar21 + 0x264) = (float)*(double *)(lVar15 + 0x3f98);
    *(undefined2 *)((longlong)plVar21 + 0xc6) = 0;
    uVar6 = *(undefined2 *)(lVar15 + 0x4038);
    *(int *)(lVar15 + 0x4038) = *(int *)(lVar15 + 0x4038) + 1;
    *(undefined2 *)(plVar21 + 0x19) = uVar6;
  }
  lVar31 = 0;
  if (*(int *)(lVar15 + 0x4018) != 0) {
    lVar31 = *(longlong *)
              ((longlong)*(int *)(lVar15 + 0x4018) * 0x58 + -0x58 + *(longlong *)(lVar15 + 0x4020));
  }
  if (uVar10 == uVar19) {
    lVar23 = plVar21[0x6d];
  }
  else {
    lVar23 = 0;
    if ((uVar38 & 0x5000000) != 0) {
      lVar23 = lVar31;
    }
  }
  lStack_1c0 = lVar23;
  if ((int)plVar21[0x1e] == 0) {
    FUN_001df140(plVar21 + 0x1e,plVar21 + 2);
  }
  *(longlong **)(lVar15 + 0x4048) = plVar21;
  uStack_160 = *(undefined8 *)(lVar15 + 0x49b8);
  uStack_158 = *(undefined8 *)(lVar15 + 0x49c0);
  uStack_150 = *(undefined8 *)(lVar15 + 0x49c8);
  uStack_148 = *(undefined8 *)(lVar15 + 0x49d0);
  uStack_140 = *(undefined8 *)(lVar15 + 0x49d8);
  uStack_138 = *(undefined8 *)(lVar15 + 0x49e0);
  uStack_130 = *(undefined8 *)(lVar15 + 0x49e8);
  uStack_128 = *(undefined4 *)(lVar15 + 0x49f0);
  uStack_124 = (undefined2)plVar21[0x1e];
  uStack_122 = *(undefined2 *)(lVar15 + 0x4a70);
  uStack_120 = *(undefined2 *)(lVar15 + 0x4a80);
  uStack_11e = *(undefined2 *)(lVar15 + 0x4a90);
  uStack_11c = *(undefined2 *)(lVar15 + 0x4aa0);
  uStack_11a = *(undefined2 *)(lVar15 + 0x4ac0);
  uStack_118 = *(undefined2 *)(lVar15 + 0x4ab0);
  uStack_116 = *(undefined2 *)(lVar15 + 0x4ae0);
  uStack_114 = *(undefined2 *)(lVar15 + 0x5e60);
  piVar1 = (int *)(lVar15 + 0x4018);
  iVar18 = *(int *)(lVar15 + 0x401c);
  plStack_168 = plVar21;
  if (*piVar1 == iVar18) {
    iVar29 = *piVar1 + 1;
    if (iVar18 == 0) {
      iVar18 = 8;
    }
    else {
      iVar18 = iVar18 / 2 + iVar18;
    }
    if (iVar29 < iVar18) {
      iVar29 = iVar18;
    }
    FUN_001dfb80(piVar1,iVar29);
  }
  lVar32 = (longlong)*piVar1 * 0x58;
  lVar33 = *(longlong *)(lVar15 + 0x4020);
  *(undefined8 *)(lVar32 + lVar33) = plStack_168;
  ((undefined8 *)(lVar32 + lVar33))[1] = uStack_160;
  puVar25 = (undefined8 *)(lVar32 + 0x10 + lVar33);
  *puVar25 = uStack_158;
  puVar25[1] = uStack_150;
  puVar25 = (undefined8 *)(lVar32 + 0x20 + lVar33);
  *puVar25 = uStack_148;
  puVar25[1] = uStack_140;
  puVar25 = (undefined8 *)(lVar32 + 0x30 + lVar33);
  *puVar25 = uStack_138;
  puVar25[1] = uStack_130;
  puVar25 = (undefined8 *)(lVar32 + 0x40 + lVar33);
  *puVar25 = CONCAT26(uStack_122,CONCAT24(uStack_124,uStack_128));
  puVar25[1] = CONCAT26(uStack_11a,CONCAT24(uStack_11c,CONCAT22(uStack_11e,uStack_120)));
  *(ulonglong *)(lVar32 + 0x50 + lVar33) =
       CONCAT26(uStack_112,CONCAT24(uStack_114,CONCAT22(uStack_116,uStack_118)));
  *piVar1 = *piVar1 + 1;
  if ((uVar38 >> 0x1c & 1) != 0) {
    *(int *)(lVar15 + 0x4b00) = *(int *)(lVar15 + 0x4b00) + 1;
  }
  if (uVar10 != uVar19) {
    plVar21[0x6d] = lVar23;
    plVar21[0x72] = (longlong)plVar21;
    plVar21[0x71] = (longlong)plVar21;
    plVar21[0x70] = (longlong)plVar21;
    plVar21[0x6f] = (longlong)plVar21;
    if (lVar23 != 0) {
      if ((uVar38 & 0x3000000) == 0x1000000) {
        plVar21[0x6f] = *(longlong *)(lVar23 + 0x378);
      }
      if ((uVar38 >> 0x1a & 1) != 0) {
        plVar21[0x70] = *(longlong *)(lVar23 + 0x380);
      }
      if (((uVar38 >> 0x1b & 1) == 0) && ((uVar38 & 0x5000000) != 0)) {
        plVar21[0x71] = *(longlong *)(lVar23 + 0x388);
      }
    }
    uVar19 = *(uint *)((longlong)plVar21 + 0x14);
    plVar11 = plVar21;
    while ((uVar19 & 0x800000) != 0) {
      plVar11 = (longlong *)plVar11[0x6d];
      plVar21[0x72] = (longlong)plVar11;
      uVar19 = *(uint *)((longlong)plVar11 + 0x14);
    }
    plVar21[0x6e] = lVar31;
  }
  lVar33 = _DAT_007ea8c8;
  lVar23 = plVar21[2];
  piVar1 = (int *)(_DAT_007ea8c8 + 0x4aa0);
  iVar18 = *(int *)(_DAT_007ea8c8 + 0x4aa4);
  if (*piVar1 == iVar18) {
    iVar29 = *piVar1 + 1;
    if (iVar18 == 0) {
      iVar18 = 8;
    }
    else {
      iVar18 = iVar18 / 2 + iVar18;
    }
    if (iVar29 < iVar18) {
      iVar29 = iVar18;
    }
    FUN_001dfd30(piVar1,iVar29);
  }
  *(int *)(*(longlong *)(lVar33 + 0x4aa8) + (longlong)*piVar1 * 4) = (int)lVar23;
  *piVar1 = *piVar1 + 1;
  *(int *)(lVar33 + 0x498c) = (int)lVar23;
  *(undefined4 *)(plVar21 + 0x7b) = *(undefined4 *)(lVar15 + 0x498c);
  lVar23 = 0;
  *(undefined8 *)(lVar15 + 0x4048) = 0;
  if ((uVar38 >> 0x1a & 1) != 0) {
    puVar35 = (undefined4 *)
              ((longlong)*(int *)(lVar15 + 0x4ae0) * 0x38 + *(longlong *)(lVar15 + 0x4ad8));
    *(longlong **)(puVar35 + 2) = plVar21;
    puVar35[6] = *(undefined4 *)(lVar31 + 0x158);
    FUN_001dee60(lVar15 + 0x4ae0,puVar35);
    *(undefined4 *)((longlong)plVar21 + 0xcc) = *puVar35;
  }
  bVar41 = false;
  bVar42 = false;
  bVar14 = false;
  if ((*(byte *)(lVar15 + 0x49f8) & 1) != 0) {
    bVar41 = (*(uint *)(lVar15 + 0x49fc) & (int)*(char *)((longlong)plVar21 + 0xdc)) != 0;
    if (((*(uint *)(lVar15 + 0x49fc) & (int)*(char *)((longlong)plVar21 + 0xdc)) == 0) ||
       (*(float *)(lVar15 + 0x4a14) * *(float *)(lVar15 + 0x4a14) +
        *(float *)(lVar15 + 0x4a10) * *(float *)(lVar15 + 0x4a10) <= _DAT_00683154)) {
      FUN_001d35b0(plVar21,lVar15 + 0x4a08);
    }
    else {
      plVar21[0x1c] = *(longlong *)(lVar15 + 0x4a08);
      plVar21[0x1d] = *(longlong *)(lVar15 + 0x4a10);
      *(uint *)((longlong)plVar21 + 0xdc) = *(uint *)((longlong)plVar21 + 0xdc) & 0xfffffff1;
    }
  }
  if ((*(byte *)(lVar15 + 0x49f8) & 2) != 0) {
    uVar19 = (int)*(char *)((longlong)plVar21 + 0xdd) & *(uint *)(lVar15 + 0x4a00);
    if ((uVar19 == 0) || (*(float *)(lVar15 + 0x4a18) <= 0.0)) {
      bVar42 = false;
      if (uVar19 != 0) goto LAB_001d0ab9;
LAB_001d0ace:
      bVar14 = false;
    }
    else {
      bVar42 = true;
LAB_001d0ab9:
      bVar14 = true;
      if (*(float *)(lVar15 + 0x4a1c) <= 0.0) goto LAB_001d0ace;
    }
    FUN_001d3750(plVar21,lVar15 + 0x4a18);
  }
  uVar19 = uStack_1d0;
  if ((*(byte *)(lVar15 + 0x49f8) & 0x80) != 0) {
    if (0.0 <= *(float *)(lVar15 + 0x4a28)) {
      *(float *)((longlong)plVar21 + 0x94) = *(float *)(lVar15 + 0x4a28);
      *(undefined4 *)((longlong)plVar21 + 0x9c) = 0;
    }
    if (0.0 <= *(float *)(lVar15 + 0x4a2c)) {
      *(float *)(plVar21 + 0x13) = *(float *)(lVar15 + 0x4a2c);
      *(undefined4 *)(plVar21 + 0x14) = 0;
    }
  }
  if ((*(byte *)(lVar15 + 0x49f8) & 4) == 0) {
    if (uVar10 != uStack_1d0) {
      plVar21[9] = 0;
    }
  }
  else {
    plVar21[9] = *(longlong *)(lVar15 + 0x4a20);
  }
  if ((*(byte *)(lVar15 + 0x49f8) & 8) != 0) {
    uVar16 = *(undefined1 *)(lVar15 + 0x4a30);
    if ((*(uint *)(lVar15 + 0x4a04) == 0) ||
       ((*(uint *)(lVar15 + 0x4a04) & (int)*(char *)((longlong)plVar21 + 0xde)) != 0)) {
      *(uint *)((longlong)plVar21 + 0xdc) =
           (*(uint *)((longlong)plVar21 + 0xdc) >> 0x10 & 0xf1) << 0x10 |
           *(uint *)((longlong)plVar21 + 0xdc) & 0xff00ffff;
      *(undefined1 *)((longlong)plVar21 + 0xb9) = uVar16;
    }
  }
  if ((*(byte *)(lVar15 + 0x49f8) & 0x20) != 0) {
    FUN_001d2b30(plVar21,0);
  }
  if (*(char *)((longlong)plVar21 + 0xbc) != '\0') {
    *(byte *)((longlong)plVar21 + 0xdc) = *(byte *)((longlong)plVar21 + 0xdc) & 0xf7;
    *(byte *)((longlong)plVar21 + 0xdd) = *(byte *)((longlong)plVar21 + 0xdd) & 0xf7;
    *(byte *)((longlong)plVar21 + 0xde) = *(byte *)((longlong)plVar21 + 0xde) & 0xf7;
  }
  lVar31 = _DAT_007ea8c8;
  if (uVar10 == uVar19) {
    *(longlong **)(_DAT_007ea8c8 + 0x4048) = plVar21;
    if ((int)plVar21[0x36] != -1) {
      lVar23 = (longlong)(int)plVar21[0x36] * 0x250 + *(longlong *)(lVar31 + 0x4e10);
    }
    *(longlong *)(lVar31 + 0x4de8) = lVar23;
    fVar43 = *(float *)(*plVar21 + 0x3d84) * *(float *)(plVar21 + 0x52);
    if (plVar21[0x6d] != 0) {
      fVar43 = fVar43 * *(float *)(plVar21[0x6d] + 0x290);
    }
    *(float *)(lVar31 + 0x3d98) = fVar43;
    *(float *)(lVar31 + 0x3d80) = fVar43;
    if ((lVar23 == 0) && (plVar21[0x35] == 0)) {
      uVar16 = 1;
    }
    else {
      uVar16 = 0;
    }
    *(undefined1 *)(plVar21 + 0x2c) = uVar16;
    lVar31 = lStack_1c0;
  }
  else {
    uVar19 = uVar38 & 0x3000000;
    cVar17 = *(char *)((longlong)plVar21 + 0xd9);
    *(undefined1 *)((longlong)plVar21 + 0xb6) = 1;
    *(bool *)(plVar21 + 0x18) = param_2 != 0;
    *(undefined4 *)(plVar21 + 0x47) = 0xff7fffff;
    *(undefined4 *)((longlong)plVar21 + 0x23c) = 0xff7fffff;
    *(undefined4 *)(plVar21 + 0x48) = 0x7f7fffff;
    *(undefined4 *)((longlong)plVar21 + 0x244) = 0x7f7fffff;
    iVar18 = *(int *)((longlong)plVar21 + 0xf4);
    if (iVar18 < 1) {
      if (iVar18 == 0) {
        iVar18 = 8;
      }
      else {
        iVar18 = iVar18 / 2 + iVar18;
      }
      iVar29 = 1;
      if (1 < iVar18) {
        iVar29 = iVar18;
      }
      FUN_001dfd30(plVar21 + 0x1e,iVar29);
    }
    *(undefined4 *)(plVar21 + 0x1e) = 1;
    FUN_001f7150(plVar21[0x53]);
    *(undefined4 *)(plVar21 + 0x36) = 0xffffffff;
    if (*(char *)((longlong)plVar21 + 0x3e4) != '\0') {
      *(undefined1 *)((longlong)plVar21 + 0x3e4) = 0;
      FUN_001df4f0(plVar21[0x53] + 0x10,*(undefined4 *)((longlong)plVar21 + 0x3dc));
      FUN_001df200(plVar21[0x53] + 0x20,(int)plVar21[0x7c]);
      *(undefined8 *)((longlong)plVar21 + 0x3dc) = 0;
    }
    lVar31 = _DAT_007ea8c8;
    if (((*(longlong *)(lVar15 + 0x4d08) != 0) &&
        ((*(uint *)((longlong)plVar21 + 0x14) & 0x80000) == 0)) && (plStack_178 != (longlong *)0x0))
    {
      lVar23 = plVar21[1];
      pcVar22 = param_1;
      do {
        cVar4 = *pcVar22;
        cVar5 = pcVar22[lVar23 - (longlong)param_1];
        if (cVar4 != cVar5) break;
        pcVar22 = pcVar22 + 1;
      } while (cVar5 != '\0');
      if (cVar4 != cVar5) {
        lVar33 = -1;
        do {
          lVar32 = lVar33;
          lVar33 = lVar32 + 1;
        } while (param_1[lVar33] != '\0');
        uVar26 = lVar32 + 2;
        uVar37 = (longlong)(int)plVar21[0xf];
        if ((ulonglong)(longlong)(int)plVar21[0xf] < uVar26) {
          FUN_001ca910(lVar23);
          lVar23 = FUN_004cb000(uVar26);
          lVar31 = _DAT_007ea8c8;
          uVar37 = uVar26;
          if (_DAT_007ea8c8 != 0) {
            FUN_001ca990(_DAT_007ea8c8 + 0x6068,*(undefined4 *)(_DAT_007ea8c8 + 0x3fa0));
          }
        }
        lVar23 = FUN_0056b4d0(lVar23,param_1,uVar26);
        plVar21[1] = lVar23;
        *(int *)(plVar21 + 0xf) = (int)uVar37;
      }
    }
    FUN_001ce7d0(plVar21,plVar21 + 7,plVar21 + 8);
    if ('\0' < (char)plVar21[0x1b]) {
      *(char *)(plVar21 + 0x1b) = (char)plVar21[0x1b] + -1;
    }
    if ('\0' < *(char *)((longlong)plVar21 + 0xd9)) {
      *(char *)((longlong)plVar21 + 0xd9) = *(char *)((longlong)plVar21 + 0xd9) + -1;
    }
    if ('\0' < *(char *)((longlong)plVar21 + 0xda)) {
      *(char *)((longlong)plVar21 + 0xda) = *(char *)((longlong)plVar21 + 0xda) + -1;
    }
    if ((plStack_178 == (longlong *)0x0) && ((!bVar42 || (!bVar14)))) {
      *(undefined1 *)((longlong)plVar21 + 0xd9) = 1;
    }
    if (((bVar36 != false) && ((uVar38 & 0x6000000) != 0)) &&
       (*(undefined1 *)((longlong)plVar21 + 0xd9) = 1, (uVar38 & 0x40) != 0)) {
      if (!bVar42) {
        *(undefined4 *)(plVar21 + 6) = 0;
        *(undefined4 *)(plVar21 + 5) = 0;
      }
      if (!bVar14) {
        *(undefined4 *)((longlong)plVar21 + 0x34) = 0;
        *(undefined4 *)((longlong)plVar21 + 0x2c) = 0;
      }
      plVar21[8] = 0;
      plVar21[7] = 0;
    }
    lVar23 = **(longlong **)(lVar31 + 0x4b10);
    plVar21[3] = lVar23;
    *(longlong **)(lVar31 + 0x4048) = plVar21;
    if ((int)plVar21[0x36] == -1) {
      lVar33 = 0;
    }
    else {
      lVar33 = (longlong)(int)plVar21[0x36] * 0x250 + *(longlong *)(lVar31 + 0x4e10);
    }
    *(longlong *)(lVar31 + 0x4de8) = lVar33;
    fVar43 = *(float *)(*plVar21 + 0x3d84) * *(float *)(plVar21 + 0x52);
    if (plVar21[0x6d] != 0) {
      fVar43 = fVar43 * *(float *)(plVar21[0x6d] + 0x290);
    }
    *(float *)(lVar31 + 0x3d98) = fVar43;
    *(float *)(lVar31 + 0x3d80) = fVar43;
    if ((lVar33 == 0) && (plVar21[0x35] == 0)) {
      uVar16 = 1;
    }
    else {
      uVar16 = 0;
    }
    *(undefined1 *)(plVar21 + 0x2c) = uVar16;
    if ((uVar38 >> 0x18 & 1) == 0) {
      if (((uVar38 & 0x6000000) == 0) || ((uVar38 >> 0x1b & 1) != 0)) {
        fVar43 = *(float *)(lVar15 + 0x3904);
      }
      else {
        fVar43 = *(float *)(lVar15 + 0x3928);
      }
    }
    else {
      fVar43 = *(float *)(lVar15 + 0x3920);
    }
    *(float *)((longlong)plVar21 + 0x5c) = fVar43;
    plVar21[10] = *(longlong *)(lVar15 + 0x38f8);
    if (((uVar38 & 0x5010000) == 0x1000000) && (fVar43 == 0.0)) {
      if ((uVar38 >> 10 & 1) == 0) {
        uVar44 = 0;
      }
      else {
        uVar44 = *(undefined4 *)(lVar15 + 0x38fc);
      }
      *(undefined4 *)(plVar21 + 10) = 0;
      *(undefined4 *)((longlong)plVar21 + 0x54) = uVar44;
    }
    fVar43 = *(float *)(plVar21 + 10);
    if (*(float *)(plVar21 + 10) <= *(float *)(lVar15 + 0x393c)) {
      fVar43 = *(float *)(lVar15 + 0x393c);
    }
    if (fVar43 <= *(float *)(lVar15 + 0x4a5c)) {
      fVar43 = *(float *)(lVar15 + 0x4a5c);
    }
    *(float *)((longlong)plVar21 + 0x164) = fVar43;
    *(undefined4 *)(plVar21 + 0x2d) = *(undefined4 *)(lVar15 + 0x4a60);
    bVar39 = bVar40;
    if ((uVar38 & 0x21) == 0) {
      if ((*(byte *)((longlong)plVar21 + 0x14) & 1) == 0) {
        fVar43 = *(float *)(*plVar21 + 0x3d84) * *(float *)(plVar21 + 0x52);
        if (plVar21[0x6d] != 0) {
          fVar43 = fVar43 * *(float *)(plVar21[0x6d] + 0x290);
        }
        fVar51 = *(float *)(*plVar21 + 0x3930);
        fVar43 = fVar51 + fVar51 + fVar43;
      }
      else {
        fVar43 = 0.0;
      }
      fVar43 = fVar43 + *(float *)((longlong)plVar21 + 0x24);
      fVar51 = *(float *)(plVar21 + 4);
      if (((*(longlong **)(lVar15 + 0x4050) == plVar21) && (*(int *)(lVar15 + 0x4094) == 0)) &&
         (*(int *)(lVar15 + 0x4098) == 0)) {
        lVar33 = *(longlong *)(lVar31 + 0x4048);
        fVar47 = *(float *)((longlong)plVar21 + 0x24);
        if (*(float *)((longlong)plVar21 + 0x24) <= *(float *)(lVar33 + 0x23c)) {
          fVar47 = *(float *)(lVar33 + 0x23c);
        }
        if (*(float *)(lVar33 + 0x244) <= fVar43) {
          fVar43 = *(float *)(lVar33 + 0x244);
        }
        fVar46 = fVar51 + *(float *)(plVar21 + 6);
        if (*(float *)(lVar33 + 0x240) <= fVar51 + *(float *)(plVar21 + 6)) {
          fVar46 = *(float *)(lVar33 + 0x240);
        }
        if (fVar51 <= *(float *)(lVar33 + 0x238)) {
          fVar51 = *(float *)(lVar33 + 0x238);
        }
        if (fVar51 - *(float *)(lVar31 + 0x3954) <= *(float *)(lVar31 + 0xe48)) {
          if (((fVar47 - *(float *)(lVar31 + 0x3958) <= *(float *)(lVar31 + 0xe4c)) &&
              (*(float *)(lVar31 + 0xe48) < *(float *)(lVar31 + 0x3954) + fVar46)) &&
             ((*(float *)(lVar31 + 0xe4c) < *(float *)(lVar31 + 0x3958) + fVar43 &&
              (*(short *)(lVar15 + 0x3872) == 2)))) {
            *(undefined1 *)((longlong)plVar21 + 0xba) = 1;
          }
        }
      }
      if (*(char *)((longlong)plVar21 + 0xba) != '\0') {
        cVar4 = *(char *)((longlong)plVar21 + 0xb9);
        *(bool *)((longlong)plVar21 + 0xb9) = cVar4 == '\0';
        bVar39 = cVar4 != '\0' || bVar40;
        if (((*(uint *)((longlong)plVar21 + 0x14) & 0x100) == 0) &&
           (*(float *)(lVar31 + 0x5f14) <= 0.0)) {
          *(undefined4 *)(lVar31 + 0x5f14) = *(undefined4 *)(lVar31 + 0x1c);
        }
      }
    }
    else {
      *(undefined1 *)((longlong)plVar21 + 0xb9) = 0;
    }
    *(undefined1 *)((longlong)plVar21 + 0xba) = 0;
    fVar43 = *(float *)((longlong)plVar21 + 0xac);
    fVar51 = *(float *)(plVar21 + 0x16);
    *(undefined4 *)(plVar21 + 0xc) = 0;
    *(undefined4 *)(plVar21 + 0xd) = 0;
    lVar31 = *plVar21;
    if ((*(uint *)((longlong)plVar21 + 0x14) & 1) == 0) {
      fVar47 = *(float *)(plVar21 + 0x52) * *(float *)(lVar31 + 0x3d84);
      if (plVar21[0x6d] != 0) {
        fVar47 = fVar47 * *(float *)(plVar21[0x6d] + 0x290);
      }
      fVar47 = *(float *)(lVar31 + 0x3930) + *(float *)(lVar31 + 0x3930) + fVar47;
    }
    else {
      fVar47 = 0.0;
    }
    if ((*(uint *)((longlong)plVar21 + 0x14) >> 10 & 1) == 0) {
      fVar46 = 0.0;
    }
    else {
      fVar46 = *(float *)(plVar21 + 0x52) * *(float *)(lVar31 + 0x3d84);
      if (plVar21[0x6d] != 0) {
        fVar46 = fVar46 * *(float *)(plVar21[0x6d] + 0x290);
      }
      fVar46 = fVar46 + *(float *)(plVar21 + 0x2d) +
               *(float *)(lVar31 + 0x3930) + *(float *)(lVar31 + 0x3930);
    }
    *(float *)((longlong)plVar21 + 100) = fVar46 + fVar47;
    *(undefined4 *)((longlong)plVar21 + 0x6c) = 0;
    *(undefined8 *)((longlong)plVar21 + 0xac) = 0;
    FUN_001ce920(&fStack_1c8,plVar21,plVar21 + 8);
    if (((uVar38 & 0x40) == 0) || (*(char *)((longlong)plVar21 + 0xb9) != '\0')) {
      if (('\0' < (char)plVar21[0x1a]) || ('\0' < *(char *)((longlong)plVar21 + 0xd1))) {
        if ((!bVar42) && ('\0' < (char)plVar21[0x1a])) {
          fVar47 = fStack_1c8;
          if ((*(char *)((longlong)plVar21 + 0xd2) != '\0') &&
             (fVar47 = *(float *)(plVar21 + 6), *(float *)(plVar21 + 6) <= fStack_1c8)) {
            fVar47 = fStack_1c8;
          }
          *(float *)(plVar21 + 6) = fVar47;
          bVar40 = true;
        }
        if ((!bVar14) && ('\0' < *(char *)((longlong)plVar21 + 0xd1))) {
          fVar47 = fStack_1c4;
          if ((*(char *)((longlong)plVar21 + 0xd2) != '\0') &&
             (fVar47 = *(float *)((longlong)plVar21 + 0x34),
             *(float *)((longlong)plVar21 + 0x34) <= fStack_1c4)) {
            fVar47 = fStack_1c4;
          }
          *(float *)((longlong)plVar21 + 0x34) = fVar47;
          bVar39 = true;
        }
        if (((*(char *)((longlong)plVar21 + 0xb9) == '\0') &&
            ((*(uint *)((longlong)plVar21 + 0x14) & 0x100) == 0)) &&
           (*(float *)(_DAT_007ea8c8 + 0x5f14) <= 0.0)) {
          *(undefined4 *)(_DAT_007ea8c8 + 0x5f14) = *(undefined4 *)(_DAT_007ea8c8 + 0x1c);
        }
      }
    }
    else {
      if (!bVar42) {
        *(float *)(plVar21 + 6) = fStack_1c8;
      }
      bVar40 = !bVar42 || bVar40;
      if (!bVar14) {
        *(float *)((longlong)plVar21 + 0x34) = fStack_1c4;
        bVar39 = true;
      }
    }
    pfVar24 = (float *)FUN_001ce590(afStack_170,plVar21,plVar21 + 6);
    lVar31 = lStack_1c0;
    fVar47 = *pfVar24;
    fVar46 = pfVar24[1];
    uVar58 = *(undefined8 *)pfVar24;
    uVar27 = *(undefined8 *)pfVar24;
    *(float *)(plVar21 + 6) = fVar47;
    *(float *)((longlong)plVar21 + 0x34) = fVar46;
    if ((*(char *)((longlong)plVar21 + 0xb9) == '\0') || ((uVar38 >> 0x18 & 1) != 0)) {
      fVar46 = (float)((ulonglong)uVar58 >> 0x20);
      uStack_1d8._0_4_ = (float)uVar27;
      fVar47 = (float)uStack_1d8;
      uStack_1d8 = uVar27;
    }
    else {
      if ((*(byte *)((longlong)plVar21 + 0x14) & 1) == 0) {
        fVar46 = *(float *)(*plVar21 + 0x3d84) * *(float *)(plVar21 + 0x52);
        if (plVar21[0x6d] != 0) {
          fVar46 = fVar46 * *(float *)(plVar21[0x6d] + 0x290);
        }
        fVar50 = *(float *)(*plVar21 + 0x3930);
        fVar46 = fVar50 + fVar50 + fVar46;
      }
      else {
        fVar46 = 0.0;
      }
      fVar46 = (fVar46 + *(float *)((longlong)plVar21 + 0x24)) -
               *(float *)((longlong)plVar21 + 0x24);
      fVar47 = (*(float *)(plVar21 + 4) + fVar47) - *(float *)(plVar21 + 4);
    }
    *(float *)(plVar21 + 5) = fVar47;
    *(float *)((longlong)plVar21 + 0x2c) = fVar46;
    lVar33 = -1;
    if (((bVar36 != false) &&
        (*(undefined4 *)((longlong)plVar21 + 0xd4) = 0xffffffff, (uVar38 & 0xc000000) == 0x4000000))
       && (!bVar41)) {
      lVar32 = (longlong)*(int *)(lVar15 + 0x4ae0) * 0x38;
      uVar44 = *(undefined4 *)(lVar32 + -0x10 + *(longlong *)(lVar15 + 0x4ae8));
      *(undefined4 *)(plVar21 + 4) =
           *(undefined4 *)(lVar32 + -0x14 + *(longlong *)(lVar15 + 0x4ae8));
      *(undefined4 *)((longlong)plVar21 + 0x24) = uVar44;
    }
    if ((uVar38 >> 0x18 & 1) != 0) {
      piVar1 = (int *)(lStack_1c0 + 400);
      *(undefined2 *)((longlong)plVar21 + 0xc6) = *(undefined2 *)piVar1;
      iVar18 = *(int *)(lStack_1c0 + 0x194);
      if (*piVar1 == iVar18) {
        iVar29 = *piVar1 + 1;
        if (iVar18 == 0) {
          iVar18 = 8;
        }
        else {
          iVar18 = iVar18 / 2 + iVar18;
        }
        if (iVar29 < iVar18) {
          iVar29 = iVar18;
        }
        FUN_001df040(piVar1,iVar29);
      }
      *(longlong **)(*(longlong *)(lVar31 + 0x198) + (longlong)*piVar1 * 8) = plVar21;
      *piVar1 = *piVar1 + 1;
      if ((((uVar38 >> 0x1a & 1) == 0) && (!bVar41)) && (uVar19 != 0x3000000)) {
        plVar21[4] = *(longlong *)(lStack_1c0 + 0x100);
      }
    }
    if ((*(float *)(plVar21 + 0x1c) == _DAT_00683744) ||
       (*(char *)((longlong)plVar21 + 0xd9) != '\0')) {
      if (((uVar38 >> 0x1c & 1) != 0) ||
         (((((uVar38 >> 0x1a & 1) != 0 && (!bVar41)) && ('\0' < cVar17)) ||
          ((((uVar38 >> 0x19 & 1) != 0 && (!bVar41)) && (uVar19 != 0x3000000)))))) {
        puVar35 = (undefined4 *)FUN_001d8bf0(&uStack_1d8,plVar21);
        uVar44 = puVar35[1];
        *(undefined4 *)(plVar21 + 4) = *puVar35;
        *(undefined4 *)((longlong)plVar21 + 0x24) = uVar44;
      }
    }
    else {
      uStack_1d8 = CONCAT44(*(float *)((longlong)plVar21 + 0xe4) -
                            *(float *)((longlong)plVar21 + 0xec) *
                            *(float *)((longlong)plVar21 + 0x2c),
                            *(float *)(plVar21 + 0x1c) -
                            *(float *)(plVar21 + 0x1d) * *(float *)(plVar21 + 5));
      FUN_001d35b0(plVar21,&uStack_1d8,0);
    }
    fStack_184 = *(float *)(lVar23 + 8);
    fStack_17c = fStack_184 + *(float *)(lVar23 + 0x10);
    fStack_188 = *(float *)(lVar23 + 4);
    fStack_180 = fStack_188 + *(float *)(lVar23 + 0xc);
    fStack_104 = *(float *)(lVar15 + 0x39b8);
    if (*(float *)(lVar15 + 0x39b8) <= *(float *)(lVar15 + 0x39c0)) {
      fStack_104 = *(float *)(lVar15 + 0x39c0);
    }
    fStack_108 = *(float *)(lVar15 + 0x39b4);
    if (*(float *)(lVar15 + 0x39b4) <= *(float *)(lVar15 + 0x39bc)) {
      fStack_108 = *(float *)(lVar15 + 0x39bc);
    }
    fStack_100 = (*(float *)(lVar23 + 0x14) + *(float *)(lVar23 + 0x1c)) - fStack_108;
    fStack_fc = (*(float *)(lVar23 + 0x18) + *(float *)(lVar23 + 0x20)) - fStack_104;
    fStack_108 = fStack_108 + *(float *)(lVar23 + 0x14);
    fStack_104 = fStack_104 + *(float *)(lVar23 + 0x18);
    if (((!bVar41) && ((uVar38 >> 0x18 & 1) == 0)) &&
       ((0.0 < fStack_180 - fStack_188 && (0.0 < fStack_17c - fStack_184)))) {
      fVar47 = *(float *)((longlong)plVar21 + 0x2c);
      if ((*(char *)(_DAT_007ea8c8 + 0x5f) != '\0') &&
         ((*(byte *)((longlong)plVar21 + 0x14) & 1) == 0)) {
        fVar47 = *(float *)(*plVar21 + 0x3d84) * *(float *)(plVar21 + 0x52);
        if (plVar21[0x6d] != 0) {
          fVar47 = fVar47 * *(float *)(plVar21[0x6d] + 0x290);
        }
        fVar46 = *(float *)(*plVar21 + 0x3930);
        fVar47 = fVar46 + fVar46 + fVar47;
      }
      fVar47 = fStack_104 - fVar47;
      fVar50 = fStack_108 - *(float *)(plVar21 + 5);
      fVar46 = *(float *)((longlong)plVar21 + 0x24);
      if ((fVar47 <= fVar46) && (fVar47 = fStack_fc, fVar46 <= fStack_fc)) {
        fVar47 = fVar46;
      }
      fVar46 = *(float *)(plVar21 + 4);
      if ((fVar50 <= fVar46) && (fVar50 = fStack_100, fVar46 <= fStack_100)) {
        fVar50 = fVar46;
      }
      *(float *)(plVar21 + 4) = fVar50;
      *(float *)((longlong)plVar21 + 0x24) = fVar47;
    }
    *(float *)(plVar21 + 4) = (float)(int)*(float *)(plVar21 + 4);
    *(float *)((longlong)plVar21 + 0x24) = (float)(int)*(float *)((longlong)plVar21 + 0x24);
    if ((uVar38 >> 0x18 & 1) == 0) {
      if ((uVar38 & 0xc000000) == 0x4000000) {
        fVar47 = *(float *)(lVar15 + 0x3924);
      }
      else {
        fVar47 = *(float *)(lVar15 + 0x3900);
      }
    }
    else {
      fVar47 = *(float *)(lVar15 + 0x391c);
    }
    *(float *)(plVar21 + 0xb) = fVar47;
    bVar42 = false;
    if ((bVar36 != false) && ((uVar38 >> 0xc & 1) == 0)) {
      if ((uVar38 >> 0x1a & 1) == 0) {
        bVar42 = (uVar38 & 0x3000000) == 0;
      }
      else {
        bVar42 = true;
      }
    }
    uStack_1b0 = 0xffffffff;
    uStack_f8 = 0;
    uStack_f0 = 0;
    iVar18 = (*(char *)(lVar15 + 0x5e) != '\0') + 1;
    fVar46 = *(float *)(lVar15 + 0x3d80) * _DAT_006832b8;
    fVar47 = *(float *)(lVar15 + 0x3d80) * _DAT_006831d0 + fVar47 + _DAT_006832b0;
    if (fVar46 <= fVar47) {
      fVar46 = fVar47;
    }
    uStack_1d8 = CONCAT44(uStack_1d8._4_4_,(float)(int)fVar46);
    if (*(char *)((longlong)plVar21 + 0xb9) == '\0') {
      pfVar24 = &fStack_108;
      puVar25 = &uStack_f8;
      cVar17 = FUN_001cec80(plVar21,&fStack_1c8,&uStack_1b0,iVar18,puVar25,pfVar24);
      uVar20 = (undefined4)((ulonglong)puVar25 >> 0x20);
      uVar45 = (undefined4)((ulonglong)pfVar24 >> 0x20);
      if (cVar17 != '\0') {
        bVar39 = true;
        bVar40 = true;
      }
    }
    *(undefined1 *)((longlong)plVar21 + 0xc1) = (undefined1)uStack_1b0;
    if (*(char *)((longlong)plVar21 + 0xb9) == '\0') {
      if (plStack_178 == (longlong *)0x0) {
        fVar47 = 0.0;
        fVar46 = 0.0;
      }
      else {
        fVar47 = *(float *)(plVar21 + 10) + *(float *)(plVar21 + 10) + *(float *)(plVar21 + 7);
        fVar46 = *(float *)((longlong)plVar21 + 0x54) + *(float *)((longlong)plVar21 + 0x54) +
                 *(float *)((longlong)plVar21 + 0x3c);
      }
      fVar50 = *(float *)(plVar21 + 6);
      if (!bVar40) {
        fVar50 = (*(float *)(plVar21 + 0x40) - *(float *)(plVar21 + 0x3f)) + fVar43;
      }
      fVar43 = *(float *)((longlong)plVar21 + 0x34) -
               (*(float *)((longlong)plVar21 + 0x6c) + *(float *)((longlong)plVar21 + 100));
      if (!bVar39) {
        fVar43 = (*(float *)((longlong)plVar21 + 0x204) - *(float *)((longlong)plVar21 + 0x1fc)) +
                 fVar51;
      }
      if (((uVar38 >> 0xe & 1) != 0) || ((fVar43 < fVar46 && ((uVar38 & 8) == 0)))) {
        cVar17 = '\x01';
      }
      else {
        cVar17 = '\0';
      }
      *(char *)((longlong)plVar21 + 0xb5) = cVar17;
      if ((uVar38 >> 0xf & 1) == 0) {
        if (cVar17 == '\0') {
          fVar51 = 0.0;
        }
        else {
          fVar51 = *(float *)(lVar15 + 0x3964);
        }
        if ((fVar50 - fVar51 < fVar47) && ((uVar38 & 0x808) == 0x800)) goto LAB_001d1866;
        *(undefined1 *)((longlong)plVar21 + 0xb4) = 0;
        fVar43 = 0.0;
      }
      else {
LAB_001d1866:
        *(undefined1 *)((longlong)plVar21 + 0xb4) = 1;
        if (cVar17 == '\0') {
          if ((fVar46 <= fVar43) || ((uVar38 & 8) != 0)) {
            cVar17 = '\0';
          }
          else {
            cVar17 = '\x01';
          }
          *(char *)((longlong)plVar21 + 0xb5) = cVar17;
        }
        fVar43 = *(float *)(lVar15 + 0x3964);
      }
      if (cVar17 == '\0') {
        fVar51 = 0.0;
      }
      else {
        fVar51 = *(float *)(lVar15 + 0x3964);
      }
      *(float *)((longlong)plVar21 + 0xac) = fVar51;
      *(float *)(plVar21 + 0xd) = fVar51 + *(float *)(plVar21 + 0xd);
      *(float *)(plVar21 + 0x16) = fVar43;
      *(float *)((longlong)plVar21 + 0x6c) = fVar43 + *(float *)((longlong)plVar21 + 0x6c);
    }
    if (((uVar38 & 0x5000000) == 0x1000000) && (uVar19 != 0x3000000)) {
      pfVar24 = (float *)(lStack_1c0 + 0x238);
    }
    else {
      pfVar24 = &fStack_188;
    }
    fVar47 = *pfVar24;
    fVar46 = pfVar24[1];
    uVar27 = *(undefined8 *)pfVar24;
    fVar50 = pfVar24[2];
    fVar49 = pfVar24[3];
    fVar43 = *(float *)((longlong)plVar21 + 0x24);
    fVar51 = *(float *)(plVar21 + 4);
    if ((*(byte *)((longlong)plVar21 + 0x14) & 1) == 0) {
      fVar57 = *(float *)(*plVar21 + 0x3d84) * *(float *)(plVar21 + 0x52);
      if (plVar21[0x6d] != 0) {
        fVar57 = fVar57 * *(float *)(plVar21[0x6d] + 0x290);
      }
      fVar48 = *(float *)(*plVar21 + 0x3930);
      fVar57 = fVar48 + fVar48 + fVar57;
    }
    else {
      fVar57 = 0.0;
    }
    fStack_184 = *(float *)((longlong)plVar21 + 0x24);
    fStack_1ac = fVar51 + *(float *)(plVar21 + 6);
    fVar57 = fVar57 + fVar43;
    *(float *)(plVar21 + 0x3d) = fVar51;
    *(float *)((longlong)plVar21 + 0x1ec) = fVar43;
    *(float *)(plVar21 + 0x3e) = fVar51 + *(float *)(plVar21 + 5);
    *(float *)((longlong)plVar21 + 500) = fVar43 + *(float *)((longlong)plVar21 + 0x2c);
    fVar48 = *(float *)(plVar21 + 0x3d);
    if (*(float *)(plVar21 + 0x3d) <= fVar47) {
      fVar48 = fVar47;
    }
    *(float *)(plVar21 + 0x3d) = fVar48;
    if (fVar43 <= fVar46) {
      fVar43 = fVar46;
    }
    *(float *)((longlong)plVar21 + 0x1ec) = fVar43;
    fVar43 = *(float *)((longlong)plVar21 + 500);
    if (fVar49 <= *(float *)((longlong)plVar21 + 500)) {
      fVar43 = fVar49;
    }
    fVar48 = *(float *)(plVar21 + 0x3e);
    if (fVar50 <= *(float *)(plVar21 + 0x3e)) {
      fVar48 = fVar50;
    }
    *(float *)(plVar21 + 0x3e) = fVar48;
    *(float *)((longlong)plVar21 + 500) = fVar43;
    fVar48 = *(float *)(plVar21 + 4) + *(float *)(plVar21 + 0xc);
    *(float *)(plVar21 + 0x3f) = fVar48;
    fVar56 = *(float *)((longlong)plVar21 + 0x24) + *(float *)((longlong)plVar21 + 100);
    *(float *)((longlong)plVar21 + 0x1fc) = fVar56;
    fVar53 = (*(float *)(plVar21 + 4) + *(float *)(plVar21 + 5)) - *(float *)(plVar21 + 0xd);
    *(float *)(plVar21 + 0x40) = fVar53;
    fVar54 = (*(float *)((longlong)plVar21 + 0x24) + *(float *)((longlong)plVar21 + 0x2c)) -
             *(float *)((longlong)plVar21 + 0x6c);
    *(float *)((longlong)plVar21 + 0x204) = fVar54;
    fVar43 = _DAT_00683220;
    if ((uVar38 & 0x401) == 1) {
      fVar52 = *(float *)((longlong)plVar21 + 0x5c);
    }
    else {
      fVar52 = *(float *)(lVar15 + 0x3938);
    }
    fVar13 = (float)(int)(*(float *)(plVar21 + 10) * _DAT_00683220);
    if ((float)(int)(*(float *)(plVar21 + 10) * _DAT_00683220) <=
        *(float *)((longlong)plVar21 + 0x5c)) {
      fVar13 = *(float *)((longlong)plVar21 + 0x5c);
    }
    fVar55 = (float)(int)(fVar48 + _DAT_00683220 + fVar13);
    *(float *)(plVar21 + 0x41) = fVar55;
    fVar48 = (float)(int)(fVar56 + fVar43 + fVar52);
    *(float *)((longlong)plVar21 + 0x20c) = fVar48;
    *(float *)(plVar21 + 0x42) = (float)(int)((fVar53 + fVar43) - fVar13);
    *(float *)((longlong)plVar21 + 0x214) =
         (float)(int)((fVar54 + fVar43) - *(float *)((longlong)plVar21 + 0x5c));
    fVar43 = fVar46;
    if ((fVar46 <= fVar48) &&
       (fVar48 = *(float *)((longlong)plVar21 + 0x20c), fVar43 = fVar49, fVar48 <= fVar49)) {
      fVar43 = fVar48;
    }
    fVar48 = fVar47;
    if ((fVar47 <= fVar55) && (fVar48 = fVar50, fVar55 <= fVar50)) {
      fVar48 = fVar55;
    }
    *(float *)(plVar21 + 0x41) = fVar48;
    *(float *)((longlong)plVar21 + 0x20c) = fVar43;
    fVar43 = *(float *)((longlong)plVar21 + 0x214);
    fVar48 = fVar46;
    if ((fVar46 <= fVar43) && (fVar48 = fVar49, fVar43 <= fVar49)) {
      fVar48 = fVar43;
    }
    fVar43 = *(float *)(plVar21 + 0x42);
    fVar53 = fVar47;
    if ((fVar47 <= fVar43) && (fVar53 = fVar50, fVar43 <= fVar50)) {
      fVar53 = fVar43;
    }
    *(float *)(plVar21 + 0x42) = fVar53;
    *(float *)((longlong)plVar21 + 0x214) = fVar48;
    if ((*(float *)(plVar21 + 5) <= 0.0) || ((uVar38 & 0x2000040) != 0)) {
      fVar43 = *(float *)(lVar15 + 0x3d80) * _DAT_0068353c;
    }
    else {
      fVar43 = *(float *)(plVar21 + 5) * _DAT_0068324c;
    }
    *(float *)(plVar21 + 0x4d) = (float)(int)fVar43;
    fVar48 = (*(float *)(plVar21 + 10) + *(float *)(plVar21 + 10) + *(float *)(plVar21 + 7)) -
             (*(float *)(plVar21 + 0x40) - *(float *)(plVar21 + 0x3f));
    fVar43 = 0.0;
    if (0.0 <= fVar48) {
      fVar43 = fVar48;
    }
    *(float *)((longlong)plVar21 + 0x8c) = fVar43;
    fVar48 = (*(float *)((longlong)plVar21 + 0x54) + *(float *)((longlong)plVar21 + 0x54) +
             *(float *)((longlong)plVar21 + 0x3c)) -
             (*(float *)((longlong)plVar21 + 0x204) - *(float *)((longlong)plVar21 + 0x1fc));
    fVar43 = 0.0;
    if (0.0 <= fVar48) {
      fVar43 = fVar48;
    }
    *(float *)(plVar21 + 0x12) = fVar43;
    fStack_188 = fVar51;
    fStack_180 = fStack_1ac;
    fStack_17c = fVar57;
    afStack_170[0] = fStack_184;
    lVar31 = FUN_001d7560(&uStack_1a8,plVar21);
    fVar43 = *(float *)(lVar31 + 4);
    *(float *)(plVar21 + 0x13) = *(float *)(lVar15 + 0x4a2c) + *(float *)(plVar21 + 0x13);
    uStack_1a8 = 0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    do {
      lVar33 = lVar33 + 1;
    } while (param_1[lVar33] != '\0');
    FUN_0000ca90(&uStack_1a8,param_1,lVar33);
    puVar25 = (undefined8 *)FUN_0002a7f0(&uStack_1a8,0x66e8d0,0x15);
    if (0xf < (ulonglong)puVar25[3]) {
      puVar25 = (undefined8 *)*puVar25;
    }
    uVar58 = CONCAT44(uVar45,_DAT_006831b8);
    uVar45 = FUN_002823f0(puVar25);
    if (0xf < uStack_190) {
      if ((0xfff < uStack_190 + 1) && (0x1f < (uStack_1a8 - *(longlong *)(uStack_1a8 + -8)) - 8U)) {
        FUN_004c2024(0,0,0,0,0,uVar58);
        pcVar12 = (code *)swi(3);
        uVar27 = (*pcVar12)();
        return uVar27;
      }
      FUN_0049c290();
    }
    cVar17 = FUN_001d4420(0);
    if (cVar17 == '\0') {
      if (*(float *)(plVar21 + 0x11) != fVar43) {
        *(undefined4 *)(plVar21 + 0x11) = uVar45;
      }
    }
    else {
      puVar35 = (undefined4 *)FUN_001d7560(&uStack_1a8,plVar21);
      uVar45 = puVar35[1];
      *(undefined4 *)((longlong)plVar21 + 0x84) = *puVar35;
      *(undefined4 *)(plVar21 + 0x11) = uVar45;
      *(undefined4 *)((longlong)plVar21 + 0x94) = 0x7f7fffff;
      *(undefined4 *)(plVar21 + 0x13) = 0x7f7fffff;
    }
    plVar21[0xe] = 0;
    FUN_001f77d0(plVar21[0x53],
                 *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x3d78) + 0x40) + 8));
    lVar31 = _DAT_007ea8c8;
    *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
    lVar23 = *(longlong *)(lVar31 + 0x4048);
    lVar31 = *(longlong *)(lVar23 + 0x298);
    if (fVar47 <= fVar50) {
      fVar47 = fVar50;
    }
    if (fVar46 <= fVar49) {
      fVar46 = fVar49;
    }
    uStack_1a0 = CONCAT44(fVar46,fVar47);
    iVar29 = *(int *)(lVar31 + 0x5c);
    uStack_1a8 = uVar27;
    if (*(int *)(lVar31 + 0x58) == iVar29) {
      iVar30 = *(int *)(lVar31 + 0x58) + 1;
      if (iVar29 == 0) {
        iVar29 = 8;
      }
      else {
        iVar29 = iVar29 / 2 + iVar29;
      }
      if (iVar30 < iVar29) {
        iVar30 = iVar29;
      }
      FUN_001dfca0(lVar31 + 0x58,iVar30);
    }
    puVar25 = (undefined8 *)
              (*(longlong *)(lVar31 + 0x60) + (longlong)*(int *)(lVar31 + 0x58) * 0x10);
    *puVar25 = uStack_1a8;
    puVar25[1] = uStack_1a0;
    *(int *)(lVar31 + 0x58) = *(int *)(lVar31 + 0x58) + 1;
    *(longlong *)(lVar31 + 0x88) = uStack_1a8;
    *(undefined8 *)(lVar31 + 0x90) = uStack_1a0;
    FUN_001f7450(lVar31);
    lVar31 = lStack_1c0;
    lVar32 = (longlong)*(int *)(*(longlong *)(lVar23 + 0x298) + 0x58);
    lVar33 = *(longlong *)(*(longlong *)(lVar23 + 0x298) + 0x60);
    uVar45 = *(undefined4 *)(lVar33 + -0xc + lVar32 * 0x10);
    uVar44 = *(undefined4 *)(lVar33 + -8 + lVar32 * 0x10);
    uVar3 = *(undefined4 *)(lVar33 + -4 + lVar32 * 0x10);
    *(undefined4 *)(lVar23 + 0x238) = *(undefined4 *)(lVar33 + -0x10 + lVar32 * 0x10);
    *(undefined4 *)(lVar23 + 0x23c) = uVar45;
    *(undefined4 *)(lVar23 + 0x240) = uVar44;
    *(undefined4 *)(lVar23 + 0x244) = uVar3;
    bVar40 = false;
    if (((uVar38 & 0x5000000) == 0x1000000) && (uVar19 != 0x3000000)) {
      if ((*(int *)(lStack_1c0 + 400) < 2) ||
         (lVar23 = *(longlong *)
                    (*(longlong *)(lStack_1c0 + 0x198) + -0x10 +
                    (longlong)*(int *)(lStack_1c0 + 400) * 8), lVar23 == 0)) {
        cVar17 = '\0';
      }
      else {
        lStack_1c0 = *(longlong *)(lVar23 + 0x20);
        fStack_1b8 = *(float *)(lVar23 + 0x20) + *(float *)(lVar23 + 0x28);
        fStack_1b4 = *(float *)(lVar23 + 0x24) + *(float *)(lVar23 + 0x2c);
        uStack_1a8 = plVar21[4];
        uStack_1a0 = CONCAT44(*(float *)((longlong)plVar21 + 0x24) +
                              *(float *)((longlong)plVar21 + 0x2c),
                              *(float *)(plVar21 + 4) + *(float *)(plVar21 + 5));
        cVar17 = FUN_001c4790(&lStack_1c0,&uStack_1a8);
      }
      if (((*(int *)((longlong)*(int *)plVar21[0x53] * 0x38 + -0x18 +
                    *(longlong *)((int *)plVar21[0x53] + 2)) == 0) &&
          (*(int *)(*(longlong *)(lVar31 + 0x298) + 0x20) != 0)) && (cVar17 == '\0')) {
        bVar40 = true;
        plVar21[0x53] = *(longlong *)(lVar31 + 0x298);
      }
    }
    lVar23 = *(longlong *)(lVar15 + 0x4cf8);
    if (lVar23 == 0) {
      lVar23 = *(longlong *)(lVar15 + 0x4b18);
    }
    if ((bVar42) || ((lVar23 != 0 && (plVar21[0x71] == *(longlong *)(lVar23 + 0x388))))) {
      uVar27 = 1;
    }
    else {
      uVar27 = 0;
    }
    puVar25 = &uStack_f8;
    uVar58 = CONCAT44(uVar20,iVar18);
    uVar20 = (float)uStack_1d8;
    FUN_001cf820(plVar21,&fStack_188,uVar27);
    if (bVar40) {
      plVar21[0x53] = (longlong)(plVar21 + 0x54);
    }
    if (((uVar38 & 8) == 0) && ((uVar38 >> 0xb & 1) != 0)) {
      bVar40 = true;
    }
    else {
      bVar40 = false;
    }
    fVar43 = *(float *)(plVar21 + 9);
    fVar47 = fVar43;
    if (fVar43 == 0.0) {
      fVar46 = (*(float *)(plVar21 + 5) - (*(float *)(plVar21 + 10) + *(float *)(plVar21 + 10))) -
               (*(float *)(plVar21 + 0xd) + *(float *)(plVar21 + 0xc));
      if (bVar40) {
        fVar47 = *(float *)(plVar21 + 7);
        if (*(float *)(plVar21 + 7) <= fVar46) {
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
    fVar46 = *(float *)((longlong)plVar21 + 0x4c);
    fVar50 = fVar46;
    if (fVar46 == 0.0) {
      fVar49 = (*(float *)((longlong)plVar21 + 0x2c) -
               (*(float *)((longlong)plVar21 + 0x54) + *(float *)((longlong)plVar21 + 0x54))) -
               (*(float *)((longlong)plVar21 + 0x6c) + *(float *)((longlong)plVar21 + 100));
      if ((uVar38 & 8) == 0) {
        fVar50 = *(float *)((longlong)plVar21 + 0x3c);
        if (*(float *)((longlong)plVar21 + 0x3c) <= fVar49) {
          fVar50 = fVar49;
        }
      }
      else {
        fVar50 = 0.0;
        if (0.0 <= fVar49) {
          fVar50 = fVar49;
        }
      }
    }
    fVar49 = *(float *)(plVar21 + 10);
    fVar48 = *(float *)((longlong)plVar21 + 0x84);
    fVar53 = fVar49;
    if (fVar49 <= *(float *)((longlong)plVar21 + 0x5c)) {
      fVar53 = *(float *)((longlong)plVar21 + 0x5c);
    }
    fVar52 = (float)(int)((*(float *)(plVar21 + 0x3f) - fVar48) + fVar53);
    *(float *)(plVar21 + 0x43) = fVar52;
    fVar53 = *(float *)((longlong)plVar21 + 0x54);
    fVar54 = *(float *)(plVar21 + 0x11);
    fVar56 = fVar53;
    if (fVar53 <= *(float *)((longlong)plVar21 + 0x5c)) {
      fVar56 = *(float *)((longlong)plVar21 + 0x5c);
    }
    fVar56 = (float)(int)(fVar56 + (*(float *)((longlong)plVar21 + 0x1fc) - fVar54));
    *(float *)((longlong)plVar21 + 0x21c) = fVar56;
    *(float *)(plVar21 + 0x44) = fVar47 + fVar52;
    *(float *)((longlong)plVar21 + 0x224) = fVar56 + fVar50;
    plVar21[0x45] = plVar21[0x43];
    plVar21[0x46] = plVar21[0x44];
    fVar47 = *(float *)(plVar21 + 0xc);
    fVar56 = (*(float *)(plVar21 + 4) - fVar48) + fVar49 + fVar47;
    *(float *)(plVar21 + 0x49) = fVar56;
    fVar50 = *(float *)((longlong)plVar21 + 100);
    fVar52 = (*(float *)((longlong)plVar21 + 0x24) - fVar54) + fVar53 + fVar50;
    *(float *)((longlong)plVar21 + 0x24c) = fVar52;
    if (fVar43 == 0.0) {
      fVar43 = (*(float *)(plVar21 + 5) - (fVar49 + fVar49)) - (fVar47 + *(float *)(plVar21 + 0xd));
    }
    *(float *)(plVar21 + 0x4a) = fVar56 + fVar43;
    if (fVar46 == 0.0) {
      fVar46 = (*(float *)((longlong)plVar21 + 0x2c) - (fVar53 + fVar53)) -
               (fVar50 + *(float *)((longlong)plVar21 + 0x6c));
    }
    *(float *)((longlong)plVar21 + 0x254) = fVar46 + fVar52;
    *(float *)((longlong)plVar21 + 0x144) = (fVar47 + fVar49) - fVar48;
    iVar18 = 0;
    plVar21[0x29] = 0;
    fVar43 = ((fVar49 + *(float *)(plVar21 + 4)) - fVar48) + fVar47 + 0.0;
    fVar50 = ((fVar53 + *(float *)((longlong)plVar21 + 0x24)) - fVar54) + fVar50;
    *(float *)(plVar21 + 0x22) = fVar43;
    *(float *)((longlong)plVar21 + 0x114) = fVar50;
    *(float *)(plVar21 + 0x2a) = fVar43 - *(float *)(plVar21 + 0x22);
    *(float *)((longlong)plVar21 + 0x154) = fVar50 - *(float *)((longlong)plVar21 + 0x114);
    uVar45 = (undefined4)plVar21[0x22];
    uVar44 = *(undefined4 *)((longlong)plVar21 + 0x114);
    *(undefined4 *)(plVar21 + 0x20) = uVar45;
    *(undefined4 *)((longlong)plVar21 + 0x104) = uVar44;
    *(undefined4 *)(plVar21 + 0x21) = uVar45;
    *(undefined4 *)((longlong)plVar21 + 0x10c) = uVar44;
    *(undefined4 *)(plVar21 + 0x23) = uVar45;
    *(undefined4 *)((longlong)plVar21 + 0x11c) = uVar44;
    *(undefined4 *)(plVar21 + 0x24) = uVar45;
    *(undefined4 *)((longlong)plVar21 + 0x124) = uVar44;
    plVar21[0x26] = 0;
    plVar21[0x25] = 0;
    plVar21[0x27] = 0;
    *(undefined2 *)(plVar21 + 0x28) = 0;
    *(undefined4 *)(plVar21 + 0x2b) = 0;
    *(undefined2 *)((longlong)plVar21 + 0x15c) = *(undefined2 *)((longlong)plVar21 + 0x15e);
    *(undefined4 *)((longlong)plVar21 + 0x15e) = 0x10000;
    *(bool *)((longlong)plVar21 + 0x162) = 0.0 < *(float *)(plVar21 + 0x12);
    *(undefined1 *)((longlong)plVar21 + 0x163) = 0;
    fVar43 = *(float *)(lVar15 + 0x393c);
    psVar2 = (short *)((longlong)plVar21 + 0x17e);
    if (bVar36 != false) {
      psVar2[0] = 0;
      psVar2[1] = 0;
      psVar2[2] = 0;
      psVar2[3] = 0;
    }
    sVar34 = (short)(int)fVar43;
    *(short *)((longlong)plVar21 + 0x174) = sVar34;
    sVar28 = *psVar2;
    bVar40 = sVar28 != 0;
    sVar7 = (short)plVar21[0x30];
    if ((sVar28 != 0) && (sVar7 != 0)) {
      sVar28 = sVar28 + sVar34;
    }
    *(short *)(plVar21 + 0x2f) = sVar28;
    sVar28 = sVar28 + sVar7;
    sVar8 = *(short *)((longlong)plVar21 + 0x182);
    if ((sVar7 != 0 || bVar40) && (sVar8 != 0)) {
      sVar28 = sVar28 + sVar34;
    }
    *(short *)((longlong)plVar21 + 0x17a) = sVar28;
    sVar28 = sVar28 + sVar8;
    sVar9 = *(short *)((longlong)plVar21 + 0x184);
    if ((sVar8 != 0 || (sVar7 != 0 || bVar40)) && (sVar9 != 0)) {
      sVar28 = sVar28 + sVar34;
    }
    *(short *)((longlong)plVar21 + 0x17c) = sVar28;
    *(uint *)(plVar21 + 0x2e) = (uint)(ushort)(sVar28 + sVar9);
    *(undefined8 *)((longlong)plVar21 + 0x17e) = 0;
    *(int *)((longlong)plVar21 + 0x16c) = (int)plVar21[0x2e];
    *(undefined4 *)(plVar21 + 0x2e) = 0;
    plVar21[0x31] = 0;
    iVar29 = *(int *)((longlong)plVar21 + 0x194);
    if (iVar29 < 0) {
      iVar29 = iVar29 + iVar29 / 2;
      iVar30 = iVar18;
      if (0 < iVar29) {
        iVar30 = iVar29;
      }
      FUN_001df040(plVar21 + 0x32,iVar30,1,sVar9,uVar58,puVar25,uVar20);
    }
    *(undefined4 *)(plVar21 + 0x32) = 0;
    plVar21[0x34] = (longlong)(plVar21 + 0x4e);
    plVar21[0x35] = 0;
    uVar20 = 1;
    *(undefined4 *)((longlong)plVar21 + 0x1b4) = 1;
    if (lVar31 != 0) {
      uVar20 = *(undefined4 *)(lVar31 + 0x1b4);
    }
    *(undefined4 *)(plVar21 + 0x37) = uVar20;
    *(int *)((longlong)plVar21 + 0x1bc) = (int)plVar21[0x4d];
    *(undefined4 *)(plVar21 + 0x38) = 0xbf800000;
    iVar29 = *(int *)((longlong)plVar21 + 0x1cc);
    if (iVar29 < 0) {
      iVar29 = iVar29 + iVar29 / 2;
      iVar30 = iVar18;
      if (0 < iVar29) {
        iVar30 = iVar29;
      }
      FUN_001dfd30(plVar21 + 0x39,iVar30);
    }
    *(undefined4 *)(plVar21 + 0x39) = 0;
    iVar29 = *(int *)((longlong)plVar21 + 0x1dc);
    if (iVar29 < 0) {
      iVar29 = iVar29 + iVar29 / 2;
      if (0 < iVar29) {
        iVar18 = iVar29;
      }
      FUN_001dfd30(plVar21 + 0x3b,iVar18);
    }
    *(undefined4 *)(plVar21 + 0x3b) = 0;
    if ('\0' < (char)plVar21[0x1a]) {
      *(char *)(plVar21 + 0x1a) = (char)plVar21[0x1a] + -1;
    }
    if ('\0' < *(char *)((longlong)plVar21 + 0xd1)) {
      *(char *)((longlong)plVar21 + 0xd1) = *(char *)((longlong)plVar21 + 0xd1) + -1;
    }
    if ((bVar42) && (FUN_001d2b30(plVar21,2), plVar21 == *(longlong **)(lVar15 + 0x4b18))) {
      FUN_001d9d20(plVar21,0);
    }
    fVar47 = afStack_170[0];
    fVar43 = fStack_1ac;
    if ((uVar38 & 1) == 0) {
      uStack_1a8 = CONCAT44(afStack_170[0],*(float *)((longlong)plVar21 + 0x5c) + fVar51);
      uStack_1a0 = CONCAT44(fVar57,fStack_1ac - *(float *)((longlong)plVar21 + 0x5c));
      FUN_001d0030(plVar21,&uStack_1a8,param_1,param_2);
    }
    *(undefined4 *)(plVar21 + 0x4b) = 0;
    lVar23 = _DAT_007ea8c8;
    if (*(float *)(_DAT_007ea8c8 + 0xe48) < fVar51 - *(float *)(_DAT_007ea8c8 + 0x3954)) {
LAB_001d25c9:
      uVar20 = 0;
    }
    else if (((*(float *)(_DAT_007ea8c8 + 0xe4c) < fVar47 - *(float *)(_DAT_007ea8c8 + 0x3958)) ||
             (fVar43 + *(float *)(_DAT_007ea8c8 + 0x3954) <= *(float *)(_DAT_007ea8c8 + 0xe48))) ||
            (uVar20 = 1,
            *(float *)(_DAT_007ea8c8 + 0x3958) + fVar57 <= *(float *)(_DAT_007ea8c8 + 0xe4c)))
    goto LAB_001d25c9;
    uVar45 = *(undefined4 *)(lVar15 + 0x4990);
    *(undefined4 *)(_DAT_007ea8c8 + 0x49b8) = *(undefined4 *)((longlong)plVar21 + 0x7c);
    *(undefined4 *)(lVar23 + 0x49bc) = uVar45;
    *(undefined4 *)(lVar23 + 0x49c0) = uVar20;
    *(ulonglong *)(lVar23 + 0x49d4) = CONCAT44(fStack_184,fStack_188);
    *(ulonglong *)(lVar23 + 0x49dc) = CONCAT44(fStack_17c,fStack_180);
    *(ulonglong *)(lVar23 + 0x49c4) = CONCAT44(fStack_184,fStack_188);
    *(ulonglong *)(lVar23 + 0x49cc) = CONCAT44(fStack_17c,fStack_180);
    iVar18 = *(int *)(lVar15 + 0x4994);
    if ((iVar18 != 0) &&
       (((int)plVar21[2] == iVar18 || (*(int *)((longlong)plVar21 + 0x7c) == iVar18)))) {
      FUN_001de6e0();
    }
  }
  FUN_001cc850(plVar21 + 0x41,plVar21 + 0x42,1);
  *(undefined1 *)(plVar21 + 0x17) = 0;
  *(short *)((longlong)plVar21 + 0xc2) = *(short *)((longlong)plVar21 + 0xc2) + 1;
  *(undefined4 *)(lVar15 + 0x49f8) = 0;
  uVar26 = (ulonglong)uVar10;
  if (uVar10 == uStack_1d0) goto LAB_001d283d;
  if ((uVar38 >> 0x18 & 1) != 0) {
    if ((((uVar38 & 0x40) == 0) && ((char)plVar21[0x1a] < '\x01')) &&
       (*(char *)((longlong)plVar21 + 0xd1) < '\x01')) {
      if (((((uVar38 >> 0x17 & 1) == 0) || (*(char *)(lVar15 + 0x4b64) == '\0')) ||
          (*(longlong *)(lVar15 + 0x4b18) == 0)) ||
         (*(longlong *)(*(longlong *)(lVar15 + 0x4b18) + 0x390) != plVar21[0x72])) {
        bVar40 = false;
      }
      else {
        bVar40 = true;
      }
      if (((*(char *)(lVar15 + 0x5fb0) == '\0') && (!bVar40)) &&
         ((*(float *)(plVar21 + 0x3e) <= *(float *)(plVar21 + 0x3d) ||
          (*(float *)((longlong)plVar21 + 500) <= *(float *)((longlong)plVar21 + 0x1ec))))) {
        *(undefined1 *)(plVar21 + 0x1b) = 1;
      }
    }
    if (lVar31 != 0) {
      if ((*(char *)(lVar31 + 0xb9) != '\0') || ('\0' < *(char *)(lVar31 + 0xd8))) {
        *(undefined1 *)(plVar21 + 0x1b) = 1;
      }
      if ((*(char *)(lVar31 + 0xb9) != '\0') || ('\0' < *(char *)(lVar31 + 0xd9))) {
        *(undefined1 *)((longlong)plVar21 + 0xd9) = 1;
      }
    }
  }
  if (*(float *)(lVar15 + 0x38f0) <= 0.0) {
    *(undefined1 *)(plVar21 + 0x1b) = 1;
  }
  if (((char)plVar21[0x1b] < '\x01') && (*(char *)((longlong)plVar21 + 0xd9) < '\x01')) {
    bVar40 = false;
    if ('\0' < *(char *)((longlong)plVar21 + 0xda)) goto LAB_001d27db;
    uVar16 = 0;
  }
  else {
    bVar40 = true;
LAB_001d27db:
    uVar16 = 1;
  }
  *(undefined1 *)((longlong)plVar21 + 0xbd) = uVar16;
  if ('\0' < *(char *)((longlong)plVar21 + 0xdb)) {
    *(char *)((longlong)plVar21 + 0xdb) = *(char *)((longlong)plVar21 + 0xdb) + -1;
    *(uint *)((longlong)plVar21 + 0x14) = *(uint *)((longlong)plVar21 + 0x14) | 0xc0200;
  }
  uVar26 = 0;
  if ((((*(char *)((longlong)plVar21 + 0xb9) != '\0') ||
       (*(char *)((longlong)plVar21 + 0xb6) == '\0')) || (bVar40)) &&
     ((((char)plVar21[0x1a] < '\x01' && (*(char *)((longlong)plVar21 + 0xd1) < '\x01')) &&
      (*(char *)((longlong)plVar21 + 0xd9) < '\x01')))) {
    uVar26 = 1;
  }
  *(char *)((longlong)plVar21 + 0xbb) = (char)uVar26;
LAB_001d283d:
  if ((*(char *)((longlong)plVar21 + 0xbe) == '\0') &&
     (((*(char *)(lVar15 + 0x78) != '\0' && (plStack_178 == (longlong *)0x0)) ||
      ((*(char *)(lVar15 + 0x79) != '\0' &&
       (uVar26 = (ulonglong)(uint)(int)(char)FUN_00006020[lVar15 + 2],
       (int)(char)FUN_00006020[lVar15 + 2] == *(uint *)(lVar15 + 0x4018))))))) {
    if ('\0' < (char)plVar21[0x1a]) {
      *(char *)(plVar21 + 0x1a) = (char)plVar21[0x1a] + '\x01';
    }
    if ('\0' < *(char *)((longlong)plVar21 + 0xd1)) {
      *(char *)((longlong)plVar21 + 0xd1) = *(char *)((longlong)plVar21 + 0xd1) + '\x01';
    }
    uVar27 = 0;
  }
  else {
    uVar27 = CONCAT71((int7)(uVar26 >> 8),*(char *)((longlong)plVar21 + 0xbb) == '\0');
  }
  return uVar27;
}

