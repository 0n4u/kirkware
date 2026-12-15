/* Ghidra decompilation of payload RVA 0x1D0030.
   Recorded boundary 1252 bytes; Ghidra body 1252 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d0030(longlong *param_1,float *param_2,char *param_3,undefined1 *param_4)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStackX_8;
  float fStackX_c;
  undefined8 uStackX_10;
  undefined8 uStackX_18;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  
  lVar4 = _DAT_007ea8c8;
  fStackX_8 = *(float *)((longlong)param_1 + 0x14);
  if ((((uint)fStackX_8 & 0x20) == 0) && (*(int *)(_DAT_007ea8c8 + 0x3918) != -1)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  uVar2 = *(uint *)(_DAT_007ea8c8 + 0x4990);
  uStackX_18 = 0;
  uStackX_10 = 0;
  *(uint *)(_DAT_007ea8c8 + 0x4990) = uVar2 | 0x10;
  *(undefined4 *)(param_1 + 0x2b) = 1;
  fVar13 = *(float *)(lVar4 + 0x392c);
  fVar16 = *(float *)(lVar4 + 0x3d80);
  fVar14 = param_2[1];
  fVar15 = fVar13;
  if (param_4 != (undefined1 *)0x0) {
    fVar15 = fVar16 + *(float *)(lVar4 + 0x3944) + fVar13;
    uStackX_18 = CONCAT44(fVar14 + *(float *)(lVar4 + 0x3930),(param_2[2] - fVar13) - fVar16);
  }
  if (bVar3) {
    if (*(int *)(lVar4 + 0x3918) == 1) {
      fVar11 = param_2[2] - fVar15;
      fVar15 = fVar15 + fVar16 + *(float *)(lVar4 + 0x3944);
      uStackX_10 = CONCAT44(fVar14 + *(float *)(lVar4 + 0x3930),fVar11 - fVar16);
    }
    else if (*(int *)(lVar4 + 0x3918) == 0) {
      fVar11 = fVar13 + *param_2;
      fVar13 = fVar16 + *(float *)(lVar4 + 0x3944) + fVar13;
      uStackX_10 = CONCAT44(fVar14 + *(float *)(lVar4 + 0x3930),fVar11);
    }
    iVar6 = FUN_001c6740(0x66e900,0,
                         *(undefined4 *)(param_1[0x1f] + -4 + (longlong)(int)param_1[0x1e] * 4));
    if (*(int *)(*param_1 + 0x4090) == iVar6) {
      FUN_001de8a0(iVar6,0xb,0x66e900);
    }
    cVar5 = FUN_00209a60(iVar6,&uStackX_10);
    if (cVar5 != '\0') {
      *(undefined1 *)((longlong)param_1 + 0xba) = 1;
    }
  }
  if (param_4 != (undefined1 *)0x0) {
    iVar6 = FUN_001c6740(0x66e8c8,0,
                         *(undefined4 *)(param_1[0x1f] + -4 + (longlong)(int)param_1[0x1e] * 4));
    if (*(int *)(*param_1 + 0x4090) == iVar6) {
      FUN_001de8a0(iVar6,0xb,0x66e8c8);
    }
    cVar5 = FUN_002096e0(iVar6,&uStackX_18);
    if (cVar5 != '\0') {
      *param_4 = 0;
    }
  }
  fVar14 = fStackX_8;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(uint *)(lVar4 + 0x4990) = uVar2;
  if (((uint)fStackX_8 >> 0x14 & 1) == 0) {
    fVar16 = 0.0;
  }
  else {
    fVar16 = fVar16 * _DAT_00683270;
  }
  pcVar8 = param_3;
  if (param_3 != (char *)0xffffffffffffffff) {
    while (*pcVar8 != '\0') {
      pcVar1 = pcVar8 + 1;
      if (((*pcVar8 == '#') && (*pcVar1 == '#')) ||
         (pcVar8 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
    }
  }
  if (param_3 == pcVar8) {
    fStackX_8 = 0.0;
    fStackX_c = *(float *)(_DAT_007ea8c8 + 0x3d80);
  }
  else {
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&fStackX_8,_DAT_007ea8c8,_DAT_00683744,
                 _DAT_00683768,param_3,pcVar8,0);
    fStackX_8 = (float)(int)(fStackX_8 + _DAT_006832a8);
  }
  fStackX_8 = fStackX_8 + fVar16;
  fStackX_c = fStackX_c + 0.0;
  if (*(float *)(lVar4 + 0x392c) < fVar13) {
    fVar13 = fVar13 + *(float *)(lVar4 + 0x3944);
  }
  if (*(float *)(lVar4 + 0x392c) < fVar15) {
    fVar15 = fVar15 + *(float *)(lVar4 + 0x3944);
  }
  fVar11 = *(float *)(lVar4 + 0x3910);
  if ((0.0 < fVar11) && (fVar11 < _DAT_006832b0)) {
    fVar9 = (float)((uint)(fVar11 - _DAT_00683220) & _DAT_00684050);
    fVar12 = _DAT_006832b0 - (fVar9 + fVar9);
    fVar9 = 0.0;
    if ((0.0 <= fVar12) && (fVar9 = _DAT_006832b0, fVar12 <= _DAT_006832b0)) {
      fVar9 = fVar12;
    }
    fVar12 = fVar13;
    if (fVar13 <= fVar15) {
      fVar12 = fVar15;
    }
    fVar10 = (((param_2[2] - *param_2) - fVar13) - fVar15) - fStackX_8;
    if (fVar10 <= fVar12) {
      fVar12 = fVar10;
    }
    fVar12 = fVar12 * fVar9;
    if (fVar13 <= fVar12) {
      fVar13 = fVar12;
    }
    if (fVar15 <= fVar12) {
      fVar15 = fVar12;
    }
  }
  fVar9 = param_2[2];
  fStack_b4 = param_2[1];
  fStack_a0 = fVar9 - fVar15;
  fStack_ac = param_2[3];
  fStack_b8 = fVar13 + *param_2;
  fVar13 = fStack_a0 + *(float *)(lVar4 + 0x3944);
  if (fVar9 <= fVar13) {
    fVar13 = fVar9;
  }
  fStack_b0 = fVar13;
  fStack_a8 = fStack_b8;
  fStack_a4 = fStack_b4;
  fStack_9c = fStack_ac;
  if (((uint)fVar14 >> 0x14 & 1) != 0) {
    fVar15 = ((fStack_a0 - fStack_b8) - fStackX_8) * fVar11 + fStack_b8 + fStackX_8;
    fVar14 = fStack_b8;
    if ((fStack_b8 <= fVar15) && (fVar14 = fStack_a0, fVar15 <= fStack_a0)) {
      fVar14 = fVar15;
    }
    fVar15 = (fStack_ac + fStack_b4) * _DAT_00683220;
    if (fStack_b8 < fVar14) {
      uStack_98 = *(undefined4 *)(_DAT_007ea8c8 + 0x39e4);
      uStack_94 = *(undefined4 *)(_DAT_007ea8c8 + 0x39e8);
      uStack_90 = *(undefined4 *)(_DAT_007ea8c8 + 0x39ec);
      fStack_8c = *(float *)(_DAT_007ea8c8 + 0x39f0) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      uVar7 = FUN_001c7170(&uStack_98);
      FUN_001ffbe0(param_1[0x53],CONCAT44(fVar15,fVar14),uVar7);
      fVar14 = fVar14 - (float)(int)(fVar16 * _DAT_00683220);
      fStack_b0 = fVar13;
      if (fVar14 <= fVar13) {
        fStack_b0 = fVar14;
      }
    }
  }
  FUN_001c86c0(&fStack_a8,&fStack_a0,param_3,0,&fStackX_8,lVar4 + 0x3910,&fStack_b8);
  return;
}

