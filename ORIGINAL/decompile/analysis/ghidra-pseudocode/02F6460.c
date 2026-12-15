/* Ghidra decompilation of payload RVA 0x2F6460.
   Recorded boundary 2175 bytes; Ghidra body 2175 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f6460(longlong param_1,longlong param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  longlong *plVar12;
  float *pfVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float afStackX_10 [6];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulonglong uStack_b0;
  
  if ((((*(char *)(param_2 + 0x1fc) != '\b') && (1 < (byte)(*(char *)(param_2 + 0x1fc) - 9U))) &&
      ((lVar11 = FUN_00006cb0(param_2,0x643820), lVar11 == 0 ||
       ((*(byte *)(lVar11 + param_2) & 1) == 0)))) &&
     (uVar9 = FUN_00007430(param_2), (uVar9 >> 10 & 1) == 0)) {
    lVar11 = FUN_00006cb0(param_2,0x65fc18);
    if (lVar11 == 0) {
      fVar16 = 0.0;
      fVar17 = 0.0;
      fVar19 = 0.0;
    }
    else {
      uStack_d8 = *(undefined8 *)(lVar11 + param_2);
      fVar16 = (float)((ulonglong)uStack_d8 >> 0x20);
      fVar17 = *(float *)(lVar11 + 8 + param_2);
      fVar19 = (float)uStack_d8;
    }
    fVar17 = fVar16 * fVar16 + fVar19 * fVar19 + fVar17 * fVar17;
    if (fVar17 < 0.0) {
      fVar17 = (float)FUN_005695e0();
    }
    else {
      fVar17 = SQRT(fVar17);
    }
    if (_DAT_00683520 <= fVar17) {
      puStack_c8 = (undefined8 *)0x0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      puStack_c8 = (undefined8 *)FUN_000108e0(0x20);
      uVar7 = uRam0000000000679338;
      uStack_b8 = _DAT_00683a50;
      uStack_b0 = uRam0000000000683a58;
      *puStack_c8 = _DAT_00679330;
      puStack_c8[1] = uVar7;
      puStack_c8[2] = _DAT_00679340;
      *(undefined4 *)(puStack_c8 + 3) = _DAT_00679348;
      *(undefined1 *)((longlong)puStack_c8 + 0x1c) = 0;
      plVar12 = (longlong *)FUN_00010150(0xb6ca70,&uStack_d8,&puStack_c8);
      if ((((*(int *)(*plVar12 + 0x30) == 0) || (_DAT_007ea850 == (longlong *)0x0)) ||
          (iVar10 = (**(code **)(*_DAT_007ea850 + 0x168))(), iVar10 == -1)) ||
         (cVar8 = (**(code **)(*_DAT_007ea850 + 0x78))(_DAT_007ea850,iVar10), cVar8 == '\0')) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_c8 + (-8 - puStack_c8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290();
      }
      puStack_c8 = (undefined8 *)0x0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      puStack_c8 = (undefined8 *)FUN_000108e0(0x20);
      uVar7 = uRam0000000000679370;
      uStack_b8 = _DAT_00683a20;
      uStack_b0 = uRam0000000000683a28;
      *puStack_c8 = _DAT_00679368;
      puStack_c8[1] = uVar7;
      puStack_c8[2] = _DAT_00679378;
      *(undefined1 *)(puStack_c8 + 3) = DAT_00679380;
      *(undefined1 *)((longlong)puStack_c8 + 0x19) = 0;
      plVar12 = (longlong *)FUN_00010150(0xb6ca70,&uStack_d8,&puStack_c8);
      if (((*(int *)(*plVar12 + 0x30) == 0) || (_DAT_007ea850 == (longlong *)0x0)) ||
         ((iVar10 = (**(code **)(*_DAT_007ea850 + 0x168))(), iVar10 == -1 ||
          (cVar8 = (**(code **)(*_DAT_007ea850 + 0x78))(_DAT_007ea850,iVar10), cVar8 == '\0')))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_c8 + (-8 - puStack_c8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290();
      }
      puStack_c8 = (undefined8 *)0x0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      puStack_c8 = (undefined8 *)FUN_000108e0(0x20);
      uVar7 = uRam0000000000679390;
      uStack_b8 = _DAT_00683a20;
      uStack_b0 = uRam0000000000683a28;
      *puStack_c8 = _DAT_00679388;
      puStack_c8[1] = uVar7;
      puStack_c8[2] = _DAT_00679398;
      *(undefined1 *)(puStack_c8 + 3) = DAT_006793a0;
      *(undefined1 *)((longlong)puStack_c8 + 0x19) = 0;
      plVar12 = (longlong *)FUN_00010150(0xb6ca70,&uStack_d8,&puStack_c8);
      if ((((*(int *)(*plVar12 + 0x30) == 0) || (_DAT_007ea850 == (longlong *)0x0)) ||
          (iVar10 = (**(code **)(*_DAT_007ea850 + 0x168))(), iVar10 == -1)) ||
         (cVar8 = (**(code **)(*_DAT_007ea850 + 0x78))(_DAT_007ea850,iVar10), cVar8 == '\0')) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_c8 + (-8 - puStack_c8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290();
      }
      puStack_c8 = (undefined8 *)0x0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      puStack_c8 = (undefined8 *)FUN_000108e0(0x20);
      uVar7 = uRam00000000006792f8;
      uStack_b8 = _DAT_00683a30;
      uStack_b0 = uRam0000000000683a38;
      *puStack_c8 = _DAT_006792f0;
      puStack_c8[1] = uVar7;
      puStack_c8[2] = _DAT_00679300;
      *(undefined2 *)(puStack_c8 + 3) = _DAT_00679308;
      *(undefined1 *)((longlong)puStack_c8 + 0x1a) = 0;
      plVar12 = (longlong *)FUN_00010150(0xb6ca70,&uStack_d8,&puStack_c8);
      if (((*(int *)(*plVar12 + 0x30) == 0) || (_DAT_007ea850 == (longlong *)0x0)) ||
         ((iVar10 = (**(code **)(*_DAT_007ea850 + 0x168))(), iVar10 == -1 ||
          (cVar8 = (**(code **)(*_DAT_007ea850 + 0x78))(_DAT_007ea850,iVar10), cVar8 == '\0')))) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_c8 + (-8 - puStack_c8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290();
      }
      if ((((bVar2) || (bVar3)) || (bVar4)) || (bVar5)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      lVar11 = FUN_00006cb0(param_2,0x65fc18);
      if (lVar11 == 0) {
        fVar19 = 0.0;
        fVar17 = 0.0;
      }
      else {
        uStack_d8 = *(undefined8 *)(lVar11 + param_2);
        fVar19 = (float)((ulonglong)uStack_d8 >> 0x20);
        uStack_d0 = *(undefined4 *)(lVar11 + 8 + param_2);
        fVar17 = (float)uStack_d8;
      }
      uVar18 = _DAT_006836a0;
      if (bVar6) {
        if ((!bVar2) && (bVar4)) {
          if (bVar3) {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
          else if (bVar5) {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
        }
        uVar18 = _DAT_006836a0;
        fVar16 = (float)FUN_004c2070();
        _DAT_007ce984 = _DAT_007ce984 + fVar16;
      }
      puStack_c8 = (undefined8 *)0x0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      puStack_c8 = (undefined8 *)FUN_000108e0(0x20);
      uVar7 = uRam0000000000679358;
      uStack_b8 = _DAT_00683a00;
      uStack_b0 = uRam0000000000683a08;
      *puStack_c8 = _DAT_00679350;
      puStack_c8[1] = uVar7;
      *(undefined4 *)(puStack_c8 + 2) = _DAT_00679360;
      *(undefined2 *)((longlong)puStack_c8 + 0x14) = _DAT_00679364;
      *(undefined1 *)((longlong)puStack_c8 + 0x16) = DAT_00679366;
      *(undefined1 *)((longlong)puStack_c8 + 0x17) = 0;
      plVar12 = (longlong *)FUN_00010150(0xb6ca70,&uStack_d8,&puStack_c8);
      fVar16 = _DAT_006832b0 -
               (_DAT_006832b0 - (float)*(int *)(*plVar12 + 0x30) * _DAT_00683178) * _DAT_006831b8;
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_c8 + (-8 - puStack_c8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290();
      }
      afStackX_10[2] = fVar19 * fVar19 + fVar17 * fVar17 + 0.0;
      if (afStackX_10[2] < 0.0) {
        afStackX_10[2] = (float)FUN_005695e0();
      }
      else {
        afStackX_10[2] = SQRT(afStackX_10[2]);
      }
      if (_DAT_00683220 < afStackX_10[2]) {
        fVar17 = (float)FUN_00566610();
        fVar15 = (float)FUN_004c2070(_DAT_007ce984 - fVar17 * _DAT_006835c4,uVar18);
        fVar17 = _DAT_006837d0;
        fVar19 = _DAT_006836c0;
        afStackX_10[4] = 450.0;
        afStackX_10[0] = -450.0;
        afStackX_10[2] = _DAT_00683704 / afStackX_10[2];
        pfVar14 = afStackX_10;
        if (_DAT_006837d0 <= afStackX_10[2]) {
          pfVar14 = afStackX_10 + 2;
        }
        pfVar13 = afStackX_10 + 4;
        if (afStackX_10[2] <= _DAT_006836c0) {
          pfVar13 = pfVar14;
        }
        *(float *)(param_1 + 0x14) = *pfVar13;
        if (fVar15 <= 0.0) {
          fVar17 = fVar19;
        }
        *(float *)(param_1 + 0x18) = fVar17;
        _DAT_007ce984 = (float)FUN_004c2070(_DAT_007ce984 - fVar15 * fVar16,uVar18);
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 0x43e10000;
      }
    }
  }
  return;
}

