/* Ghidra decompilation of payload RVA 0x208A90.
   Recorded boundary 1740 bytes; Ghidra body 1740 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00208a90(float *param_1,uint param_2,char *param_3,undefined1 *param_4,uint param_5)

{
  ulonglong uVar1;
  bool bVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined1 uVar18;
  char cVar19;
  bool bVar20;
  float fVar21;
  
  lVar3 = _DAT_007ea8c8;
  uVar14 = (ulonglong)param_2;
  uVar10 = param_5 | 1;
  if ((param_5 & 7) != 0) {
    uVar10 = param_5;
  }
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  uVar1 = *(ulonglong *)(lVar3 + 0x4048);
  lVar16 = *(longlong *)(lVar3 + 0x4050);
  uVar12 = uVar10 | 0x20;
  if ((uVar10 & 0x3f0) != 0) {
    uVar12 = uVar10;
  }
  lVar8 = 0x49bc;
  if (*(uint *)(lVar3 + 0x49b8) != param_2) {
    lVar8 = 0x4990;
  }
  uVar10 = *(uint *)(lVar8 + lVar3) | 0x200;
  if ((uVar12 >> 0xc & 1) == 0) {
    uVar10 = *(uint *)(lVar8 + lVar3);
  }
  uVar9 = uVar10 | 2;
  if ((uVar12 >> 10 & 1) == 0) {
    uVar9 = uVar10;
  }
  if ((((uVar12 >> 0xb & 1) == 0) || (lVar16 == 0)) || (*(ulonglong *)(lVar16 + 0x378) != uVar1)) {
    bVar20 = false;
  }
  else {
    bVar20 = true;
    *(ulonglong *)(lVar3 + 0x4050) = uVar1;
  }
  cVar19 = '\0';
  cVar4 = FUN_001ca670(param_1,uVar14,uVar9);
  if (((*(char *)(lVar3 + 0x4d30) != '\0') && ((uVar12 >> 9 & 1) != 0)) &&
     (((*(byte *)(lVar3 + 0x4d34) & 4) == 0 &&
      (cVar5 = FUN_001ca450(0x80), lVar8 = _DAT_007ea8c8, cVar5 != '\0')))) {
    cVar4 = '\x01';
    *(uint *)(_DAT_007ea8c8 + 0x4094) = param_2;
    *(undefined1 *)(lVar8 + 0x409c) = 0;
    if ((param_2 != 0) && (*(uint *)(lVar8 + 0x4098) != param_2)) {
      *(undefined8 *)(lVar8 + 0x40a0) = 0;
    }
    if ((*(float *)(lVar3 + 0x40a0) - *(float *)(lVar3 + 0x18) <= _DAT_00683254) &&
       (_DAT_00683254 <= *(float *)(lVar3 + 0x40a0))) {
      *(uint *)(lVar3 + 0x4da8) = param_2;
      cVar19 = '\x01';
      FUN_001d2b30(uVar1,0);
    }
  }
  uVar15 = 0;
  if (bVar20) {
    *(longlong *)(lVar3 + 0x4050) = lVar16;
  }
  uVar17 = uVar14;
  if ((uVar12 >> 0x15 & 1) != 0) {
    uVar17 = uVar15;
  }
  if (cVar4 == '\0') goto LAB_00208ed0;
  iVar13 = -1;
  iVar7 = -1;
  if ((uVar12 & 1) != 0) {
    bVar6 = FUN_001d44b0(0,uVar17,0);
    iVar13 = bVar6 - 1;
    iVar7 = -1;
    if ((*(char *)(_DAT_007ea8c8 + 0x3886) != '\0') &&
       (cVar5 = FUN_001d63b0(0x28f,uVar17), cVar5 != '\0')) {
      iVar7 = (int)uVar15;
    }
  }
  if ((uVar12 & 2) != 0) {
    cVar5 = FUN_001d44b0(1,uVar17,0);
    if ((cVar5 != '\0') && (iVar13 == -1)) {
      iVar13 = 1;
    }
    if (((*(char *)(_DAT_007ea8c8 + 0x3887) != '\0') &&
        (cVar5 = FUN_001d63b0(0x290,uVar17), cVar5 != '\0')) && (iVar7 == -1)) {
      iVar7 = 1;
    }
  }
  if ((uVar12 & 4) != 0) {
    cVar5 = FUN_001d44b0(2,uVar17,0);
    if ((cVar5 != '\0') && (iVar13 == -1)) {
      iVar13 = 2;
    }
    if (((*(char *)(_DAT_007ea8c8 + 0x3888) != '\0') &&
        (cVar5 = FUN_001d63b0(0x291,uVar17), cVar5 != '\0')) && (iVar7 == -1)) {
      iVar7 = 2;
    }
  }
  if (((uVar12 >> 0x10 & 1) == 0) ||
     (((*(char *)(lVar3 + 0xe64) == '\0' && (*(char *)(lVar3 + 0xe65) == '\0')) &&
      (*(char *)(lVar3 + 0xe66) == '\0')))) {
    if ((iVar13 != -1) && (*(uint *)(lVar3 + 0x40a8) != param_2)) {
      if ((uVar12 >> 0x14 & 1) == 0) {
        uVar10 = iVar13 + 0x28f;
        lVar16 = _DAT_007ea8c8;
        if ((uVar10 & 0xf800) != 0) {
          uVar10 = FUN_001c5a80(_DAT_007ea8c8);
        }
        lVar8 = (longlong)(int)uVar10;
        *(uint *)(lVar16 + 0x28f4 + lVar8 * 0xc) = param_2;
        *(uint *)(lVar16 + 0x28f0 + lVar8 * 0xc) = param_2;
        *(undefined2 *)(lVar16 + 0x28f8 + lVar8 * 0xc) = 0;
      }
      if ((uVar12 & 0x60) != 0) {
        FUN_001ca250(uVar14,uVar1);
        *(int *)(lVar3 + 0x40d4) = iVar13;
        if ((uVar12 >> 0x12 & 1) == 0) {
          FUN_001d8f90(uVar14,uVar1);
        }
        FUN_001d2b30(uVar1,0);
        uVar15 = 0;
      }
      if (((uVar12 & 0x10) != 0) ||
         (((uVar12 >> 8 & 1) != 0 && (*(short *)(lVar3 + 0x3872 + (longlong)iVar13 * 2) == 2)))) {
        bVar20 = (uVar12 >> 0x11 & 1) != 0;
        cVar19 = '\x01';
        uVar11 = uVar1;
        if (bVar20) {
          uVar11 = uVar15;
        }
        uVar15 = uVar15 & 0xffffffff;
        if (!bVar20) {
          uVar15 = uVar14;
        }
        FUN_001ca250(uVar15,uVar11);
        if ((uVar12 >> 0x12 & 1) == 0) {
          FUN_001d8f90(uVar14,uVar1);
        }
        *(int *)(lVar3 + 0x40d4) = iVar13;
        FUN_001d2b30(uVar1,0);
      }
    }
    if (((char)uVar12 < '\0') && (iVar7 != -1)) {
      if (((uVar9 & 2) == 0) ||
         (*(float *)(lVar3 + 0x38ac + (longlong)iVar7 * 4) < *(float *)(lVar3 + 0x70))) {
        cVar19 = '\x01';
      }
      if ((uVar12 >> 0x12 & 1) == 0) {
        FUN_001d8f90(uVar14,uVar1);
      }
      FUN_001ca250(0,0);
    }
    if ((((*(uint *)(lVar3 + 0x40a8) != param_2) || ((uVar9 & 2) == 0)) ||
        (*(float *)(lVar3 + 0x3898 + (longlong)*(int *)(lVar3 + 0x40d4) * 4) <= 0.0)) ||
       (cVar5 = FUN_001d44b0((longlong)*(int *)(lVar3 + 0x40d4),uVar17,1), cVar5 == '\0'))
    goto LAB_00208eb7;
    cVar19 = '\x01';
  }
  else {
LAB_00208eb7:
    if (cVar19 == '\0') goto LAB_00208ed0;
  }
  *(undefined1 *)(lVar3 + 0x4b62) = 1;
LAB_00208ed0:
  if (((((*(uint *)(lVar3 + 0x4b20) == param_2) && (*(char *)(lVar3 + 0x4b62) == '\0')) &&
       (*(char *)(lVar3 + 0x4b63) != '\0')) &&
      (((uVar10 = *(uint *)(lVar3 + 0x40a8), uVar10 == 0 || (uVar10 == param_2)) ||
       (uVar10 == *(uint *)(uVar1 + 0x7c))))) && ((uVar12 >> 0x13 & 1) == 0)) {
    cVar4 = '\x01';
  }
  if (*(uint *)(lVar3 + 0x4b2c) == param_2) {
    bVar20 = *(uint *)(lVar3 + 0x4b30) == param_2;
    if ((!bVar20) && ((uVar9 & 2) != 0)) {
      fVar21 = *(float *)(_DAT_007ea8c8 + 0x2f30);
      if (*(float *)(_DAT_007ea8c8 + 0x2f30) <= *(float *)(_DAT_007ea8c8 + 0x2f40)) {
        fVar21 = *(float *)(_DAT_007ea8c8 + 0x2f40);
      }
      if (fVar21 <= *(float *)(_DAT_007ea8c8 + 0x3630)) {
        fVar21 = *(float *)(_DAT_007ea8c8 + 0x3630);
      }
      iVar7 = FUN_001d3cb0(fVar21 - *(float *)(lVar3 + 0x18),fVar21,*(undefined4 *)(lVar3 + 0x70),
                           *(undefined4 *)(lVar3 + 0x74));
      bVar20 = 0 < iVar7;
    }
    if ((*(uint *)(lVar3 + 0x4b28) == param_2) || (bVar20)) {
      cVar19 = '\x01';
      FUN_001ca250(uVar14,uVar1);
      *(undefined4 *)(lVar3 + 0x40d0) = *(undefined4 *)(lVar3 + 0x4b4c);
      if ((uVar12 >> 0x12 & 1) == 0) {
        FUN_001d8f90(uVar14,uVar1);
      }
    }
  }
  uVar18 = 0;
  if (*(uint *)(lVar3 + 0x40a8) == param_2) {
    if (*(int *)(lVar3 + 0x40d0) == 1) {
      if (*(char *)(lVar3 + 0x40b4) != '\0') {
        fVar21 = *param_1;
        *(float *)(lVar3 + 0x40c0) = *(float *)(lVar3 + 0xe4c) - param_1[1];
        *(float *)(lVar3 + 0x40bc) = *(float *)(lVar3 + 0xe48) - fVar21;
      }
      iVar7 = *(int *)(lVar3 + 0x40d4);
      lVar16 = (longlong)iVar7;
      if (iVar7 == -1) {
        FUN_001ca250(0,0);
      }
      else if ((*(char *)(lVar16 + 0xe50 + _DAT_007ea8c8) == '\0') ||
              (cVar5 = FUN_001d63b0(iVar7 + 0x28f,uVar17), cVar5 == '\0')) {
        if ((((cVar4 != '\0') && ((uVar12 & 0x20) != 0)) || ((uVar12 & 0x40) != 0)) &&
           (*(char *)(lVar3 + 0x4d30) == '\0')) {
          if ((((uVar12 >> 8 & 1) == 0) || (*(char *)(lVar16 + 0x3886 + lVar3) == '\0')) ||
             (*(short *)(lVar3 + 0x387c + lVar16 * 2) != 2)) {
            bVar20 = false;
          }
          else {
            bVar20 = true;
          }
          if (((uVar9 & 2) == 0) ||
             (*(float *)(lVar3 + 0x38ac + lVar16 * 4) < *(float *)(lVar3 + 0x70))) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          cVar5 = FUN_001d63b0((int)lVar16 + 0x28f,uVar17);
          if (((!bVar20) && (!bVar2)) && (cVar5 != '\0')) {
            cVar19 = '\x01';
          }
        }
        FUN_001ca250(0,0);
      }
      else {
        uVar18 = 1;
      }
      if ((uVar12 >> 0x12 & 1) == 0) {
        *(undefined1 *)(lVar3 + 0x4b62) = 1;
      }
    }
    else if ((*(int *)(lVar3 + 0x40d0) - 2U < 2) && (*(uint *)(lVar3 + 0x4b2c) != param_2)) {
      FUN_001ca250(0,0);
    }
    if (cVar19 != '\0') {
      *(undefined1 *)(lVar3 + 0x40b7) = 1;
    }
  }
  if (param_3 != (char *)0x0) {
    *param_3 = cVar4;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = uVar18;
  }
  return cVar19;
}

