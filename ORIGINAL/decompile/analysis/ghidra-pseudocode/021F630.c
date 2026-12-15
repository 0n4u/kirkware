/* Ghidra decompilation of payload RVA 0x21F630.
   Recorded boundary 870 bytes; Ghidra body 870 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0021f630(int param_1,ulonglong *param_2,float param_3,ulonglong param_4,ulonglong param_5,
            undefined8 param_6)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  
  lVar4 = _DAT_007ea8c8;
  bVar2 = param_1 - 8U < 2;
  if (((param_3 == 0.0) && (param_4 < param_5)) && ((float)(param_5 - param_4) < _DAT_00683744)) {
    param_3 = (float)(param_5 - param_4) * *(float *)(_DAT_007ea8c8 + 0x5e54);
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
      iVar7 = FUN_002120c0(param_6);
    }
    else {
      iVar7 = 0;
    }
    uVar8 = 0x2000;
    if (*(int *)(lVar4 + 0x4b4c) == 3) {
      uVar8 = 0x282;
    }
    cVar5 = FUN_001d4210(uVar8,0);
    uVar8 = 0x1000;
    if (*(int *)(lVar4 + 0x4b4c) == 3) {
      uVar8 = 0x281;
    }
    cVar6 = FUN_001d4210(uVar8,0);
    fVar10 = _DAT_006832b0;
    if ((cVar6 == '\0') && (cVar5 != '\0')) {
      fVar10 = _DAT_00683520;
    }
    fVar11 = (float)FUN_001da100(0);
    fVar11 = fVar11 * fVar10;
    fVar10 = _DAT_00683144;
    if (-1 < iVar7) {
      if (iVar7 < 10) {
        fVar10 = *(float *)((longlong)iVar7 * 4 + 0x670b10);
      }
      else {
        fVar10 = (float)FUN_00568060(_DAT_00683520);
      }
    }
    if (param_3 <= fVar10) {
      param_3 = fVar10;
    }
  }
  fVar11 = fVar11 * param_3;
  if ((param_5 <= param_4) ||
     (((*param_2 < param_5 || (fVar11 <= 0.0)) && ((param_4 < *param_2 || (0.0 <= fVar11)))))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((*(char *)(lVar4 + 0x40b4) != '\0') || (bVar3)) {
    *(undefined4 *)(lVar4 + 0x5e50) = 0;
    *(undefined1 *)(lVar4 + 0x5e4d) = 0;
  }
  else if (fVar11 != 0.0) {
    *(undefined1 *)(lVar4 + 0x5e4d) = 1;
    *(float *)(lVar4 + 0x5e50) = fVar11 + *(float *)(lVar4 + 0x5e50);
  }
  if (*(char *)(lVar4 + 0x5e4d) == '\0') {
LAB_0021f973:
    uVar8 = 0;
  }
  else {
    uVar9 = (longlong)*(float *)(lVar4 + 0x5e50) + *param_2;
    if (bVar2) {
      uVar9 = FUN_00225a10(param_6,uVar9,uVar9);
    }
    *(undefined1 *)(lVar4 + 0x5e4d) = 0;
    *(float *)(lVar4 + 0x5e50) = *(float *)(lVar4 + 0x5e50) - (float)(longlong)(uVar9 - *param_2);
    uVar1 = *param_2;
    if (uVar1 == uVar9) {
LAB_0021f969:
      if (uVar1 == uVar9) goto LAB_0021f973;
    }
    else if (param_4 < param_5) {
      if (((param_4 <= uVar9) &&
          ((((uVar9 <= uVar1 || (0.0 <= fVar11)) || (bVar2)) && (param_4 = uVar9, param_5 < uVar9)))
          ) || (((uVar9 = param_4, param_4 < uVar1 && (0.0 < fVar11)) && (!bVar2)))) {
        uVar9 = param_5;
      }
      goto LAB_0021f969;
    }
    *param_2 = uVar9;
    uVar8 = 1;
  }
  return uVar8;
}

