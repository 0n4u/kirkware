/* Ghidra decompilation of payload RVA 0x21F9A0.
   Recorded boundary 880 bytes; Ghidra body 880 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0021f9a0(int param_1,float *param_2,float param_3,float param_4,float param_5,undefined8 param_6
            )

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float fVar10;
  float fVar11;
  
  lVar4 = _DAT_007ea8c8;
  bVar3 = param_5 <= param_4;
  bVar2 = param_1 - 8U < 2;
  if (((param_3 == 0.0) && (!bVar3)) && (param_5 - param_4 < _DAT_00683744)) {
    param_3 = (param_5 - param_4) * *(float *)(_DAT_007ea8c8 + 0x5e54);
  }
  fVar11 = 0.0;
  if (*(int *)(_DAT_007ea8c8 + 0x40d0) == 1) {
    if ((_DAT_006837e0 <= *(float *)(_DAT_007ea8c8 + 0xe48)) &&
       (_DAT_006837e0 <= *(float *)(_DAT_007ea8c8 + 0xe4c))) {
      fVar10 = *(float *)(_DAT_007ea8c8 + 0x6c) * _DAT_00683220;
      if (fVar10 < 0.0) {
        fVar10 = *(float *)(_DAT_007ea8c8 + 0x6c);
      }
      if (fVar10 * fVar10 <= *(float *)(_DAT_007ea8c8 + 0x38c0)) {
        fVar11 = *(float *)(_DAT_007ea8c8 + 0xe8);
        if (*(char *)(_DAT_007ea8c8 + 0xe66) != '\0') {
          fVar11 = fVar11 * _DAT_00683178;
        }
        if (*(char *)(_DAT_007ea8c8 + 0xe65) != '\0') {
          fVar11 = fVar11 * _DAT_00683520;
        }
      }
    }
  }
  else if (*(int *)(_DAT_007ea8c8 + 0x40d0) - 2U < 2) {
    if (bVar2) {
      iVar8 = FUN_002120c0(param_6);
    }
    else {
      iVar8 = 0;
    }
    uVar9 = 0x2000;
    if (*(int *)(lVar4 + 0x4b4c) == 3) {
      uVar9 = 0x282;
    }
    cVar5 = FUN_001d4210(uVar9,0);
    uVar9 = 0x1000;
    if (*(int *)(lVar4 + 0x4b4c) == 3) {
      uVar9 = 0x281;
    }
    cVar6 = FUN_001d4210(uVar9,0);
    fVar11 = _DAT_006832b0;
    if ((cVar6 == '\0') && (cVar5 != '\0')) {
      fVar11 = _DAT_00683520;
    }
    FUN_001da100(0);
    fVar11 = extraout_XMM0_Da * fVar11;
    fVar10 = _DAT_00683144;
    if (-1 < iVar8) {
      if (iVar8 < 10) {
        fVar10 = *(float *)((longlong)iVar8 * 4 + 0x670b10);
      }
      else {
        FUN_00568060(_DAT_00683520);
        fVar10 = extraout_XMM0_Da_00;
      }
    }
    if (param_3 <= fVar10) {
      param_3 = fVar10;
    }
  }
  fVar11 = fVar11 * param_3;
  if ((bVar3) ||
     (((*param_2 < param_5 || (fVar11 <= 0.0)) && ((param_4 < *param_2 || (0.0 <= fVar11)))))) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  if ((*(char *)(lVar4 + 0x40b4) != '\0') || (bVar7)) {
    *(undefined4 *)(lVar4 + 0x5e50) = 0;
    *(undefined1 *)(lVar4 + 0x5e4d) = 0;
  }
  else if (fVar11 != 0.0) {
    *(undefined1 *)(lVar4 + 0x5e4d) = 1;
    *(float *)(lVar4 + 0x5e50) = fVar11 + *(float *)(lVar4 + 0x5e50);
  }
  if (*(char *)(lVar4 + 0x5e4d) != '\0') {
    fVar10 = *param_2 + *(float *)(lVar4 + 0x5e50);
    if (bVar2) {
      FUN_00226060(param_6);
      fVar10 = extraout_XMM0_Da_01;
    }
    *(undefined1 *)(lVar4 + 0x5e4d) = 0;
    *(float *)(lVar4 + 0x5e50) = *(float *)(lVar4 + 0x5e50) - (fVar10 - *param_2);
    if (fVar10 == 0.0) {
      fVar10 = 0.0;
    }
    fVar1 = *param_2;
    if (fVar1 != fVar10) {
      if (!bVar3) {
        if ((fVar10 < param_4) || (((fVar1 < fVar10 && (fVar11 < 0.0)) && (!bVar2)))) {
          fVar10 = param_4;
        }
        if ((param_5 < fVar10) || (((fVar10 < fVar1 && (0.0 < fVar11)) && (!bVar2)))) {
          fVar10 = param_5;
        }
      }
      if (fVar1 != fVar10) {
        *param_2 = fVar10;
        return 1;
      }
    }
  }
  return 0;
}

