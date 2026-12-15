/* Ghidra decompilation of payload RVA 0x2F56E0.
   Recorded boundary 2085 bytes; Ghidra body 2085 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f56e0(longlong param_1,longlong param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  longlong alStackX_8 [2];
  float afStackX_18 [2];
  float afStackX_20 [2];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulonglong uStack_a0;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    alStackX_8[0] = param_1;
    lVar11 = FUN_00006cb0(param_2,0x65fc18);
    if (lVar11 == 0) {
      fVar17 = 0.0;
      fVar18 = 0.0;
      fVar19 = 0.0;
    }
    else {
      uStack_c8 = *(undefined8 *)(lVar11 + param_2);
      fVar17 = (float)((ulonglong)uStack_c8 >> 0x20);
      fVar18 = *(float *)(lVar11 + 8 + param_2);
      fVar19 = (float)uStack_c8;
    }
    fVar18 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18;
    if (fVar18 < 0.0) {
      fVar18 = (float)FUN_005695e0();
    }
    else {
      fVar18 = SQRT(fVar18);
    }
    if (_DAT_00683520 <= fVar18) {
      puStack_b8 = (undefined8 *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
      uVar7 = uRam0000000000679338;
      uStack_a8 = _DAT_00683a50;
      uStack_a0 = uRam0000000000683a58;
      *puStack_b8 = _DAT_00679330;
      puStack_b8[1] = uVar7;
      puStack_b8[2] = _DAT_00679340;
      *(undefined4 *)(puStack_b8 + 3) = _DAT_00679348;
      *(undefined1 *)((longlong)puStack_b8 + 0x1c) = 0;
      plVar12 = (longlong *)FUN_00010150(0xb6ca70,&uStack_c8,&puStack_b8);
      if ((((*(int *)(*plVar12 + 0x30) == 0) || (_DAT_007ea850 == (longlong *)0x0)) ||
          (iVar10 = (**(code **)(*_DAT_007ea850 + 0x168))(), iVar10 == -1)) ||
         (cVar9 = (**(code **)(*_DAT_007ea850 + 0x78))(_DAT_007ea850,iVar10), cVar9 == '\0')) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_b8 + (-8 - puStack_b8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290();
      }
      puStack_b8 = (undefined8 *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
      uVar7 = uRam0000000000679370;
      uStack_a8 = _DAT_00683a20;
      uStack_a0 = uRam0000000000683a28;
      *puStack_b8 = _DAT_00679368;
      puStack_b8[1] = uVar7;
      puStack_b8[2] = _DAT_00679378;
      *(undefined1 *)(puStack_b8 + 3) = DAT_00679380;
      *(undefined1 *)((longlong)puStack_b8 + 0x19) = 0;
      plVar12 = (longlong *)FUN_00010150(0xb6ca70,&uStack_c8,&puStack_b8);
      if (((*(int *)(*plVar12 + 0x30) == 0) || (_DAT_007ea850 == (longlong *)0x0)) ||
         ((iVar10 = (**(code **)(*_DAT_007ea850 + 0x168))(), iVar10 == -1 ||
          (cVar9 = (**(code **)(*_DAT_007ea850 + 0x78))(_DAT_007ea850,iVar10), cVar9 == '\0')))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_b8 + (-8 - puStack_b8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290();
      }
      puStack_b8 = (undefined8 *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
      uVar7 = uRam0000000000679390;
      uStack_a8 = _DAT_00683a20;
      uStack_a0 = uRam0000000000683a28;
      *puStack_b8 = _DAT_00679388;
      puStack_b8[1] = uVar7;
      puStack_b8[2] = _DAT_00679398;
      *(undefined1 *)(puStack_b8 + 3) = DAT_006793a0;
      *(undefined1 *)((longlong)puStack_b8 + 0x19) = 0;
      plVar12 = (longlong *)FUN_00010150(0xb6ca70,&uStack_c8,&puStack_b8);
      if ((((*(int *)(*plVar12 + 0x30) == 0) || (_DAT_007ea850 == (longlong *)0x0)) ||
          (iVar10 = (**(code **)(*_DAT_007ea850 + 0x168))(), iVar10 == -1)) ||
         (cVar9 = (**(code **)(*_DAT_007ea850 + 0x78))(_DAT_007ea850,iVar10), cVar9 == '\0')) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_b8 + (-8 - puStack_b8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290();
      }
      puStack_b8 = (undefined8 *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
      uVar7 = uRam00000000006792f8;
      uStack_a8 = _DAT_00683a30;
      uStack_a0 = uRam0000000000683a38;
      *puStack_b8 = _DAT_006792f0;
      puStack_b8[1] = uVar7;
      puStack_b8[2] = _DAT_00679300;
      *(undefined2 *)(puStack_b8 + 3) = _DAT_00679308;
      *(undefined1 *)((longlong)puStack_b8 + 0x1a) = 0;
      plVar12 = (longlong *)FUN_00010150(0xb6ca70,&uStack_c8,&puStack_b8);
      if (((*(int *)(*plVar12 + 0x30) == 0) || (_DAT_007ea850 == (longlong *)0x0)) ||
         ((iVar10 = (**(code **)(*_DAT_007ea850 + 0x168))(), iVar10 == -1 ||
          (cVar9 = (**(code **)(*_DAT_007ea850 + 0x78))(_DAT_007ea850,iVar10), cVar9 == '\0')))) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_b8 + (-8 - puStack_b8[-1])))) {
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
      lVar13 = FUN_00006cb0(param_2,0x65fc18);
      lVar11 = alStackX_8[0];
      uVar8 = _DAT_006836a0;
      if (lVar13 == 0) {
        fVar19 = 0.0;
        fVar18 = 0.0;
      }
      else {
        uStack_c8 = *(undefined8 *)(lVar13 + param_2);
        fVar19 = (float)((ulonglong)uStack_c8 >> 0x20);
        uStack_c0 = *(undefined4 *)(lVar13 + 8 + param_2);
        fVar18 = (float)uStack_c8;
      }
      if (bVar6) {
        if ((!bVar2) && (bVar4)) {
          if (bVar3) {
            *(undefined4 *)(alStackX_8[0] + 0x14) = 0;
          }
          else if (bVar5) {
            *(undefined4 *)(alStackX_8[0] + 0x14) = 0;
          }
          else {
            *(undefined4 *)(alStackX_8[0] + 0x14) = 0;
          }
        }
        fVar17 = (float)FUN_004c2070();
        _DAT_007ce984 = _DAT_007ce984 + fVar17;
      }
      puStack_b8 = (undefined8 *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
      uVar7 = uRam0000000000679358;
      uStack_a8 = _DAT_00683a00;
      uStack_a0 = uRam0000000000683a08;
      *puStack_b8 = _DAT_00679350;
      puStack_b8[1] = uVar7;
      *(undefined4 *)(puStack_b8 + 2) = _DAT_00679360;
      *(undefined2 *)((longlong)puStack_b8 + 0x14) = _DAT_00679364;
      *(undefined1 *)((longlong)puStack_b8 + 0x16) = DAT_00679366;
      *(undefined1 *)((longlong)puStack_b8 + 0x17) = 0;
      FUN_00010150(0xb6ca70,&uStack_c8,&puStack_b8);
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_b8 + (-8 - puStack_b8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_0049c290();
      }
      fVar18 = fVar19 * fVar19 + fVar18 * fVar18 + 0.0;
      if (fVar18 < 0.0) {
        fVar18 = (float)FUN_005695e0();
      }
      else {
        fVar18 = SQRT(fVar18);
      }
      fVar19 = (float)FUN_004c2070();
      alStackX_8[0]._0_4_ = fVar19;
      FUN_002f4ed0(param_2,fVar18,alStackX_8);
      if (_DAT_00683220 < fVar18) {
        fVar19 = (float)FUN_00566610();
        fVar16 = (float)FUN_004c2070((float)alStackX_8[0] - fVar19 * _DAT_006835c4,uVar8);
        fVar17 = _DAT_006837d0;
        fVar19 = _DAT_006836c0;
        afStackX_20[0] = 450.0;
        alStackX_8[0] = CONCAT44(alStackX_8[0]._4_4_,0xc3e10000);
        afStackX_18[0] = _DAT_00683704 / fVar18;
        pfVar15 = (float *)alStackX_8;
        if (_DAT_006837d0 <= afStackX_18[0]) {
          pfVar15 = afStackX_18;
        }
        pfVar14 = afStackX_20;
        if (afStackX_18[0] <= _DAT_006836c0) {
          pfVar14 = pfVar15;
        }
        *(float *)(lVar11 + 0x14) = *pfVar14;
        if (fVar16 <= 0.0) {
          fVar17 = fVar19;
        }
        *(float *)(lVar11 + 0x18) = fVar17;
        _DAT_007ce984 = (float)FUN_004c2070(pfVar15,uVar8);
      }
      else {
        *(undefined4 *)(lVar11 + 0x14) = 0x43e10000;
      }
    }
  }
  return;
}

