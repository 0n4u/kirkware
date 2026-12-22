/* Ghidra decompilation of payload RVA 0x2F7110.
   Recorded boundary 4244 bytes; Ghidra body 4244 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f7110(longlong param_1,longlong *param_2)

{
  float *pfVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  char cVar11;
  uint uVar12;
  longlong *plVar13;
  longlong lVar14;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  bool bVar18;
  bool bVar19;
  undefined4 uVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float afStackX_10 [2];
  float afStackX_18 [4];
  undefined8 *puStack_128;
  ulonglong uStack_120;
  undefined8 uStack_118;
  ulonglong uStack_110;
  undefined8 *puStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  ulonglong uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulonglong uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulonglong uStack_a0;
  
  if (param_2 == (longlong *)0x0) {
    return;
  }
  afStackX_10[0] = 0.0;
  cVar11 = (**(code **)(*param_2 + 0x418))(param_2);
  if (cVar11 == '\0') {
    return;
  }
  cVar11 = (**(code **)(*_DAT_007ea8a8 + 0xd0))();
  if (cVar11 == '\0') {
    return;
  }
  if (*(char *)((longlong)param_2 + 0x1fc) == '\b') {
    return;
  }
  if ((byte)(*(char *)((longlong)param_2 + 0x1fc) - 9U) < 2) {
    return;
  }
  puStack_b8 = (undefined8 *)0x0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
  uVar4 = uRam00000000006797c0;
  uStack_a8 = _DAT_006839c0;
  uStack_a0 = uRam00000000006839c8;
  *puStack_b8 = _DAT_006797b8;
  puStack_b8[1] = uVar4;
  *(undefined2 *)(puStack_b8 + 2) = _DAT_006797c8;
  *(undefined1 *)((longlong)puStack_b8 + 0x12) = DAT_006797ca;
  *(undefined1 *)((longlong)puStack_b8 + 0x13) = 0;
  fVar17 = 1.4013e-45;
  afStackX_10[0] = 1.4013e-45;
  plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_e8,&puStack_b8);
  if (*(char *)(*plVar13 + 0x30) == '\0') {
LAB_002f7349:
    bVar18 = true;
  }
  else {
    puStack_d8 = (undefined8 *)0x0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    puStack_d8 = (undefined8 *)FUN_000108e0(0x20);
    uVar4 = uRam0000000000664160;
    uStack_c8 = 0x17;
    uStack_c0 = 0x1f;
    *puStack_d8 = _DAT_00664158;
    puStack_d8[1] = uVar4;
    *(undefined4 *)(puStack_d8 + 2) = _DAT_00664168;
    *(undefined2 *)((longlong)puStack_d8 + 0x14) = _DAT_0066416c;
    *(undefined1 *)((longlong)puStack_d8 + 0x16) = DAT_0066416e;
    *(undefined1 *)((longlong)puStack_d8 + 0x17) = 0;
    cVar11 = FUN_000065e0(&puStack_d8,0);
    if (cVar11 == '\0') goto LAB_002f7349;
    uStack_118 = _DAT_00683950;
    uStack_110 = uRam0000000000683958;
    puStack_128 = _DAT_00643ca8;
    uStack_120 = (ulonglong)_DAT_00643cb0;
    fVar17 = 4.2039e-45;
    afStackX_10[0] = 4.2039e-45;
    plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_e8,&puStack_128);
    if (*(char *)(*plVar13 + 0x30) != '\0') {
      puStack_108 = (undefined8 *)0x0;
      uStack_100 = 0;
      uStack_f8 = 0;
      uStack_f0 = 0;
      puStack_108 = (undefined8 *)FUN_000108e0(0x20);
      uVar4 = uRam0000000000644648;
      uStack_f8 = 0x10;
      uStack_f0 = 0x1f;
      *puStack_108 = _DAT_00644640;
      puStack_108[1] = uVar4;
      *(undefined1 *)(puStack_108 + 2) = 0;
      cVar11 = FUN_000065e0(&puStack_108,0);
      if (cVar11 != '\0') goto LAB_002f7349;
    }
    bVar18 = false;
  }
  uVar8 = uRam0000000000683898;
  uVar4 = _DAT_00683890;
  if (((uint)fVar17 & 2) == 0) {
LAB_002f73a4:
    if ((((uint)fVar17 & 1) != 0) && (fVar17 = (float)((uint)fVar17 & 0xfffffffe), 0xf < uStack_a0))
    {
      if ((0xfff < uStack_a0 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_b8 + (-8 - puStack_b8[-1])))) goto LAB_002f8106;
      FUN_0049c290();
    }
    if (bVar18) {
      _DAT_007ce998 = *(undefined8 *)(param_1 + 8);
      _DAT_007ce9a0 = *(undefined4 *)(param_1 + 0x10);
      return;
    }
    if (((((*(uint *)(param_1 + 0x20) & 1) != 0) && (DAT_007d4a95 == '\0')) ||
        ((*(uint *)(param_1 + 0x20) & 0x20) != 0)) ||
       (uVar12 = FUN_00007430(param_2), (uVar12 >> 10 & 1) != 0)) {
      _DAT_007ce998 = *(undefined8 *)(param_1 + 8);
      _DAT_007ce9a0 = *(undefined4 *)(param_1 + 0x10);
      DAT_007d4a95 = 0;
      return;
    }
    puStack_128 = (undefined8 *)0x0;
    uStack_120 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    puStack_128 = (undefined8 *)FUN_000108e0(0x20);
    uVar10 = uRam0000000000683a18;
    uVar9 = _DAT_00683a10;
    uVar5 = uRam000000000067bc38;
    uStack_118 = _DAT_00683a10;
    uStack_110 = uRam0000000000683a18;
    *puStack_128 = _DAT_0067bc30;
    puStack_128[1] = uVar5;
    puStack_128[2] = _DAT_0067bc40;
    *(undefined1 *)(puStack_128 + 3) = 0;
    plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_e8,&puStack_128);
    cVar11 = *(char *)(*plVar13 + 0x30);
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_128 + (-8 - puStack_128[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      FUN_0049c290();
    }
    if (((cVar11 != '\0') && (*_DAT_007ea7e8 != '\0')) && (DAT_007ce9c3 != '\0')) {
      *_DAT_007ea7e8 = '\0';
    }
    puStack_128 = (undefined8 *)0x0;
    uStack_120 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    puStack_128 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam000000000067bca0;
    uStack_118 = _DAT_00683a00;
    uStack_110 = uRam0000000000683a08;
    *puStack_128 = _DAT_0067bc98;
    puStack_128[1] = uVar5;
    *(undefined4 *)(puStack_128 + 2) = _DAT_0067bca8;
    *(undefined2 *)((longlong)puStack_128 + 0x14) = _DAT_0067bcac;
    *(undefined1 *)((longlong)puStack_128 + 0x16) = DAT_0067bcae;
    *(undefined1 *)((longlong)puStack_128 + 0x17) = 0;
    plVar13 = (longlong *)FUN_00010150(0xb6ca70,&uStack_e8,&puStack_128);
    iVar2 = *(int *)(*plVar13 + 0x30);
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_128 + (-8 - puStack_128[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      FUN_0049c290();
    }
    fVar7 = _DAT_006837b8;
    fVar6 = _DAT_00683608;
    uStack_118 = uVar4;
    uStack_110 = uVar8;
    puStack_128 = (undefined8 *)((ulonglong)puStack_128 & 0xffffffffffffff00);
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 8) = 0x42b20000;
    }
    else if (iVar2 == 2) {
      *(undefined4 *)(param_1 + 8) = 0xc2b20000;
    }
    else if (iVar2 == 3) {
      uVar20 = FUN_002f6cf0();
      *(undefined4 *)(param_1 + 8) = uVar20;
    }
    puStack_128 = (undefined8 *)0x0;
    uStack_120 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    puStack_128 = (undefined8 *)FUN_000108e0(0x20);
    uVar5 = uRam000000000067bbc8;
    uStack_118 = _DAT_006839f0;
    uStack_110 = uRam00000000006839f8;
    *puStack_128 = _DAT_0067bbc0;
    puStack_128[1] = uVar5;
    *(undefined4 *)(puStack_128 + 2) = _DAT_0067bbd0;
    *(undefined2 *)((longlong)puStack_128 + 0x14) = _DAT_0067bbd4;
    *(undefined1 *)((longlong)puStack_128 + 0x16) = 0;
    plVar13 = (longlong *)FUN_00010150(0xb6ca70,&uStack_e8,&puStack_128);
    iVar2 = *(int *)(*plVar13 + 0x30);
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_128 + (-8 - puStack_128[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      FUN_0049c290();
    }
    fVar21 = _DAT_00683650;
    uStack_118 = uVar4;
    uStack_110 = uVar8;
    puStack_128 = (undefined8 *)((ulonglong)puStack_128 & 0xffffffffffffff00);
    if (iVar2 == 0) {
      _DAT_00b7f2e4 = *(float *)(param_1 + 0xc);
    }
    else if (iVar2 == 1) {
      _DAT_00b7f2e4 = *(float *)(param_1 + 0xc) + _DAT_00683650;
    }
    else if (iVar2 == 2) {
      puStack_108 = (undefined8 *)0x0;
      uStack_100 = 0;
      uStack_f8 = 0;
      uStack_f0 = 0;
      puStack_108 = (undefined8 *)FUN_000108e0(0x20);
      uVar5 = uRam0000000000679678;
      uStack_f8 = _DAT_00683a60;
      uStack_f0 = uRam0000000000683a68;
      *puStack_108 = _DAT_00679670;
      puStack_108[1] = uVar5;
      puStack_108[2] = _DAT_00679680;
      *(undefined4 *)(puStack_108 + 3) = _DAT_00679688;
      *(undefined1 *)((longlong)puStack_108 + 0x1c) = DAT_0067968c;
      *(undefined1 *)((longlong)puStack_108 + 0x1d) = 0;
      plVar13 = (longlong *)FUN_00010150(0xb6ca70,&uStack_e8,&puStack_108);
      _DAT_00b7f2e4 = (float)*(int *)(*plVar13 + 0x30) + *(float *)(param_1 + 0xc);
      if (0xf < uStack_f0) {
        FUN_00011830(&puStack_108,puStack_108);
      }
    }
    bVar18 = DAT_007ea566 == '\0';
    bVar19 = DAT_007ea566 == '\0';
    DAT_007ea566 = bVar18;
    if (bVar19) {
LAB_002f781a:
      bVar18 = true;
    }
    else {
      puStack_b8 = (undefined8 *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
      uVar5 = uRam000000000067bc38;
      uStack_a8 = uVar9;
      uStack_a0 = uVar10;
      *puStack_b8 = _DAT_0067bc30;
      puStack_b8[1] = uVar5;
      puStack_b8[2] = _DAT_0067bc40;
      *(undefined1 *)(puStack_b8 + 3) = 0;
      fVar17 = (float)((uint)fVar17 | 4);
      afStackX_10[0] = fVar17;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_e8,&puStack_b8);
      if (*(char *)(*plVar13 + 0x30) == '\0') goto LAB_002f781a;
      bVar18 = false;
    }
    if ((((uint)fVar17 & 4) != 0) && (fVar17 = (float)((uint)fVar17 & 0xfffffffb), 0xf < uStack_a0))
    {
      if ((0xfff < uStack_a0 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_b8 + (-8 - puStack_b8[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      FUN_0049c290();
    }
    fVar25 = _DAT_006832b0;
    if (bVar18) {
      *(float *)(param_1 + 0xc) = _DAT_00b7f2e4;
      puStack_d8 = (undefined8 *)0x0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_c0 = 0;
      puStack_d8 = (undefined8 *)FUN_000108e0(0x20);
      uVar5 = uRam000000000067bbe8;
      uStack_c8 = _DAT_006839e0;
      uStack_c0 = uRam00000000006839e8;
      *puStack_d8 = _DAT_0067bbe0;
      puStack_d8[1] = uVar5;
      *(undefined4 *)(puStack_d8 + 2) = _DAT_0067bbf0;
      *(undefined1 *)((longlong)puStack_d8 + 0x14) = DAT_0067bbf4;
      *(undefined1 *)((longlong)puStack_d8 + 0x15) = 0;
      plVar13 = (longlong *)FUN_00010150(0xb6ca70,&uStack_e8,&puStack_d8);
      iVar2 = *(int *)(*plVar13 + 0x30);
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_d8 + (-8 - puStack_d8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        FUN_0049c290();
      }
      uStack_c8 = uVar4;
      uStack_c0 = uVar8;
      puStack_d8 = (undefined8 *)((ulonglong)puStack_d8 & 0xffffffffffffff00);
      if (iVar2 == 1) {
        puStack_108 = (undefined8 *)0x0;
        uStack_100 = 0;
        uStack_f8 = 0;
        uStack_f0 = 0;
        puStack_108 = (undefined8 *)FUN_000108e0(0x20);
        uVar5 = uRam00000000006795c8;
        uStack_f8 = _DAT_00683a20;
        uStack_f0 = uRam0000000000683a28;
        *puStack_108 = _DAT_006795c0;
        puStack_108[1] = uVar5;
        puStack_108[2] = _DAT_006795d0;
        *(undefined1 *)(puStack_108 + 3) = DAT_006795d8;
        *(undefined1 *)((longlong)puStack_108 + 0x19) = 0;
        plVar13 = (longlong *)FUN_00010150(0xb6ca70,&uStack_e8,&puStack_108);
        fVar21 = (float)*(int *)(*plVar13 + 0x30) * _DAT_00683220;
        if (0xf < uStack_f0) {
          FUN_00011830(&puStack_108,puStack_108);
        }
        if (_DAT_00b6c860 == 0) {
          fVar21 = *(float *)(param_1 + 0xc) + fVar21;
        }
        else {
          fVar21 = *(float *)(param_1 + 0xc) - fVar21;
        }
        *(float *)(param_1 + 0xc) = fVar21;
        _DAT_00b6c860 = ~_DAT_00b6c860;
      }
      else if (iVar2 == 2) {
        puStack_128 = (undefined8 *)0x0;
        uStack_120 = 0;
        uStack_118 = 0;
        uStack_110 = 0;
        puStack_128 = (undefined8 *)FUN_000108e0(0x20);
        uVar5 = uRam0000000000679628;
        uStack_118 = _DAT_00683a00;
        uStack_110 = uRam0000000000683a08;
        *puStack_128 = _DAT_00679620;
        puStack_128[1] = uVar5;
        *(undefined4 *)(puStack_128 + 2) = _DAT_00679630;
        *(undefined2 *)((longlong)puStack_128 + 0x14) = _DAT_00679634;
        *(undefined1 *)((longlong)puStack_128 + 0x16) = DAT_00679636;
        *(undefined1 *)((longlong)puStack_128 + 0x17) = 0;
        plVar13 = (longlong *)FUN_00010150(0xb6ca70,&uStack_e8,&puStack_128);
        fVar21 = (float)*(int *)(*plVar13 + 0x30) * _DAT_006834fc;
        if (0xf < uStack_110) {
          FUN_00011830(&puStack_128,puStack_128);
        }
        uStack_118 = uVar4;
        uStack_110 = uVar8;
        puStack_128 = (undefined8 *)((ulonglong)puStack_128 & 0xffffffffffffff00);
        dVar22 = (double)FUN_00567180((double)fVar21 * *(double *)(_DAT_007ea8b8 + 0x10),
                                      _DAT_00683450);
        *(float *)(param_1 + 0xc) = (float)dVar22 + *(float *)(param_1 + 0xc);
      }
      else if (iVar2 == 3) {
        if (*(double *)(_DAT_007ea8b8 + 0x10) < (double)_DAT_007d4a98) {
          *(undefined4 *)(param_1 + 0xc) = _DAT_00b7f2e8;
        }
        else {
          puStack_108 = (undefined8 *)0x0;
          uStack_100 = 0;
          uStack_f8 = 0;
          uStack_f0 = 0;
          puStack_108 = (undefined8 *)FUN_000108e0(0x20);
          uVar5 = uRam0000000000679608;
          uStack_f8 = _DAT_00683a20;
          uStack_f0 = uRam0000000000683a28;
          *puStack_108 = _DAT_00679600;
          puStack_108[1] = uVar5;
          puStack_108[2] = _DAT_00679610;
          *(undefined1 *)(puStack_108 + 3) = DAT_00679618;
          *(undefined1 *)((longlong)puStack_108 + 0x19) = 0;
          plVar13 = (longlong *)FUN_00010150(0xb6ca70,&uStack_e8,&puStack_108);
          fVar21 = (float)*(int *)(*plVar13 + 0x30) / _DAT_00683610;
          if (0xf < uStack_f0) {
            FUN_00011830(&puStack_108,puStack_108);
          }
          _DAT_00b7f2e8 = FUN_002f6cf0();
          _DAT_007d4a98 = (float)((double)(fVar25 - fVar21) + *(double *)(_DAT_007ea8b8 + 0x10));
          *(undefined4 *)(param_1 + 0xc) = _DAT_00b7f2e8;
        }
      }
      _DAT_007ce98c = *(undefined8 *)(param_1 + 8);
      _DAT_007ce994 = *(undefined4 *)(param_1 + 0x10);
      puStack_d8 = (undefined8 *)0x0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_c0 = 0;
      puStack_d8 = (undefined8 *)FUN_000108e0(0x20);
      uVar5 = uRam000000000067bc38;
      uStack_c8 = uVar9;
      uStack_c0 = uVar10;
      *puStack_d8 = _DAT_0067bc30;
      puStack_d8[1] = uVar5;
      puStack_d8[2] = _DAT_0067bc40;
      *(undefined1 *)(puStack_d8 + 3) = 0;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_e8,&puStack_d8);
      cVar11 = *(char *)(*plVar13 + 0x30);
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_d8 + (-8 - puStack_d8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          goto LAB_002f8199;
        }
        FUN_0049c290();
      }
      uStack_c8 = uVar4;
      uStack_c0 = uVar8;
      puStack_d8 = (undefined8 *)((ulonglong)puStack_d8 & 0xffffffffffffff00);
      if (cVar11 == '\0') {
        _DAT_007ce998 = *(undefined8 *)(param_1 + 8);
        _DAT_007ce9a0 = *(undefined4 *)(param_1 + 0x10);
      }
      else {
        *_DAT_007ea7e8 = '\x01';
      }
    }
    else {
      puStack_108 = (undefined8 *)0x0;
      uStack_100 = 0;
      uStack_f8 = 0;
      uStack_f0 = 0;
      puStack_108 = (undefined8 *)FUN_000108e0(0x20);
      uVar5 = uRam000000000067bc38;
      uStack_f8 = uVar9;
      uStack_f0 = uVar10;
      *puStack_108 = _DAT_0067bc30;
      puStack_108[1] = uVar5;
      puStack_108[2] = _DAT_0067bc40;
      *(undefined1 *)(puStack_108 + 3) = 0;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_e8,&puStack_108);
      cVar11 = *(char *)(*plVar13 + 0x30);
      if (0xf < uStack_f0) {
        FUN_00011830(&puStack_108,puStack_108);
      }
      if (cVar11 != '\0') {
        *(float *)(param_1 + 0xc) = _DAT_00b7f2e4 + fVar21;
      }
      _DAT_007ce998 = *(undefined8 *)(param_1 + 8);
      _DAT_007ce9a0 = *(undefined4 *)(param_1 + 0x10);
      puStack_128 = (undefined8 *)0x0;
      uStack_120 = 0;
      uStack_118 = 0;
      uStack_110 = 0;
      puStack_128 = (undefined8 *)FUN_000108e0(0x20);
      uVar5 = uRam000000000067bc38;
      uStack_118 = uVar9;
      uStack_110 = uVar10;
      *puStack_128 = _DAT_0067bc30;
      puStack_128[1] = uVar5;
      puStack_128[2] = _DAT_0067bc40;
      *(undefined1 *)(puStack_128 + 3) = 0;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_e8,&puStack_128);
      cVar11 = *(char *)(*plVar13 + 0x30);
      if (0xf < uStack_110) {
        FUN_00011830(&puStack_128,puStack_128);
      }
      uStack_118 = uVar4;
      uStack_110 = uVar8;
      puStack_128 = (undefined8 *)((ulonglong)puStack_128 & 0xffffffffffffff00);
      if (cVar11 != '\0') {
        *_DAT_007ea7e8 = '\0';
      }
    }
    fVar21 = fVar17;
    if (*_DAT_007ea7e8 == '\0') {
LAB_002f7f5e:
      bVar18 = false;
    }
    else {
      lVar14 = FUN_00006cb0(param_2,0x65fc18);
      if (lVar14 == 0) {
        fVar23 = 0.0;
        fVar24 = 0.0;
      }
      else {
        uStack_e8 = *(undefined8 *)(lVar14 + (longlong)param_2);
        uStack_e0 = *(undefined4 *)(lVar14 + 8 + (longlong)param_2);
        fVar23 = (float)((ulonglong)uStack_e8 >> 0x20);
        fVar24 = (float)uStack_e8;
      }
      fVar24 = fVar23 * fVar23 + fVar24 * fVar24;
      if (fVar24 < 0.0) {
        fVar24 = (float)FUN_005695e0();
      }
      else {
        fVar24 = SQRT(fVar24);
      }
      if (_DAT_00683534 <= fVar24) goto LAB_002f7f5e;
      puStack_b8 = (undefined8 *)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      puStack_b8 = (undefined8 *)FUN_000108e0(0x20);
      uVar5 = uRam000000000067bc38;
      uStack_a8 = uVar9;
      uStack_a0 = uVar10;
      *puStack_b8 = _DAT_0067bc30;
      puStack_b8[1] = uVar5;
      puStack_b8[2] = _DAT_0067bc40;
      *(undefined1 *)(puStack_b8 + 3) = 0;
      fVar21 = (float)((uint)fVar17 | 8);
      afStackX_10[0] = fVar21;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_e8,&puStack_b8);
      if (*(char *)(*plVar13 + 0x30) == '\0') goto LAB_002f7f5e;
      puStack_d8 = (undefined8 *)0x0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_c0 = 0;
      puStack_d8 = (undefined8 *)FUN_000108e0(0x20);
      uVar5 = uRam00000000006798b8;
      uStack_c8 = _DAT_006839f0;
      uStack_c0 = uRam00000000006839f8;
      *puStack_d8 = _DAT_006798b0;
      puStack_d8[1] = uVar5;
      *(undefined4 *)(puStack_d8 + 2) = _DAT_006798c0;
      *(undefined2 *)((longlong)puStack_d8 + 0x14) = _DAT_006798c4;
      *(undefined1 *)((longlong)puStack_d8 + 0x16) = 0;
      fVar21 = (float)((uint)fVar17 | 0x18);
      afStackX_10[0] = fVar21;
      plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_e8,&puStack_d8);
      if (*(char *)(*plVar13 + 0x30) == '\0') goto LAB_002f7f5e;
      bVar18 = true;
    }
    if (((uint)fVar21 & 0x10) != 0) {
      fVar21 = (float)((uint)fVar21 & 0xffffffef);
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_d8 + (-8 - puStack_d8[-1])))) {
LAB_002f8199:
          FUN_004c2024(0,0,0,0,0);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        FUN_0049c290();
      }
      uStack_c8 = uVar4;
      uStack_c0 = uVar8;
      puStack_d8 = (undefined8 *)((ulonglong)puStack_d8 & 0xffffffffffffff00);
    }
    if ((((uint)fVar21 & 8) == 0) || (uStack_a0 < 0x10)) {
LAB_002f7fed:
      if (bVar18) {
        if (DAT_00b6c855 == '\0') {
          fVar25 = _DAT_00683768;
        }
        *(float *)(param_1 + 0x14) = fVar25 * _DAT_00683520;
        DAT_00b6c855 = DAT_00b6c855 == '\0';
      }
      afStackX_18[0] = 89.0;
      afStackX_10[0] = -89.0;
      pfVar1 = (float *)(param_1 + 8);
      pfVar16 = afStackX_10;
      if (fVar7 <= *pfVar1) {
        pfVar16 = pfVar1;
      }
      pfVar15 = afStackX_18;
      if (*pfVar1 <= fVar6) {
        pfVar15 = pfVar16;
      }
      *pfVar1 = *pfVar15;
      uVar20 = FUN_004c2070();
      *(undefined4 *)(param_1 + 0xc) = uVar20;
      DAT_007d4a95 = 0;
      DAT_007d4a80 = 1;
      _DAT_007d4a70 = *(undefined4 *)(param_1 + 0x10);
      _DAT_007d4a68 = *(undefined8 *)pfVar1;
      return;
    }
    if ((uStack_a0 + 1 < 0x1000) ||
       ((ulonglong)((longlong)puStack_b8 + (-8 - puStack_b8[-1])) < 0x20)) {
      FUN_0049c290();
      goto LAB_002f7fed;
    }
    FUN_004c2024(0,0,0,0,0);
  }
  else {
    fVar17 = (float)((uint)fVar17 & 0xfffffffd);
    if (uStack_110 < 0x10) {
LAB_002f7399:
      uStack_118 = uVar4;
      uStack_110 = uVar8;
      puStack_128 = (undefined8 *)((ulonglong)puStack_128 & 0xffffffffffffff00);
      goto LAB_002f73a4;
    }
    if ((uStack_110 + 1 < 0x1000) ||
       ((ulonglong)((longlong)puStack_128 + (-8 - puStack_128[-1])) < 0x20)) {
      FUN_0049c290();
      goto LAB_002f7399;
    }
  }
  FUN_004c2024(0,0,0,0,0);
LAB_002f8106:
  FUN_004c2024(0,0,0,0,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

