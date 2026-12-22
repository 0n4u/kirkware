/* Ghidra decompilation of payload RVA 0x4CECB4.
   Recorded boundary 604 bytes; Ghidra body 604 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004cecb4(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  byte bVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  longlong *plVar11;
  undefined4 uStackX_10;
  longlong *plVar12;
  
  plVar12 = (longlong *)0x0;
  plVar11 = (longlong *)0x0;
  uStackX_10 = 0;
  bVar2 = true;
  if (param_1 == 2) {
LAB_004ced0b:
    if (param_1 == 2) {
      puVar10 = (ulonglong *)0x7e5890;
    }
    else if (param_1 == 6) {
LAB_004cedad:
      puVar10 = (ulonglong *)&DAT_007e58a0;
      plVar11 = plVar12;
    }
    else if (param_1 == 0xf) {
      puVar10 = (ulonglong *)0x7e58a8;
    }
    else if (param_1 == 0x15) {
      puVar10 = (ulonglong *)0x7e5898;
      plVar11 = plVar12;
    }
    else {
      if (param_1 == 0x16) goto LAB_004cedad;
      puVar10 = (ulonglong *)0x0;
      plVar11 = plVar12;
    }
  }
  else {
    if (param_1 != 4) {
      if (param_1 != 6) {
        if ((param_1 == 8) || (param_1 == 0xb)) goto LAB_004ced3b;
        if ((param_1 != 0xf) && ((param_1 != 0x15 && (param_1 != 0x16)))) goto LAB_004ced8d;
      }
      goto LAB_004ced0b;
    }
LAB_004ced3b:
    plVar11 = (longlong *)FUN_004de918();
    if (plVar11 == (longlong *)0x0) {
      return 0xffffffff;
    }
    lVar5 = *plVar11;
    lVar4 = _DAT_005f6900 * 0x10 + lVar5;
    for (; lVar5 != lVar4; lVar5 = lVar5 + 0x10) {
      if (*(uint *)(lVar5 + 4) == param_1) goto LAB_004ced88;
    }
    lVar5 = 0;
LAB_004ced88:
    if (lVar5 == 0) {
LAB_004ced8d:
      puVar3 = (undefined4 *)FUN_004c5c70();
      *puVar3 = 0x16;
      FUN_004c1fd4();
      return 0xffffffff;
    }
    puVar10 = (ulonglong *)(lVar5 + 8);
    bVar2 = false;
  }
  lVar5 = 0;
  if (bVar2) {
    FUN_004dba18(3);
  }
  uVar9 = *puVar10;
  if (bVar2) {
    bVar7 = (byte)_DAT_006f8b80 & 0x3f;
    uVar9 = (uVar9 ^ _DAT_006f8b80) >> bVar7 | (uVar9 ^ _DAT_006f8b80) << 0x40 - bVar7;
  }
  if (uVar9 == 1) goto LAB_004cee96;
  if (uVar9 == 0) {
    if (bVar2) {
      FUN_004dba6c(3);
    }
    FUN_004d37cc(3);
    pcVar1 = (code *)swi(3);
    uVar6 = (*pcVar1)();
    return uVar6;
  }
  if ((param_1 < 0xc) && ((0x910U >> (param_1 & 0x1f) & 1) != 0)) {
    lVar5 = plVar11[1];
    plVar11[1] = 0;
    if (param_1 == 8) {
      lVar4 = FUN_004de8b8();
      uStackX_10 = *(undefined4 *)(lVar4 + 0x10);
      lVar4 = FUN_004de8b8();
      *(undefined4 *)(lVar4 + 0x10) = 0x8c;
      goto LAB_004cee4e;
    }
  }
  else {
LAB_004cee4e:
    if (param_1 == 8) {
      lVar4 = _DAT_005f6908 * 0x10 + *plVar11;
      lVar8 = _DAT_005f6910 * 0x10 + lVar4;
      for (; lVar4 != lVar8; lVar4 = lVar4 + 0x10) {
        *(undefined8 *)(lVar4 + 8) = 0;
      }
      goto LAB_004cee96;
    }
  }
  *puVar10 = _DAT_006f8b80;
LAB_004cee96:
  if (bVar2) {
    FUN_004dba6c(3);
  }
  if (uVar9 != 1) {
    if (param_1 == 8) {
      lVar4 = FUN_004de8b8();
      FUN_0056b0d0(8,*(undefined4 *)(lVar4 + 0x10));
    }
    else {
      FUN_0056b0d0(param_1);
    }
    if (((param_1 < 0xc) && ((0x910U >> (param_1 & 0x1f) & 1) != 0)) &&
       (plVar11[1] = lVar5, param_1 == 8)) {
      lVar5 = FUN_004de8b8();
      *(undefined4 *)(lVar5 + 0x10) = uStackX_10;
    }
  }
  return 0;
}

