/* Ghidra decompilation of payload RVA 0x4C87FC.
   Recorded boundary 950 bytes; Ghidra body 950 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8
FUN_004c87fc(ulonglong param_1,int param_2,ulonglong param_3,char param_4,undefined8 *param_5)

{
  ulonglong *puVar1;
  longlong lVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  char cVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  
  lVar2 = 0x3f;
  if (param_1 != 0) {
    for (; param_1 >> lVar2 == 0; lVar2 = lVar2 + -1) {
    }
  }
  uVar11 = param_3 & 0xff;
  if (param_1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (int)lVar2 + 1;
  }
  cVar10 = *(char *)(param_5 + 1);
  iVar7 = ((-(uint)(cVar10 != '\0') & 0x1d) + 0x18) - iVar7;
  iVar12 = param_2 - iVar7;
  iVar13 = (-(uint)(cVar10 != '\0') & 0x380) + 0x7f;
  iVar5 = (int)uVar11;
  if (iVar13 < iVar12) goto LAB_004c8ad6;
  bVar4 = (byte)param_3;
  if (iVar12 < (int)((-(uint)(cVar10 != '\0') & 0xfffffc80) - 0x7e)) {
    iVar14 = param_2 + -1 + iVar13;
    iVar12 = -iVar13;
    if (iVar14 < 0) {
      if ((uint)-iVar14 < 0x40) {
        bVar6 = (byte)-iVar14;
        uVar9 = 1L << (bVar6 - 1 & 0x3f);
        uVar15 = uVar9 & param_1;
        if ((param_4 == '\0') || ((param_1 & uVar9 - 1) != 0)) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if ((uVar15 != 0) || (bVar3)) {
          iVar13 = FUN_004e44c0();
          if (iVar13 == 0) {
            if ((uVar15 == 0) || ((bVar4 = 1, !bVar3 && ((1L << (bVar6 & 0x3f) & param_1) == 0))))
            goto LAB_004c8962;
          }
          else if (iVar13 != 0x100) {
            if (iVar13 != 0x200) goto LAB_004c8962;
            bVar4 = bVar4 ^ 1;
          }
        }
        else {
LAB_004c8962:
          bVar4 = 0;
        }
        param_1 = (param_1 >> (bVar6 & 0x3f)) + (ulonglong)bVar4;
      }
      else {
        param_1 = 0;
      }
      cVar10 = *(char *)(param_5 + 1);
      if (param_1 == 0) {
        if (cVar10 == '\0') {
          *(int *)*param_5 = iVar5 << 0x1f;
        }
        else {
          *(ulonglong *)*param_5 = uVar11 << 0x3f;
        }
        return 2;
      }
      if ((-(ulonglong)(cVar10 != '\0') & 0xfffffff800000) + 0x7fffff < param_1) {
        iVar12 = ((param_2 - iVar14) - iVar7) + -1;
      }
      goto LAB_004c8b14;
    }
  }
  else {
    if (iVar7 < 0) {
      if ((uint)-iVar7 < 0x40) {
        bVar6 = (byte)-iVar7;
        uVar9 = 1L << (bVar6 - 1 & 0x3f);
        uVar15 = uVar9 & param_1;
        if ((param_4 == '\0') || ((param_1 & uVar9 - 1) != 0)) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if ((uVar15 != 0) || (bVar3)) {
          iVar7 = FUN_004e44c0();
          if (iVar7 == 0) {
            if ((uVar15 == 0) || ((!bVar3 && ((1L << (bVar6 & 0x3f) & param_1) == 0))))
            goto LAB_004c8a83;
            bVar4 = 1;
          }
          else if (iVar7 != 0x100) {
            if (iVar7 != 0x200) goto LAB_004c8a83;
            bVar4 = bVar4 ^ 1;
          }
        }
        else {
LAB_004c8a83:
          bVar4 = 0;
        }
        param_1 = (param_1 >> (bVar6 & 0x3f)) + (ulonglong)bVar4;
      }
      else {
        param_1 = 0;
      }
      cVar10 = *(char *)(param_5 + 1);
      if ((-(ulonglong)(cVar10 != '\0') & 0x1fffffff000000) + 0xffffff < param_1) {
        param_1 = param_1 >> 1;
        iVar12 = iVar12 + 1;
        if ((int)((-(uint)(cVar10 != '\0') & 0x380) + 0x7f) < iVar12) {
LAB_004c8ad6:
          if (cVar10 == '\0') {
            *(uint *)*param_5 = iVar5 << 0x1f | 0x7f800000;
          }
          else {
            *(ulonglong *)*param_5 = uVar11 << 0x3f | 0x7ff0000000000000;
          }
          return 3;
        }
      }
      goto LAB_004c8b14;
    }
    iVar14 = iVar7;
    if (iVar7 < 1) goto LAB_004c8b14;
  }
  param_1 = param_1 << ((byte)iVar14 & 0x3f);
LAB_004c8b14:
  puVar1 = (ulonglong *)*param_5;
  param_1 = (-(ulonglong)(cVar10 != '\0') & 0xfffffff800000) + 0x7fffff & param_1;
  if (cVar10 == '\0') {
    uVar8 = iVar5 << 0x1f | (uint)*puVar1 & 0x7fffffff;
    uVar8 = ((iVar12 + 0x7f) * 0x800000 ^ uVar8) & 0x7f800000 ^ uVar8;
    *(uint *)puVar1 = (uVar8 ^ (uint)param_1) & 0x7fffff ^ uVar8;
  }
  else {
    uVar9 = (longlong)(iVar12 + 0x3ff) << 0x34;
    *puVar1 = (uVar11 << 0x3f ^ uVar9) & 0x8000000000000000 ^ uVar9 | param_1;
  }
  return 0;
}

