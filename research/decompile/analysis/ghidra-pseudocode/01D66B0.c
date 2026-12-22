/* Ghidra decompilation of payload RVA 0x1D66B0.
   Recorded boundary 441 bytes; Ghidra body 441 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_001d66b0(float *param_1,int param_2,float *param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  bool bVar8;
  longlong lVar9;
  char cVar10;
  uint uVar11;
  float *pfVar12;
  ulonglong uVar13;
  byte bVar14;
  
  lVar9 = _DAT_007ea8c8;
  pfVar12 = param_1;
  if (param_3 != (float *)0x0) {
    pfVar12 = param_3;
  }
  lVar1 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  *(int *)(_DAT_007ea8c8 + 0x49b8) = param_2;
  uVar7 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(lVar9 + 0x49c4) = *(undefined8 *)param_1;
  *(undefined8 *)(lVar9 + 0x49cc) = uVar7;
  fVar3 = *pfVar12;
  fVar4 = pfVar12[1];
  fVar5 = pfVar12[2];
  fVar6 = pfVar12[3];
  param_4 = *(uint *)(lVar9 + 0x4990) | *(uint *)(lVar9 + 0x499c) | param_4;
  uVar13 = (ulonglong)param_4;
  *(undefined4 *)(lVar9 + 0x49c0) = 0;
  *(uint *)(lVar9 + 0x49bc) = param_4;
  *(float *)(lVar9 + 0x49d4) = fVar3;
  *(float *)(lVar9 + 0x49d8) = fVar4;
  *(float *)(lVar9 + 0x49dc) = fVar5;
  *(float *)(lVar9 + 0x49e0) = fVar6;
  if (param_2 != 0) {
    if (*(int *)(lVar9 + 0x40a8) == param_2) {
      *(int *)(lVar9 + 0x40ac) = param_2;
    }
    if (*(int *)(lVar9 + 0x40d8) == param_2) {
      *(undefined1 *)(lVar9 + 0x40dc) = 1;
    }
    if ((param_4 & 8) == 0) {
      uVar13 = (ulonglong)*(uint *)(lVar1 + 0x158);
      *(ushort *)(lVar1 + 0x15e) =
           *(ushort *)(lVar1 + 0x15e) | (ushort)(1 << (*(uint *)(lVar1 + 0x158) & 0x1f));
      if ((*(int *)(lVar9 + 0x4b20) == param_2) || (*(char *)(lVar9 + 0x4b64) != '\0')) {
        lVar2 = *(longlong *)(lVar9 + 0x4b18);
        uVar13 = *(ulonglong *)(lVar1 + 0x390);
        if ((*(ulonglong *)(lVar2 + 0x390) == uVar13) &&
           ((lVar1 == lVar2 ||
            (uVar11 = *(uint *)(lVar2 + 0x14) | *(uint *)(lVar1 + 0x14), uVar13 = (ulonglong)uVar11,
            (uVar11 >> 0x17 & 1) != 0)))) {
          uVar13 = FUN_001d95c0();
        }
      }
    }
  }
  *(undefined8 *)(lVar9 + 0x4998) = 0;
  if ((((param_1[3] < *(float *)(lVar1 + 0x23c) || param_1[3] == *(float *)(lVar1 + 0x23c)) ||
       (*(float *)(lVar1 + 0x244) < param_1[1] || *(float *)(lVar1 + 0x244) == param_1[1])) ||
      (param_1[2] < *(float *)(lVar1 + 0x238) || param_1[2] == *(float *)(lVar1 + 0x238))) ||
     (*(float *)(lVar1 + 0x240) < *param_1 || *(float *)(lVar1 + 0x240) == *param_1)) {
    bVar8 = false;
    if ((param_2 == 0) ||
       (((param_2 != *(int *)(lVar9 + 0x40a8) && (param_2 != *(int *)(lVar9 + 0x40d8))) &&
        (param_2 != *(int *)(lVar9 + 0x4b20))))) {
      if (*(char *)(lVar9 + 0x5fb0) == '\0') {
        return uVar13 & 0xffffffffffffff00;
      }
      goto LAB_001d67e0;
    }
  }
  else {
    bVar8 = true;
LAB_001d67e0:
    if (param_2 == 0) goto LAB_001d67f1;
  }
  if (param_2 == *(int *)(lVar9 + 0x4994)) {
    FUN_001de6e0();
  }
LAB_001d67f1:
  if (bVar8) {
    *(uint *)(lVar9 + 0x49c0) = *(uint *)(lVar9 + 0x49c0) | 0x200;
  }
  bVar14 = 1;
  cVar10 = FUN_001d4650(param_1,param_1 + 2,1);
  if (cVar10 != '\0') {
    *(uint *)(lVar9 + 0x49c0) = *(uint *)(lVar9 + 0x49c0) | 1;
  }
  return (ulonglong)bVar14;
}

