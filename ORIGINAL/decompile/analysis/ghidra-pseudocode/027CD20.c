/* Ghidra decompilation of payload RVA 0x27CD20.
   Recorded boundary 104 bytes; Ghidra body 104 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0027cd20(longlong param_1,int param_2)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 *****pppppuVar10;
  ulonglong *****pppppuVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong ****ppppuStack_238;
  longlong lStack_230;
  ulonglong uStack_228;
  ulonglong uStack_220;
  undefined8 ****ppppuStack_218;
  undefined8 uStack_210;
  ulonglong uStack_208;
  ulonglong uStack_200;
  ulonglong ***pppuStack_1f8;
  ulonglong ***pppuStack_1f0;
  ulonglong uStack_1e8;
  ulonglong uStack_1e0;
  int iStack_1d8;
  ulonglong uStack_1d0;
  ulonglong uStack_1c8;
  ulonglong uStack_1c0;
  ulonglong uStack_1b8;
  ulonglong uStack_1b0;
  ulonglong uStack_1a8;
  ulonglong uStack_1a0;
  ulonglong uStack_198;
  ulonglong uStack_190;
  ulonglong uStack_188;
  ulonglong uStack_180;
  ulonglong uStack_178;
  longlong alStack_170 [3];
  ulonglong uStack_158;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [256];
  undefined8 uStack_30;
  
  iStack_1d8 = param_2;
  if (_DAT_00b6e4c0 == 2) {
    uStack_30 = 0x27cd4c;
    FUN_0027dd50(0xb6e380,param_1,param_2);
  }
  else if (_DAT_00b6e4c0 == 0) {
    lStack_230 = 0;
    uStack_228 = 0;
    uStack_220 = 0xf;
    ppppuStack_238 = (ulonglong ****)0x0;
    bVar3 = false;
    if (param_2 == 2) {
      bVar3 = false;
      if (cRam0000000000b6e488 != '\0') {
        bVar3 = true;
      }
    }
    lVar1 = *(longlong *)((longlong)param_2 * 8 + 0x65b1c0);
    uVar5 = FUN_0027cd90(alStack_170);
    puVar6 = (undefined8 *)FUN_00020e50(uVar5,0,0x662254,1);
    ppppuStack_218 = (undefined8 ****)*puVar6;
    uStack_210 = puVar6[1];
    uStack_208 = puVar6[2];
    uStack_200 = puVar6[3];
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    puVar6[2] = 0;
    puVar7 = (ulonglong *)FUN_0002a7f0(&ppppuStack_218,0x660060,2);
    uStack_190 = *puVar7;
    uStack_188 = puVar7[1];
    uStack_180 = puVar7[2];
    uStack_178 = puVar7[3];
    puVar7[3] = 0xf;
    *(undefined1 *)puVar7 = 0;
    puVar7[2] = 0;
    lVar12 = -1;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (*(char *)(lVar1 + lVar15) != '\0');
    puVar7 = (ulonglong *)FUN_0002a7f0(&uStack_190,lVar1);
    uStack_1b0 = *puVar7;
    uStack_1a8 = puVar7[1];
    uStack_1a0 = puVar7[2];
    uStack_198 = puVar7[3];
    puVar7[3] = 0xf;
    *(undefined1 *)puVar7 = 0;
    puVar7[2] = 0;
    puVar7 = (ulonglong *)FUN_0002a7f0(&uStack_1b0,0x6477b0,2);
    uStack_1d0 = *puVar7;
    uStack_1c8 = puVar7[1];
    uStack_1c0 = puVar7[2];
    uStack_1b8 = puVar7[3];
    puVar7[3] = 0xf;
    *(undefined1 *)puVar7 = 0;
    puVar7[2] = 0;
    do {
      lVar12 = lVar12 + 1;
    } while (*(char *)(param_1 + lVar12) != '\0');
    plVar8 = (longlong *)FUN_0002a7f0(&uStack_1d0,param_1,lVar12);
    pppppuVar11 = (ulonglong *****)*plVar8;
    lVar1 = plVar8[1];
    uVar14 = plVar8[2];
    uVar13 = plVar8[3];
    *(undefined1 *)plVar8 = 0;
    plVar8[2] = 0;
    plVar8[3] = 0xf;
    if (0xf < uStack_220) {
      if (0xfff < uStack_220 + 1) {
        if (0x1f < (ulonglong)((longlong)ppppuStack_238 + (-8 - (longlong)ppppuStack_238[-1])))
        goto LAB_0027e341;
      }
      FUN_0049c290();
    }
    ppppuStack_238 = (ulonglong ****)pppppuVar11;
    lStack_230 = lVar1;
    uStack_228 = uVar14;
    uStack_220 = uVar13;
    if (0xf < uStack_1b8) {
      if (0xfff < uStack_1b8 + 1) {
        if (0x1f < (uStack_1d0 - *(longlong *)(uStack_1d0 - 8)) - 8) goto LAB_0027e341;
      }
      FUN_0049c290();
    }
    uStack_1c0 = _DAT_00683890;
    uStack_1b8 = uRam0000000000683898;
    uStack_1d0 = uStack_1d0 & 0xffffffffffffff00;
    if (0xf < uStack_198) {
      if (0xfff < uStack_198 + 1) {
        if (0x1f < (uStack_1b0 - *(longlong *)(uStack_1b0 - 8)) - 8) goto LAB_0027e341;
      }
      FUN_0049c290();
    }
    uStack_1a0 = _DAT_00683890;
    uStack_198 = uRam0000000000683898;
    uStack_1b0 = uStack_1b0 & 0xffffffffffffff00;
    if (0xf < uStack_178) {
      if (0xfff < uStack_178 + 1) {
        if (0x1f < (uStack_190 - *(longlong *)(uStack_190 - 8)) - 8) goto LAB_0027e341;
      }
      FUN_0049c290();
    }
    uStack_190 = uStack_190 & 0xffffffffffffff00;
    uStack_180 = _DAT_00683890;
    uStack_178 = uRam0000000000683898;
    if (0xf < uStack_200) {
      if (0xfff < uStack_200 + 1) {
        if (0x1f < (ulonglong)((longlong)ppppuStack_218 + (-8 - (longlong)ppppuStack_218[-1])))
        goto LAB_0027e341;
      }
      FUN_0049c290();
    }
    ppppuStack_218 = (undefined8 ****)((ulonglong)ppppuStack_218 & 0xffffffffffffff00);
    uStack_208 = _DAT_00683890;
    uStack_200 = uRam0000000000683898;
    if (0xf < uStack_158) {
      if (0xfff < uStack_158 + 1) {
        if (0x1f < (alStack_170[0] - *(longlong *)(alStack_170[0] + -8)) - 8U) {
LAB_0027e341:
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      FUN_0049c290();
    }
    FUN_00079690(auStack_148,1);
    FUN_00035af0(auStack_138,0x643c45);
    FUN_00039a80(auStack_130,&ppppuStack_218);
    pppppuVar10 = &ppppuStack_218;
    if (0xf < uStack_200) {
      pppppuVar10 = (undefined8 *****)ppppuStack_218;
    }
    FUN_0002a7f0(&ppppuStack_238,pppppuVar10,uStack_208);
    if (0xf < uStack_200) {
      if (0xfff < uStack_200 + 1) {
        if (0x1f < (ulonglong)((longlong)ppppuStack_218 + (-8 - (longlong)ppppuStack_218[-1]))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      FUN_0049c290();
    }
    uVar5 = FUN_00035af0(0x7e4d20,*(undefined8 *)((longlong)param_2 * 8 + 0x65b190));
    pppppuVar11 = &ppppuStack_238;
    if (0xf < uStack_220) {
      pppppuVar11 = (ulonglong *****)ppppuStack_238;
    }
    uVar5 = FUN_00037980(uVar5,pppppuVar11,uStack_228);
    plVar8 = (longlong *)FUN_00035af0(uVar5,0x67729c);
    uVar4 = FUN_00039d20((longlong)*(int *)(*plVar8 + 4) + (longlong)plVar8,10);
    FUN_000d2c80(plVar8,uVar4);
    FUN_00039b30(plVar8);
    uVar14 = uStack_228;
    pppuStack_1f8 = (ulonglong ***)0x0;
    pppuStack_1f0 = (ulonglong ***)0x0;
    pppppuVar11 = &ppppuStack_238;
    if (0xf < uStack_220) {
      pppppuVar11 = (ulonglong *****)ppppuStack_238;
    }
    if (0x7fffffffffffffff < uStack_228) {
      FUN_00005ce0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (uStack_228 < 0x10) {
      uStack_1e8 = uStack_228;
      uStack_1e0 = 0xf;
      pppuStack_1f8 = (ulonglong ***)*pppppuVar11;
      pppuStack_1f0 = (ulonglong ***)pppppuVar11[1];
    }
    else {
      uVar9 = uStack_228 | 0xf;
      uVar13 = 0x7fffffffffffffff;
      if ((uVar9 < 0x8000000000000000) && (uVar13 = uVar9, uVar9 < 0x16)) {
        uVar13 = 0x16;
      }
      pppuStack_1f8 = (ulonglong ***)FUN_000108e0(uVar13 + 1);
      uStack_1e8 = uVar14;
      uStack_1e0 = uVar13;
      FUN_0056b4d0(pppuStack_1f8,pppppuVar11,uVar14 + 1);
    }
    puVar6 = puRam0000000000b6e498;
    if (puRam0000000000b6e498 == puRam0000000000b6e4a0) {
      FUN_0027f320(0xb6e490,puRam0000000000b6e498,&pppuStack_1f8);
      uVar14 = uStack_1e0;
    }
    else {
      *puRam0000000000b6e498 = pppuStack_1f8;
      puVar6[1] = pppuStack_1f0;
      puVar6[2] = uStack_1e8;
      puVar6[3] = uStack_1e0;
      pppuStack_1f8 = (ulonglong ***)((ulonglong)pppuStack_1f8 & 0xffffffffffffff00);
      *(int *)(puVar6 + 4) = param_2;
      puRam0000000000b6e498 = puRam0000000000b6e498 + 5;
      uVar14 = 0xf;
    }
    if (0xf < uVar14) {
      if (0xfff < uVar14 + 1) {
        if (0x1f < (ulonglong)((longlong)pppuStack_1f8 + (-8 - (longlong)pppuStack_1f8[-1])))
        goto LAB_0027e328;
      }
      FUN_0049c290();
    }
    if (bVar3) {
      func_0x004c5b10();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_000734c0(auStack_148);
    if (0xf < uStack_220) {
      if (0xfff < uStack_220 + 1) {
        if (0x1f < (ulonglong)((longlong)ppppuStack_238 + (-8 - (longlong)ppppuStack_238[-1]))) {
LAB_0027e328:
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      FUN_0049c290();
    }
    return;
  }
  lStack_230 = 0;
  uStack_228 = 0;
  uStack_220 = 0xf;
  ppppuStack_238 = (ulonglong ****)0x0;
  bVar3 = false;
  if (param_2 == 2) {
    bVar3 = false;
    if (cRam0000000000b6e488 != '\0') {
      bVar3 = true;
    }
  }
  lVar1 = *(longlong *)((longlong)param_2 * 8 + 0x65b1c0);
  uVar5 = FUN_0027cd90(alStack_170);
  puVar6 = (undefined8 *)FUN_00020e50(uVar5,0,0x662254,1);
  ppppuStack_218 = (undefined8 ****)*puVar6;
  uStack_210 = puVar6[1];
  uStack_208 = puVar6[2];
  uStack_200 = puVar6[3];
  puVar6[3] = 0xf;
  *(undefined1 *)puVar6 = 0;
  puVar6[2] = 0;
  puVar7 = (ulonglong *)FUN_0002a7f0(&ppppuStack_218,0x660060,2);
  uStack_190 = *puVar7;
  uStack_188 = puVar7[1];
  uStack_180 = puVar7[2];
  uStack_178 = puVar7[3];
  puVar7[3] = 0xf;
  *(undefined1 *)puVar7 = 0;
  puVar7[2] = 0;
  lVar12 = -1;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(char *)(lVar1 + lVar15) != '\0');
  puVar7 = (ulonglong *)FUN_0002a7f0(&uStack_190,lVar1);
  uStack_1b0 = *puVar7;
  uStack_1a8 = puVar7[1];
  uStack_1a0 = puVar7[2];
  uStack_198 = puVar7[3];
  puVar7[3] = 0xf;
  *(undefined1 *)puVar7 = 0;
  puVar7[2] = 0;
  puVar7 = (ulonglong *)FUN_0002a7f0(&uStack_1b0,0x6477b0,2);
  uStack_1d0 = *puVar7;
  uStack_1c8 = puVar7[1];
  uStack_1c0 = puVar7[2];
  uStack_1b8 = puVar7[3];
  puVar7[3] = 0xf;
  *(undefined1 *)puVar7 = 0;
  puVar7[2] = 0;
  do {
    lVar12 = lVar12 + 1;
  } while (*(char *)(param_1 + lVar12) != '\0');
  plVar8 = (longlong *)FUN_0002a7f0(&uStack_1d0,param_1,lVar12);
  pppppuVar11 = (ulonglong *****)*plVar8;
  lVar1 = plVar8[1];
  uVar14 = plVar8[2];
  uVar13 = plVar8[3];
  *(undefined1 *)plVar8 = 0;
  plVar8[2] = 0;
  plVar8[3] = 0xf;
  if (0xf < uStack_220) {
    if (0xfff < uStack_220 + 1) {
      if (0x1f < (ulonglong)((longlong)ppppuStack_238 + (-8 - (longlong)ppppuStack_238[-1])))
      goto LAB_0027e94a;
    }
    FUN_0049c290();
  }
  ppppuStack_238 = (ulonglong ****)pppppuVar11;
  lStack_230 = lVar1;
  uStack_228 = uVar14;
  uStack_220 = uVar13;
  if (0xf < uStack_1b8) {
    if (0xfff < uStack_1b8 + 1) {
      if (0x1f < (uStack_1d0 - *(longlong *)(uStack_1d0 - 8)) - 8) goto LAB_0027e94a;
    }
    FUN_0049c290();
  }
  uStack_1c0 = _DAT_00683890;
  uStack_1b8 = uRam0000000000683898;
  uStack_1d0 = uStack_1d0 & 0xffffffffffffff00;
  if (0xf < uStack_198) {
    if (0xfff < uStack_198 + 1) {
      if (0x1f < (uStack_1b0 - *(longlong *)(uStack_1b0 - 8)) - 8) goto LAB_0027e94a;
    }
    FUN_0049c290();
  }
  uStack_1a0 = _DAT_00683890;
  uStack_198 = uRam0000000000683898;
  uStack_1b0 = uStack_1b0 & 0xffffffffffffff00;
  if (0xf < uStack_178) {
    if (0xfff < uStack_178 + 1) {
      if (0x1f < (uStack_190 - *(longlong *)(uStack_190 - 8)) - 8) goto LAB_0027e94a;
    }
    FUN_0049c290();
  }
  uStack_190 = uStack_190 & 0xffffffffffffff00;
  uStack_180 = _DAT_00683890;
  uStack_178 = uRam0000000000683898;
  if (0xf < uStack_200) {
    if (0xfff < uStack_200 + 1) {
      if (0x1f < (ulonglong)((longlong)ppppuStack_218 + (-8 - (longlong)ppppuStack_218[-1])))
      goto LAB_0027e94a;
    }
    FUN_0049c290();
  }
  ppppuStack_218 = (undefined8 ****)((ulonglong)ppppuStack_218 & 0xffffffffffffff00);
  uStack_208 = _DAT_00683890;
  uStack_200 = uRam0000000000683898;
  if (0xf < uStack_158) {
    if (0xfff < uStack_158 + 1) {
      if (0x1f < (alStack_170[0] - *(longlong *)(alStack_170[0] + -8)) - 8U) {
LAB_0027e94a:
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    FUN_0049c290();
  }
  FUN_00079690(auStack_148,1);
  FUN_00035af0(auStack_138,0x643c45);
  FUN_00039a80(auStack_130,&ppppuStack_218);
  pppppuVar10 = &ppppuStack_218;
  if (0xf < uStack_200) {
    pppppuVar10 = (undefined8 *****)ppppuStack_218;
  }
  FUN_0002a7f0(&ppppuStack_238,pppppuVar10,uStack_208);
  if (0xf < uStack_200) {
    if (0xfff < uStack_200 + 1) {
      if (0x1f < (ulonglong)((longlong)ppppuStack_218 + (-8 - (longlong)ppppuStack_218[-1]))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    FUN_0049c290();
  }
  pppppuVar11 = &ppppuStack_238;
  if (0xf < uStack_220) {
    pppppuVar11 = (ulonglong *****)ppppuStack_238;
  }
  plVar8 = (longlong *)FUN_00037980(0xb6e380,pppppuVar11,uStack_228);
  uVar4 = FUN_00039d20((longlong)*(int *)(*plVar8 + 4) + (longlong)plVar8,10);
  FUN_000d2c80(plVar8,uVar4);
  FUN_00039b30(plVar8);
  uVar14 = uStack_228;
  pppuStack_1f8 = (ulonglong ***)0x0;
  pppuStack_1f0 = (ulonglong ***)0x0;
  pppppuVar11 = &ppppuStack_238;
  if (0xf < uStack_220) {
    pppppuVar11 = (ulonglong *****)ppppuStack_238;
  }
  if (0x7fffffffffffffff < uStack_228) {
    FUN_00005ce0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (uStack_228 < 0x10) {
    uStack_1e8 = uStack_228;
    uStack_1e0 = 0xf;
    pppuStack_1f8 = (ulonglong ***)*pppppuVar11;
    pppuStack_1f0 = (ulonglong ***)pppppuVar11[1];
  }
  else {
    uVar9 = uStack_228 | 0xf;
    uVar13 = 0x7fffffffffffffff;
    if ((uVar9 < 0x8000000000000000) && (uVar13 = uVar9, uVar9 < 0x16)) {
      uVar13 = 0x16;
    }
    pppuStack_1f8 = (ulonglong ***)FUN_000108e0(uVar13 + 1);
    uStack_1e8 = uVar14;
    uStack_1e0 = uVar13;
    FUN_0056b4d0(pppuStack_1f8,pppppuVar11,uVar14 + 1);
  }
  puVar6 = puRam0000000000b6e498;
  if (puRam0000000000b6e498 == puRam0000000000b6e4a0) {
    FUN_0027f320(0xb6e490,puRam0000000000b6e498,&pppuStack_1f8);
    uVar14 = uStack_1e0;
  }
  else {
    *puRam0000000000b6e498 = pppuStack_1f8;
    puVar6[1] = pppuStack_1f0;
    puVar6[2] = uStack_1e8;
    puVar6[3] = uStack_1e0;
    pppuStack_1f8 = (ulonglong ***)((ulonglong)pppuStack_1f8 & 0xffffffffffffff00);
    *(int *)(puVar6 + 4) = param_2;
    puRam0000000000b6e498 = puRam0000000000b6e498 + 5;
    uVar14 = 0xf;
  }
  if (0xf < uVar14) {
    if (0xfff < uVar14 + 1) {
      if (0x1f < (ulonglong)((longlong)pppuStack_1f8 + (-8 - (longlong)pppuStack_1f8[-1])))
      goto LAB_0027e931;
    }
    FUN_0049c290();
  }
  if (bVar3) {
    func_0x004c5b10();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  FUN_000734c0(auStack_148);
  if (0xf < uStack_220) {
    if (0xfff < uStack_220 + 1) {
      if (0x1f < (ulonglong)((longlong)ppppuStack_238 + (-8 - (longlong)ppppuStack_238[-1]))) {
LAB_0027e931:
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    FUN_0049c290();
  }
  return;
}

