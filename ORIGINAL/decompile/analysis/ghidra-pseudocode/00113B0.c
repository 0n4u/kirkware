/* Ghidra decompilation of payload RVA 0x113B0.
   Recorded boundary 550 bytes; Ghidra body 550 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000113b0(undefined8 param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined8 *puVar17;
  
  puVar9 = _DAT_00b6bc28;
  for (lVar16 = 0x3f; 0xfffffffffffffffU >> lVar16 == 0; lVar16 = lVar16 + -1) {
  }
  if ((ulonglong)(1L << ((byte)lVar16 & 0x3f)) < param_2) {
    FUN_0049d640(0x643948);
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  uVar11 = param_2 - 1 | 1;
  lVar16 = 0x3f;
  if (uVar11 != 0) {
    for (; uVar11 >> lVar16 == 0; lVar16 = lVar16 + -1) {
    }
  }
  lVar16 = 1L << ((char)lVar16 + 1U & 0x3f);
  FUN_00011280(&DAT_00b6bc38,lVar16 * 2,_DAT_00b6bc28);
  _DAT_00b6bc58 = lVar16;
  uVar11 = lVar16 - 1;
  puVar8 = (undefined8 *)*_DAT_00b6bc28;
joined_r0x00011432:
  do {
    while( true ) {
      if (puVar8 == puVar9) {
        _DAT_00b6bc50 = uVar11;
        return;
      }
      puVar1 = (undefined8 *)*puVar8;
      _DAT_00b6bc50 = uVar11;
      uVar12 = FUN_0000f4e0();
      puVar17 = (undefined8 *)(_DAT_00b6bc38 + (uVar12 & uVar11) * 0x10);
      if ((undefined8 *)*puVar17 != puVar9) break;
      *puVar17 = puVar8;
      puVar17[1] = puVar8;
      uVar11 = _DAT_00b6bc50;
      puVar8 = puVar1;
    }
    plVar2 = (longlong *)puVar17[1];
    lVar16 = puVar8[2];
    if (lVar16 != plVar2[2]) {
LAB_000114ef:
      plVar13 = (longlong *)*puVar17;
      do {
        do {
          if (plVar13 == plVar2) {
            puVar3 = (undefined8 *)puVar8[1];
            *puVar3 = puVar1;
            puVar4 = (undefined8 *)puVar1[1];
            *puVar4 = plVar2;
            puVar5 = (undefined8 *)plVar2[1];
            *puVar5 = puVar8;
            plVar2[1] = (longlong)puVar4;
            puVar1[1] = puVar3;
            puVar8[1] = puVar5;
            *puVar17 = puVar8;
            uVar11 = _DAT_00b6bc50;
            puVar8 = puVar1;
            goto joined_r0x00011432;
          }
          plVar2 = (longlong *)plVar2[1];
        } while (lVar16 != plVar2[2]);
        plVar14 = puVar8 + 3;
        plVar15 = plVar2 + 3;
        if (0xf < (ulonglong)plVar2[6]) {
          plVar15 = (longlong *)*plVar15;
        }
        if (0xf < (ulonglong)puVar8[6]) {
          plVar14 = (longlong *)*plVar14;
        }
      } while ((puVar8[5] != plVar2[5]) ||
              ((puVar8[5] != 0 && (iVar10 = FUN_0056bbf0(plVar14,plVar15), iVar10 != 0))));
      lVar16 = *plVar2;
      puVar17 = (undefined8 *)puVar8[1];
      *puVar17 = puVar1;
      plVar2 = (longlong *)puVar1[1];
      *plVar2 = lVar16;
      puVar3 = *(undefined8 **)(lVar16 + 8);
      *puVar3 = puVar8;
      *(longlong **)(lVar16 + 8) = plVar2;
      puVar1[1] = puVar17;
      puVar8[1] = puVar3;
      uVar11 = _DAT_00b6bc50;
      puVar8 = puVar1;
      goto joined_r0x00011432;
    }
    plVar13 = puVar8 + 3;
    plVar14 = plVar2 + 3;
    if (0xf < (ulonglong)plVar2[6]) {
      plVar14 = (longlong *)*plVar14;
    }
    if (0xf < (ulonglong)puVar8[6]) {
      plVar13 = (longlong *)*plVar13;
    }
    if ((puVar8[5] != plVar2[5]) ||
       ((puVar8[5] != 0 && (iVar10 = FUN_0056bbf0(plVar13,plVar14), iVar10 != 0))))
    goto LAB_000114ef;
    puVar3 = (undefined8 *)*plVar2;
    if (puVar3 != puVar8) {
      puVar4 = (undefined8 *)puVar8[1];
      *puVar4 = puVar1;
      puVar5 = (undefined8 *)puVar1[1];
      *puVar5 = puVar3;
      puVar6 = (undefined8 *)puVar3[1];
      *puVar6 = puVar8;
      puVar3[1] = puVar5;
      puVar1[1] = puVar4;
      puVar8[1] = puVar6;
    }
    puVar17[1] = puVar8;
    uVar11 = _DAT_00b6bc50;
    puVar8 = puVar1;
  } while( true );
}

