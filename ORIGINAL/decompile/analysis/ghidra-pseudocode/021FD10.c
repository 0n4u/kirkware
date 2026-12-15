/* Ghidra decompilation of payload RVA 0x21FD10.
   Recorded boundary 914 bytes; Ghidra body 914 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0021fd10(int param_1,double *param_2,float param_3,double param_4,double param_5,
            undefined8 param_6)

{
  double dVar1;
  bool bVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  double extraout_XMM0_Qa;
  float fVar9;
  double dVar10;
  float fVar11;
  
  lVar3 = _DAT_007ea8c8;
  bVar2 = param_1 - 8U < 2;
  if (((param_3 == 0.0) && (param_4 < param_5)) && (param_5 - param_4 < _DAT_00683730)) {
    param_3 = (float)((double)*(float *)(_DAT_007ea8c8 + 0x5e54) * (param_5 - param_4));
  }
  fVar11 = 0.0;
  if (*(int *)(_DAT_007ea8c8 + 0x40d0) == 1) {
    if ((_DAT_006837e0 <= *(float *)(_DAT_007ea8c8 + 0xe48)) &&
       (_DAT_006837e0 <= *(float *)(_DAT_007ea8c8 + 0xe4c))) {
      fVar9 = *(float *)(_DAT_007ea8c8 + 0x6c) * _DAT_00683220;
      if (fVar9 < 0.0) {
        fVar9 = *(float *)(_DAT_007ea8c8 + 0x6c);
      }
      if (fVar9 * fVar9 <= *(float *)(_DAT_007ea8c8 + 0x38c0)) {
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
      iVar7 = FUN_002120c0(param_6);
    }
    else {
      iVar7 = 0;
    }
    uVar8 = 0x2000;
    if (*(int *)(lVar3 + 0x4b4c) == 3) {
      uVar8 = 0x282;
    }
    cVar4 = FUN_001d4210(uVar8,0);
    uVar8 = 0x1000;
    if (*(int *)(lVar3 + 0x4b4c) == 3) {
      uVar8 = 0x281;
    }
    cVar5 = FUN_001d4210(uVar8,0);
    fVar11 = _DAT_006832b0;
    if ((cVar5 == '\0') && (cVar4 != '\0')) {
      fVar11 = _DAT_00683520;
    }
    FUN_001da100(0);
    fVar11 = extraout_XMM0_Da * fVar11;
    fVar9 = _DAT_00683144;
    if (-1 < iVar7) {
      if (iVar7 < 10) {
        fVar9 = *(float *)((longlong)iVar7 * 4 + 0x670b10);
      }
      else {
        FUN_00568060(_DAT_00683520);
        fVar9 = extraout_XMM0_Da_00;
      }
    }
    if (param_3 <= fVar9) {
      param_3 = fVar9;
    }
  }
  fVar11 = fVar11 * param_3;
  if ((param_5 <= param_4) ||
     (((*param_2 < param_5 || (fVar11 <= 0.0)) && ((param_4 < *param_2 || (0.0 <= fVar11)))))) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if ((*(char *)(lVar3 + 0x40b4) != '\0') || (bVar6)) {
    *(undefined4 *)(lVar3 + 0x5e50) = 0;
    *(undefined1 *)(lVar3 + 0x5e4d) = 0;
  }
  else if (fVar11 != 0.0) {
    *(undefined1 *)(lVar3 + 0x5e4d) = 1;
    *(float *)(lVar3 + 0x5e50) = fVar11 + *(float *)(lVar3 + 0x5e50);
  }
  if (*(char *)(lVar3 + 0x5e4d) != '\0') {
    dVar10 = (double)*(float *)(lVar3 + 0x5e50) + *param_2;
    if (bVar2) {
      FUN_00226760(param_6);
      dVar10 = extraout_XMM0_Qa;
    }
    *(undefined1 *)(lVar3 + 0x5e4d) = 0;
    *(float *)(lVar3 + 0x5e50) = *(float *)(lVar3 + 0x5e50) - (float)(dVar10 - *param_2);
    if (dVar10 == 0.0) {
      dVar10 = 0.0;
    }
    dVar1 = *param_2;
    if (dVar1 != dVar10) {
      if (param_4 < param_5) {
        if ((dVar10 < param_4) || (((dVar1 < dVar10 && (fVar11 < 0.0)) && (!bVar2)))) {
          dVar10 = param_4;
        }
        if ((param_5 < dVar10) || (((dVar10 < dVar1 && (0.0 < fVar11)) && (!bVar2)))) {
          dVar10 = param_5;
        }
      }
      if (dVar1 != dVar10) {
        *param_2 = dVar10;
        return 1;
      }
    }
  }
  return 0;
}

