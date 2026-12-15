/* Ghidra decompilation of payload RVA 0x118D0.
   Recorded boundary 646 bytes; Ghidra body 646 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000118d0(undefined8 param_1,ulonglong param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  code *pcVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong lVar18;
  undefined8 *puVar19;
  
  puVar10 = _DAT_007ce908;
  for (lVar18 = 0x3f; 0xfffffffffffffffU >> lVar18 == 0; lVar18 = lVar18 + -1) {
  }
  if ((ulonglong)(1L << ((byte)lVar18 & 0x3f)) < param_2) {
    FUN_0049d640(0x643948);
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  uVar12 = param_2 - 1 | 1;
  lVar18 = 0x3f;
  if (uVar12 != 0) {
    for (; uVar12 >> lVar18 == 0; lVar18 = lVar18 + -1) {
    }
  }
  lVar18 = 1L << ((char)lVar18 + 1U & 0x3f);
  FUN_00011280(&DAT_007ce918,lVar18 * 2,_DAT_007ce908);
  _DAT_007ce930 = lVar18 - 1;
  _DAT_007ce938 = lVar18;
  puVar9 = (undefined8 *)*_DAT_007ce908;
joined_r0x00011956:
  do {
    if (puVar9 == puVar10) {
      return;
    }
    uVar12 = puVar9[5];
    puVar19 = puVar9 + 2;
    puVar2 = (undefined8 *)*puVar9;
    uVar3 = puVar9[4];
    if (0xf < uVar12) {
      puVar19 = (undefined8 *)puVar9[2];
    }
    uVar15 = 0;
    uVar13 = 0xcbf29ce484222325;
    if (uVar3 != 0) {
      do {
        pbVar1 = (byte *)((longlong)puVar19 + uVar15);
        uVar15 = uVar15 + 1;
        uVar13 = (uVar13 ^ *pbVar1) * 0x100000001b3;
      } while (uVar15 < uVar3);
    }
    puVar19 = (undefined8 *)((_DAT_007ce930 & uVar13) * 0x10 + _DAT_007ce918);
    if ((undefined8 *)*puVar19 == puVar10) {
      *puVar19 = puVar9;
LAB_00011b09:
      puVar19[1] = puVar9;
      puVar9 = puVar2;
      goto joined_r0x00011956;
    }
    plVar4 = (longlong *)puVar19[1];
    plVar16 = plVar4 + 2;
    if (0xf < (ulonglong)plVar4[5]) {
      plVar16 = (longlong *)*plVar16;
    }
    puVar14 = puVar9 + 2;
    if (0xf < uVar12) {
      puVar14 = (undefined8 *)puVar9[2];
    }
    if ((uVar3 == plVar4[4]) &&
       ((uVar3 == 0 || (iVar11 = FUN_0056bbf0(puVar14,plVar16,uVar3), iVar11 == 0)))) {
      puVar14 = (undefined8 *)*plVar4;
      if (puVar14 != puVar9) {
        puVar5 = (undefined8 *)puVar9[1];
        *puVar5 = puVar2;
        puVar6 = (undefined8 *)puVar2[1];
        *puVar6 = puVar14;
        puVar7 = (undefined8 *)puVar14[1];
        *puVar7 = puVar9;
        puVar14[1] = puVar6;
        puVar2[1] = puVar5;
        puVar9[1] = puVar7;
      }
      goto LAB_00011b09;
    }
    plVar16 = (longlong *)*puVar19;
    do {
      if (plVar16 == plVar4) {
        puVar14 = (undefined8 *)puVar9[1];
        *puVar14 = puVar2;
        puVar5 = (undefined8 *)puVar2[1];
        *puVar5 = plVar4;
        puVar6 = (undefined8 *)plVar4[1];
        *puVar6 = puVar9;
        plVar4[1] = (longlong)puVar5;
        puVar2[1] = puVar14;
        puVar9[1] = puVar6;
        *puVar19 = puVar9;
        puVar9 = puVar2;
        goto joined_r0x00011956;
      }
      plVar4 = (longlong *)plVar4[1];
      plVar17 = plVar4 + 2;
      if (0xf < (ulonglong)plVar4[5]) {
        plVar17 = (longlong *)*plVar17;
      }
      puVar14 = puVar9 + 2;
      if (0xf < uVar12) {
        puVar14 = (undefined8 *)puVar9[2];
      }
    } while ((uVar3 != plVar4[4]) ||
            ((uVar3 != 0 && (iVar11 = FUN_0056bbf0(puVar14,plVar17,uVar3), iVar11 != 0))));
    lVar18 = *plVar4;
    puVar19 = (undefined8 *)puVar9[1];
    *puVar19 = puVar2;
    plVar16 = (longlong *)puVar2[1];
    *plVar16 = lVar18;
    puVar14 = *(undefined8 **)(lVar18 + 8);
    *puVar14 = puVar9;
    *(longlong **)(lVar18 + 8) = plVar16;
    puVar2[1] = puVar19;
    puVar9[1] = puVar14;
    puVar9 = puVar2;
  } while( true );
}

