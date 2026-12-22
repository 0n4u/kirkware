/* Ghidra decompilation of payload RVA 0x21F2E0.
   Recorded boundary 845 bytes; Ghidra body 845 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0021f2e0(int param_1,longlong *param_2,float param_3,longlong param_4,longlong param_5,
            undefined8 param_6)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  
  lVar1 = _DAT_007ea8c8;
  bVar2 = param_1 - 8U < 2;
  if (((param_3 == 0.0) && (param_4 < param_5)) && ((float)(param_5 - param_4) < _DAT_00683744)) {
    param_3 = (float)(param_5 - param_4) * *(float *)(_DAT_007ea8c8 + 0x5e54);
  }
  fVar10 = 0.0;
  if (*(int *)(_DAT_007ea8c8 + 0x40d0) == 1) {
    if ((_DAT_006837e0 <= *(float *)(_DAT_007ea8c8 + 0xe48)) &&
       (_DAT_006837e0 <= *(float *)(_DAT_007ea8c8 + 0xe4c))) {
      fVar9 = *(float *)(_DAT_007ea8c8 + 0x6c) * _DAT_00683220;
      if (fVar9 < 0.0) {
        fVar9 = *(float *)(_DAT_007ea8c8 + 0x6c);
      }
      if (fVar9 * fVar9 <= *(float *)(_DAT_007ea8c8 + 0x38c0)) {
        fVar10 = *(float *)(_DAT_007ea8c8 + 0xe8);
        if (*(char *)(_DAT_007ea8c8 + 0xe66) != '\0') {
          fVar10 = fVar10 * _DAT_00683178;
        }
        if (*(char *)(_DAT_007ea8c8 + 0xe65) != '\0') {
          fVar10 = fVar10 * _DAT_00683520;
        }
      }
    }
  }
  else if (*(int *)(_DAT_007ea8c8 + 0x40d0) - 2U < 2) {
    if (bVar2) {
      iVar6 = FUN_002120c0(param_6);
    }
    else {
      iVar6 = 0;
    }
    uVar7 = 0x2000;
    if (*(int *)(lVar1 + 0x4b4c) == 3) {
      uVar7 = 0x282;
    }
    cVar4 = FUN_001d4210(uVar7,0);
    uVar7 = 0x1000;
    if (*(int *)(lVar1 + 0x4b4c) == 3) {
      uVar7 = 0x281;
    }
    cVar5 = FUN_001d4210(uVar7,0);
    fVar9 = _DAT_006832b0;
    if ((cVar5 == '\0') && (cVar4 != '\0')) {
      fVar9 = _DAT_00683520;
    }
    fVar10 = (float)FUN_001da100(0);
    fVar10 = fVar10 * fVar9;
    fVar9 = _DAT_00683144;
    if (-1 < iVar6) {
      if (iVar6 < 10) {
        fVar9 = *(float *)((longlong)iVar6 * 4 + 0x670b10);
      }
      else {
        fVar9 = (float)FUN_00568060(_DAT_00683520);
      }
    }
    if (param_3 <= fVar9) {
      param_3 = fVar9;
    }
  }
  fVar10 = fVar10 * param_3;
  if ((param_5 <= param_4) ||
     (((*param_2 < param_5 || (fVar10 <= 0.0)) && ((param_4 < *param_2 || (0.0 <= fVar10)))))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((*(char *)(lVar1 + 0x40b4) != '\0') || (bVar3)) {
    *(undefined4 *)(lVar1 + 0x5e50) = 0;
    *(undefined1 *)(lVar1 + 0x5e4d) = 0;
  }
  else if (fVar10 != 0.0) {
    *(undefined1 *)(lVar1 + 0x5e4d) = 1;
    *(float *)(lVar1 + 0x5e50) = fVar10 + *(float *)(lVar1 + 0x5e50);
  }
  if (*(char *)(lVar1 + 0x5e4d) == '\0') {
LAB_0021f60a:
    uVar7 = 0;
  }
  else {
    lVar8 = (longlong)*(float *)(lVar1 + 0x5e50) + *param_2;
    if (bVar2) {
      lVar8 = FUN_00225110(param_6,lVar8,lVar8);
    }
    *(undefined1 *)(lVar1 + 0x5e4d) = 0;
    *(float *)(lVar1 + 0x5e50) = *(float *)(lVar1 + 0x5e50) - (float)(lVar8 - *param_2);
    lVar1 = *param_2;
    if (lVar1 == lVar8) {
LAB_0021f600:
      if (lVar1 == lVar8) goto LAB_0021f60a;
    }
    else if (param_4 < param_5) {
      if (((param_4 <= lVar8) &&
          ((((lVar8 <= lVar1 || (0.0 <= fVar10)) || (bVar2)) && (param_4 = lVar8, param_5 < lVar8)))
          ) || (((lVar8 = param_4, param_4 < lVar1 && (0.0 < fVar10)) && (!bVar2)))) {
        lVar8 = param_5;
      }
      goto LAB_0021f600;
    }
    *param_2 = lVar8;
    uVar7 = 1;
  }
  return uVar7;
}

