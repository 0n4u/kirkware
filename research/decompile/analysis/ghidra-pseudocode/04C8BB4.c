/* Ghidra decompilation of payload RVA 0x4C8BB4.
   Recorded boundary 351 bytes; Ghidra body 351 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8
FUN_004c8bb4(uint *param_1,uint param_2,ulonglong param_3,byte param_4,undefined8 *param_5)

{
  ulonglong *puVar1;
  longlong lVar2;
  bool bVar3;
  sbyte sVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  char cVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  
  uVar10 = 0;
  iVar15 = (-(uint)(*(char *)(param_5 + 1) != '\0') & 0x1d) + 0x17;
  if (param_2 < 0x41) {
    if (*param_1 == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = (ulonglong)param_1[1];
      uVar10 = 0;
      if (1 < *param_1) {
        uVar10 = param_1[2];
      }
    }
    param_4 = param_4 ^ 1;
    uVar12 = ((ulonglong)uVar10 << 0x20) + uVar12;
  }
  else {
    uVar18 = param_2 >> 5;
    uVar16 = uVar18 - 2;
    uVar10 = param_1[(ulonglong)uVar16 + 1];
    param_2 = param_2 & 0x1f;
    if (param_2 == 0) {
      iVar15 = iVar15 + uVar16 * 0x20;
      uVar12 = CONCAT44(param_1[(ulonglong)(uVar18 - 1) + 1],uVar10);
      param_4 = param_4 ^ 1;
      uVar10 = 0;
      if (uVar16 != 0) {
        do {
          bVar5 = 0;
          if (param_1[(ulonglong)uVar10 + 1] == 0) {
            bVar5 = param_4;
          }
          param_4 = bVar5;
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar16);
      }
    }
    else {
      sVar4 = (sbyte)param_2;
      iVar15 = uVar16 * 0x20 + param_2 + iVar15;
      uVar7 = (1 << sVar4) - 1;
      uVar12 = ((ulonglong)param_1[(ulonglong)(uVar18 - 1) + 1] << (-sVar4 + 0x20U & 0x3f)) +
               ((ulonglong)(param_1[(ulonglong)uVar18 + 1] & uVar7) << (-sVar4 + 0x40U & 0x3f)) +
               (ulonglong)((~uVar7 & uVar10) >> sVar4);
      if ((param_4 != 0) || (param_4 = 1, (uVar7 & uVar10) != 0)) {
        param_4 = 0;
      }
      uVar13 = 0;
      if (uVar16 != 0) {
        do {
          bVar5 = 0;
          if (param_1[uVar13 + 1] == 0) {
            bVar5 = param_4;
          }
          param_4 = bVar5;
          uVar10 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar10;
        } while (uVar10 != uVar16);
      }
    }
    param_3 = param_3 & 0xff;
  }
  lVar2 = 0x3f;
  if (uVar12 != 0) {
    for (; uVar12 >> lVar2 == 0; lVar2 = lVar2 + -1) {
    }
  }
  uVar13 = param_3 & 0xff;
  if (uVar12 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = (int)lVar2 + 1;
  }
  cVar14 = *(char *)(param_5 + 1);
  iVar9 = ((-(uint)(cVar14 != '\0') & 0x1d) + 0x18) - iVar9;
  iVar17 = iVar15 - iVar9;
  iVar19 = (-(uint)(cVar14 != '\0') & 0x380) + 0x7f;
  iVar6 = (int)uVar13;
  if (iVar19 < iVar17) goto LAB_004c8ad6;
  bVar5 = (byte)param_3;
  if (iVar17 < (int)((-(uint)(cVar14 != '\0') & 0xfffffc80) - 0x7e)) {
    iVar20 = iVar15 + -1 + iVar19;
    iVar17 = -iVar19;
    if (iVar20 < 0) {
      if ((uint)-iVar20 < 0x40) {
        bVar8 = (byte)-iVar20;
        uVar11 = 1L << (bVar8 - 1 & 0x3f);
        uVar21 = uVar11 & uVar12;
        if ((param_4 == 0) || ((uVar12 & uVar11 - 1) != 0)) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if ((uVar21 != 0) || (bVar3)) {
          iVar19 = FUN_004e44c0();
          if (iVar19 == 0) {
            if ((uVar21 == 0) || ((bVar5 = 1, !bVar3 && ((1L << (bVar8 & 0x3f) & uVar12) == 0))))
            goto LAB_004c8962;
          }
          else if (iVar19 != 0x100) {
            if (iVar19 != 0x200) goto LAB_004c8962;
            bVar5 = bVar5 ^ 1;
          }
        }
        else {
LAB_004c8962:
          bVar5 = 0;
        }
        uVar12 = (uVar12 >> (bVar8 & 0x3f)) + (ulonglong)bVar5;
      }
      else {
        uVar12 = 0;
      }
      cVar14 = *(char *)(param_5 + 1);
      if (uVar12 == 0) {
        if (cVar14 == '\0') {
          *(int *)*param_5 = iVar6 << 0x1f;
        }
        else {
          *(ulonglong *)*param_5 = uVar13 << 0x3f;
        }
        return 2;
      }
      if ((-(ulonglong)(cVar14 != '\0') & 0xfffffff800000) + 0x7fffff < uVar12) {
        iVar17 = ((iVar15 - iVar20) - iVar9) + -1;
      }
      goto LAB_004c8b14;
    }
  }
  else {
    if (iVar9 < 0) {
      if ((uint)-iVar9 < 0x40) {
        bVar8 = (byte)-iVar9;
        uVar11 = 1L << (bVar8 - 1 & 0x3f);
        uVar21 = uVar11 & uVar12;
        if ((param_4 == 0) || ((uVar12 & uVar11 - 1) != 0)) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if ((uVar21 != 0) || (bVar3)) {
          iVar15 = FUN_004e44c0();
          if (iVar15 == 0) {
            if ((uVar21 == 0) || ((!bVar3 && ((1L << (bVar8 & 0x3f) & uVar12) == 0))))
            goto LAB_004c8a83;
            bVar5 = 1;
          }
          else if (iVar15 != 0x100) {
            if (iVar15 != 0x200) goto LAB_004c8a83;
            bVar5 = bVar5 ^ 1;
          }
        }
        else {
LAB_004c8a83:
          bVar5 = 0;
        }
        uVar12 = (uVar12 >> (bVar8 & 0x3f)) + (ulonglong)bVar5;
      }
      else {
        uVar12 = 0;
      }
      cVar14 = *(char *)(param_5 + 1);
      if ((-(ulonglong)(cVar14 != '\0') & 0x1fffffff000000) + 0xffffff < uVar12) {
        uVar12 = uVar12 >> 1;
        iVar17 = iVar17 + 1;
        if ((int)((-(uint)(cVar14 != '\0') & 0x380) + 0x7f) < iVar17) {
LAB_004c8ad6:
          if (cVar14 == '\0') {
            *(uint *)*param_5 = iVar6 << 0x1f | 0x7f800000;
          }
          else {
            *(ulonglong *)*param_5 = uVar13 << 0x3f | 0x7ff0000000000000;
          }
          return 3;
        }
      }
      goto LAB_004c8b14;
    }
    iVar20 = iVar9;
    if (iVar9 < 1) goto LAB_004c8b14;
  }
  uVar12 = uVar12 << ((byte)iVar20 & 0x3f);
LAB_004c8b14:
  puVar1 = (ulonglong *)*param_5;
  uVar12 = (-(ulonglong)(cVar14 != '\0') & 0xfffffff800000) + 0x7fffff & uVar12;
  if (cVar14 == '\0') {
    uVar10 = iVar6 << 0x1f | (uint)*puVar1 & 0x7fffffff;
    uVar10 = ((iVar17 + 0x7f) * 0x800000 ^ uVar10) & 0x7f800000 ^ uVar10;
    *(uint *)puVar1 = (uVar10 ^ (uint)uVar12) & 0x7fffff ^ uVar10;
  }
  else {
    uVar11 = (longlong)(iVar17 + 0x3ff) << 0x34;
    *puVar1 = (uVar13 << 0x3f ^ uVar11) & 0x8000000000000000 ^ uVar11 | uVar12;
  }
  return 0;
}

