/* Ghidra decompilation of payload RVA 0x2F5F10.
   Recorded boundary 1344 bytes; Ghidra body 1344 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_002f5f10(byte *param_1,longlong param_2)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  float *pfVar7;
  undefined8 uVar8;
  float *pfVar9;
  byte bVar10;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar11;
  undefined4 extraout_XMM0_Da_01;
  float fVar12;
  float fVar13;
  float fVar14;
  float afStackX_8 [2];
  float afStackX_18 [2];
  float afStackX_20 [2];
  undefined8 auStack_c8 [2];
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  
  afStackX_8[0] = 0.0;
  if (*(int *)param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x1fc) != '\x02') {
    return 0;
  }
  lVar5 = FUN_00006cb0(param_2,0x643820);
  if ((lVar5 != 0) && ((*(uint *)(lVar5 + param_2) & 0x400) != 0)) {
    return 0;
  }
  lVar5 = FUN_00006cb0(param_2,0x643820);
  bVar10 = 0;
  if (lVar5 != 0) {
    bVar10 = (byte)*(undefined4 *)(lVar5 + param_2);
  }
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam00000000006795b0;
  uStack_88 = _DAT_00683990;
  uStack_80 = uRam0000000000683998;
  *puStack_98 = _DAT_006795a8;
  puStack_98[1] = uVar8;
  *(undefined1 *)(puStack_98 + 2) = 0;
  afStackX_8[0] = 1.4013e-45;
  plVar6 = (longlong *)FUN_00010600(0xb6e200,auStack_c8,&puStack_98);
  if (*(char *)(*plVar6 + 0x30) == '\0') {
LAB_002f6056:
    bVar3 = false;
  }
  else {
    puStack_b8 = (undefined8 *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
    uVar8 = uRam00000000006642d8;
    uStack_a8 = 0x14;
    uStack_a0 = 0x1f;
    *puStack_b8 = _DAT_006642d0;
    puStack_b8[1] = uVar8;
    *(undefined4 *)(puStack_b8 + 2) = _DAT_006642e0;
    *(undefined1 *)((longlong)puStack_b8 + 0x14) = 0;
    cVar4 = FUN_000065e0(&puStack_b8,0);
    if (cVar4 == '\0') goto LAB_002f6056;
    bVar3 = true;
  }
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      uVar8 = (*pcVar2)();
      return uVar8;
    }
    FUN_0049c290();
  }
  if ((!bVar3) || ((bVar10 & 1) != 0)) {
    return 0;
  }
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam0000000000679598;
  uStack_88 = _DAT_006839e0;
  uStack_80 = uRam00000000006839e8;
  *puStack_98 = _DAT_00679590;
  puStack_98[1] = uVar8;
  *(undefined4 *)(puStack_98 + 2) = _DAT_006795a0;
  *(undefined1 *)((longlong)puStack_98 + 0x14) = DAT_006795a4;
  *(undefined1 *)((longlong)puStack_98 + 0x15) = 0;
  plVar6 = (longlong *)FUN_00010150(0xb6ca70,auStack_c8,&puStack_98);
  iVar1 = *(int *)(*plVar6 + 0x30);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      uVar8 = (*pcVar2)();
      return uVar8;
    }
    FUN_0049c290();
  }
  if (iVar1 == 0) {
    lVar5 = FUN_00006cb0(param_2,0x65fc18);
    if (lVar5 == 0) {
      fVar12 = 0.0;
      fVar13 = 0.0;
      fVar14 = 0.0;
    }
    else {
      auStack_c8[0] = *(undefined8 *)(lVar5 + param_2);
      fVar13 = *(float *)(lVar5 + 8 + param_2);
      fVar12 = (float)((ulonglong)auStack_c8[0] >> 0x20);
      fVar14 = (float)auStack_c8[0];
    }
    fVar13 = fVar12 * fVar12 + fVar14 * fVar14 + fVar13 * fVar13;
    if (fVar13 < 0.0) {
      FUN_005695e0();
      fVar13 = extraout_XMM0_Da;
    }
    else {
      fVar13 = SQRT(fVar13);
    }
    if (_DAT_00683520 <= fVar13) {
      lVar5 = FUN_00006cb0(param_2,0x65fc18);
      if (lVar5 == 0) {
        fVar14 = 0.0;
        fVar13 = 0.0;
      }
      else {
        auStack_c8[0] = *(undefined8 *)(lVar5 + param_2);
        fVar14 = (float)((ulonglong)auStack_c8[0] >> 0x20);
        fVar13 = (float)auStack_c8[0];
      }
      fVar13 = fVar14 * fVar14 + fVar13 * fVar13 + 0.0;
      if (fVar13 < 0.0) {
        fVar13 = (float)FUN_005695e0();
      }
      else {
        fVar13 = SQRT(fVar13);
      }
      FUN_004c2070();
      _DAT_007ce984 = extraout_XMM0_Da_00;
      if (_DAT_00683220 < fVar13) {
        FUN_00566610();
        fVar11 = (float)FUN_004c2070();
        fVar12 = _DAT_006837d0;
        fVar14 = _DAT_006836c0;
        afStackX_20[0] = 450.0;
        afStackX_8[0] = -450.0;
        afStackX_18[0] = _DAT_00683704 / fVar13;
        pfVar9 = afStackX_8;
        if (_DAT_006837d0 <= afStackX_18[0]) {
          pfVar9 = afStackX_18;
        }
        pfVar7 = afStackX_20;
        if (afStackX_18[0] <= _DAT_006836c0) {
          pfVar7 = pfVar9;
        }
        *(float *)(param_1 + 0x14) = *pfVar7;
        if (fVar11 <= 0.0) {
          fVar12 = fVar14;
        }
        *(float *)(param_1 + 0x18) = fVar12;
        FUN_004c2070(_DAT_007ce984 - fVar11);
        _DAT_007ce984 = (float)extraout_XMM0_Da_01;
        return 1;
      }
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0xe1;
      param_1[0x17] = 0x43;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      return 1;
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        if (iVar1 != 3) {
          return 0;
        }
        FUN_002f56e0(param_1,param_2);
        return 1;
      }
      fVar13 = _DAT_007d4aa0;
      if (*(short *)(param_1 + 0x30) != 0) {
        fVar13 = (float)(int)*(short *)(param_1 + 0x30);
      }
      if (fVar13 <= _DAT_006832b0) {
        if (fVar13 < _DAT_00683768) {
          if (fVar13 <= _DAT_006832b0) goto LAB_002f63b5;
        }
        else {
          param_1[0x14] = 0;
          param_1[0x15] = 0x40;
          param_1[0x16] = 0x1c;
          param_1[0x17] = 0x46;
          if ((*param_1 & 1) == 0) {
LAB_002f63b5:
            *(undefined4 *)(param_1 + 0x18) = _DAT_006837d4;
            return 1;
          }
        }
      }
      *(undefined4 *)(param_1 + 0x18) = _DAT_00683710;
      return 1;
    }
    fVar13 = _DAT_007d4aa0;
    if (*(short *)(param_1 + 0x30) != 0) {
      fVar13 = (float)(int)*(short *)(param_1 + 0x30);
    }
    if (fVar13 < 0.0) {
      param_1[0x18] = 0;
      param_1[0x19] = 0x40;
      param_1[0x1a] = 0x1c;
      param_1[0x1b] = 0xc6;
      return 1;
    }
    if (0.0 < fVar13) {
      param_1[0x18] = 0;
      param_1[0x19] = 0x40;
      param_1[0x1a] = 0x1c;
      param_1[0x1b] = 0x46;
    }
  }
  return 1;
}

