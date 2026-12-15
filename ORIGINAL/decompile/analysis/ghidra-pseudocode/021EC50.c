/* Ghidra decompilation of payload RVA 0x21EC50.
   Recorded boundary 832 bytes; Ghidra body 832 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0021ec50(int param_1,uint *param_2,float param_3,uint param_4,uint param_5,
                      undefined8 param_6)

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  uint uVar9;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar10;
  float fVar11;
  
  lVar2 = _DAT_007ea8c8;
  bVar1 = param_1 - 8U < 2;
  if (((param_3 == 0.0) && ((int)param_4 < (int)param_5)) &&
     ((float)(int)(param_5 - param_4) < _DAT_00683744)) {
    param_3 = (float)(int)(param_5 - param_4) * *(float *)(_DAT_007ea8c8 + 0x5e54);
  }
  uVar9 = *(uint *)(_DAT_007ea8c8 + 0x40d0);
  uVar7 = (ulonglong)uVar9;
  fVar11 = 0.0;
  if (uVar9 == 1) {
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
  else {
    uVar7 = (ulonglong)(uVar9 - 2);
    if (uVar9 - 2 < 2) {
      if (bVar1) {
        iVar5 = FUN_002120c0(param_6);
      }
      else {
        iVar5 = 0;
      }
      uVar8 = 0x2000;
      if (*(int *)(lVar2 + 0x4b4c) == 3) {
        uVar8 = 0x282;
      }
      cVar3 = FUN_001d4210(uVar8,0);
      uVar8 = 0x1000;
      if (*(int *)(lVar2 + 0x4b4c) == 3) {
        uVar8 = 0x281;
      }
      cVar4 = FUN_001d4210(uVar8,0);
      fVar11 = _DAT_006832b0;
      if ((cVar4 == '\0') && (cVar3 != '\0')) {
        fVar11 = _DAT_00683520;
      }
      uVar7 = FUN_001da100(0);
      fVar11 = extraout_XMM0_Da * fVar11;
      fVar10 = _DAT_00683144;
      if (-1 < iVar5) {
        if (iVar5 < 10) {
          uVar7 = (ulonglong)iVar5;
          fVar10 = *(float *)(uVar7 * 4 + 0x670b10);
        }
        else {
          uVar7 = FUN_00568060();
          fVar10 = extraout_XMM0_Da_00;
        }
      }
      if (param_3 <= fVar10) {
        param_3 = fVar10;
      }
    }
  }
  fVar11 = fVar11 * param_3;
  if ((int)param_4 < (int)param_5) {
    uVar9 = *param_2;
    uVar7 = (ulonglong)uVar9;
    if ((((int)uVar9 < (int)param_5) || (fVar11 <= 0.0)) &&
       (((int)param_4 < (int)uVar9 || (0.0 <= fVar11)))) goto LAB_0021ee90;
    uVar7 = CONCAT71((uint7)(uint3)(uVar9 >> 8),1);
  }
  else {
LAB_0021ee90:
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  if ((*(char *)(lVar2 + 0x40b4) == '\0') && ((char)uVar7 == '\0')) {
    if (fVar11 != 0.0) {
      *(undefined1 *)(lVar2 + 0x5e4d) = 1;
      *(float *)(lVar2 + 0x5e50) = fVar11 + *(float *)(lVar2 + 0x5e50);
    }
  }
  else {
    *(undefined4 *)(lVar2 + 0x5e50) = 0;
    *(undefined1 *)(lVar2 + 0x5e4d) = 0;
  }
  if (*(char *)(lVar2 + 0x5e4d) == '\0') {
LAB_0021ef6d:
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  else {
    uVar9 = (int)*(float *)(lVar2 + 0x5e50) + *param_2;
    uVar7 = (ulonglong)uVar9;
    if (bVar1) {
      uVar9 = FUN_00224380(param_6,uVar7,uVar9);
      uVar7 = (ulonglong)uVar9;
    }
    uVar6 = (uint)uVar7;
    *(undefined1 *)(lVar2 + 0x5e4d) = 0;
    *(float *)(lVar2 + 0x5e50) = *(float *)(lVar2 + 0x5e50) - (float)(int)(uVar6 - *param_2);
    uVar9 = *param_2;
    if (uVar9 == uVar6) {
LAB_0021ef61:
      uVar6 = (uint)uVar7;
LAB_0021ef63:
      if (uVar9 == uVar6) goto LAB_0021ef6d;
    }
    else if ((int)param_4 < (int)param_5) {
      if (((int)param_4 <= (int)uVar6) &&
         ((((int)uVar6 <= (int)uVar9 || (0.0 <= fVar11)) || (bVar1)))) {
        if ((int)uVar6 <= (int)param_5) goto LAB_0021ef4f;
LAB_0021ef5e:
        uVar7 = (ulonglong)param_5;
        goto LAB_0021ef61;
      }
      uVar7 = (ulonglong)param_4;
LAB_0021ef4f:
      uVar6 = (uint)uVar7;
      if ((int)uVar6 < (int)uVar9) {
        if ((fVar11 <= 0.0) || (bVar1)) goto LAB_0021ef61;
        goto LAB_0021ef5e;
      }
      goto LAB_0021ef63;
    }
    *param_2 = (uint)uVar7;
    uVar7 = CONCAT71((int7)(uVar7 >> 8),1);
  }
  return uVar7;
}

