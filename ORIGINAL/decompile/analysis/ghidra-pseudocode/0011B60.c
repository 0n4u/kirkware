/* Ghidra decompilation of payload RVA 0x11B60.
   Recorded boundary 702 bytes; Ghidra body 702 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00011b60(longlong param_1,ulonglong param_2)

{
  byte *pbVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  code *pcVar8;
  longlong *plVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong lVar17;
  undefined8 *puVar18;
  
  for (lVar17 = 0x3f; 0xfffffffffffffffU >> lVar17 == 0; lVar17 = lVar17 + -1) {
  }
  if ((ulonglong)(1L << ((byte)lVar17 & 0x3f)) < param_2) {
    FUN_0049d640(0x643948);
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  plVar2 = *(longlong **)(param_1 + 8);
  uVar11 = param_2 - 1 | 1;
  lVar17 = 0x3f;
  if (uVar11 != 0) {
    for (; uVar11 >> lVar17 == 0; lVar17 = lVar17 + -1) {
    }
  }
  lVar17 = 1L << ((char)lVar17 + 1U & 0x3f);
  FUN_00011280((longlong *)(param_1 + 0x18),lVar17 * 2,plVar2);
  *(longlong *)(param_1 + 0x38) = lVar17;
  *(longlong *)(param_1 + 0x30) = lVar17 + -1;
  plVar9 = (longlong *)**(undefined8 **)(param_1 + 8);
joined_r0x00011bec:
  do {
    if (plVar9 == plVar2) {
      return;
    }
    uVar11 = plVar9[5];
    plVar16 = plVar9 + 2;
    plVar3 = (longlong *)*plVar9;
    uVar4 = plVar9[4];
    if (0xf < uVar11) {
      plVar16 = (longlong *)plVar9[2];
    }
    uVar12 = 0;
    uVar15 = 0xcbf29ce484222325;
    if (uVar4 != 0) {
      do {
        pbVar1 = (byte *)((longlong)plVar16 + uVar12);
        uVar12 = uVar12 + 1;
        uVar15 = (uVar15 ^ *pbVar1) * 0x100000001b3;
      } while (uVar12 < uVar4);
    }
    puVar18 = (undefined8 *)
              ((*(ulonglong *)(param_1 + 0x30) & uVar15) * 0x10 + *(longlong *)(param_1 + 0x18));
    if ((longlong *)*puVar18 == plVar2) {
      *puVar18 = plVar9;
LAB_00011dc8:
      puVar18[1] = plVar9;
      plVar9 = plVar3;
      goto joined_r0x00011bec;
    }
    plVar5 = (longlong *)puVar18[1];
    plVar16 = plVar5 + 2;
    if (0xf < (ulonglong)plVar5[5]) {
      plVar16 = (longlong *)*plVar16;
    }
    plVar13 = plVar9 + 2;
    if (0xf < uVar11) {
      plVar13 = (longlong *)plVar9[2];
    }
    if ((uVar4 == plVar5[4]) &&
       ((uVar4 == 0 || (iVar10 = FUN_0056bbf0(plVar13,plVar16,uVar4), iVar10 == 0)))) {
      plVar5 = (longlong *)*plVar5;
      if (plVar5 != plVar9) {
        plVar16 = (longlong *)plVar9[1];
        *plVar16 = (longlong)plVar3;
        puVar6 = (undefined8 *)plVar3[1];
        *puVar6 = plVar5;
        puVar7 = (undefined8 *)plVar5[1];
        *puVar7 = plVar9;
        plVar5[1] = (longlong)puVar6;
        plVar3[1] = (longlong)plVar16;
        plVar9[1] = (longlong)puVar7;
      }
      goto LAB_00011dc8;
    }
    plVar16 = (longlong *)*puVar18;
    do {
      if (plVar16 == plVar5) {
        plVar16 = (longlong *)plVar9[1];
        *plVar16 = (longlong)plVar3;
        puVar6 = (undefined8 *)plVar3[1];
        *puVar6 = plVar5;
        puVar7 = (undefined8 *)plVar5[1];
        *puVar7 = plVar9;
        plVar5[1] = (longlong)puVar6;
        plVar3[1] = (longlong)plVar16;
        plVar9[1] = (longlong)puVar7;
        *puVar18 = plVar9;
        plVar9 = plVar3;
        goto joined_r0x00011bec;
      }
      plVar5 = (longlong *)plVar5[1];
      plVar13 = plVar5 + 2;
      if (0xf < (ulonglong)plVar5[5]) {
        plVar13 = (longlong *)*plVar13;
      }
      plVar14 = plVar9 + 2;
      if (0xf < uVar11) {
        plVar14 = (longlong *)plVar9[2];
      }
    } while ((uVar4 != plVar5[4]) ||
            ((uVar4 != 0 && (iVar10 = FUN_0056bbf0(plVar14,plVar13,uVar4), iVar10 != 0))));
    lVar17 = *plVar5;
    plVar16 = (longlong *)plVar9[1];
    *plVar16 = (longlong)plVar3;
    plVar5 = (longlong *)plVar3[1];
    *plVar5 = lVar17;
    puVar18 = *(undefined8 **)(lVar17 + 8);
    *puVar18 = plVar9;
    *(longlong **)(lVar17 + 8) = plVar5;
    plVar3[1] = (longlong)plVar16;
    plVar9[1] = (longlong)puVar18;
    plVar9 = plVar3;
  } while( true );
}

