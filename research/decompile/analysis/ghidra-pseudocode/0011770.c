/* Ghidra decompilation of payload RVA 0x11770.
   Recorded boundary 178 bytes; Ghidra body 178 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00011770(float *param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong *plVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  float fVar19;
  
  uVar10 = *(ulonglong *)(param_1 + 0xe);
  fVar19 = (float)FUN_004d37f0((float)(*(longlong *)(param_1 + 4) + 1) / *param_1);
  lVar12 = 0;
  if ((_DAT_00683740 <= fVar19) && (fVar19 = fVar19 - _DAT_00683740, fVar19 < _DAT_00683740)) {
    lVar12 = -0x8000000000000000;
  }
  uVar13 = 8;
  if (8 < (ulonglong)((longlong)fVar19 + lVar12)) {
    uVar13 = (longlong)fVar19 + lVar12;
  }
  uVar11 = uVar10;
  if ((uVar10 < uVar13) && ((0x1ff < uVar10 || (uVar11 = uVar10 * 8, uVar10 * 8 < uVar13)))) {
    uVar11 = uVar13;
  }
  for (lVar12 = 0x3f; 0xfffffffffffffffU >> lVar12 == 0; lVar12 = lVar12 + -1) {
  }
  if ((ulonglong)(1L << ((byte)lVar12 & 0x3f)) < uVar11) {
    FUN_0049d640(0x643948);
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  plVar2 = *(longlong **)(param_1 + 2);
  uVar10 = uVar11 - 1 | 1;
  lVar12 = 0x3f;
  if (uVar10 != 0) {
    for (; uVar10 >> lVar12 == 0; lVar12 = lVar12 + -1) {
    }
  }
  lVar12 = 1L << ((char)lVar12 + 1U & 0x3f);
  FUN_00011280(param_1 + 6,lVar12 * 2,plVar2);
  *(longlong *)(param_1 + 0xe) = lVar12;
  *(longlong *)(param_1 + 0xc) = lVar12 + -1;
  plVar8 = (longlong *)**(undefined8 **)(param_1 + 2);
joined_r0x00011eac:
  do {
    if (plVar8 == plVar2) {
      return;
    }
    uVar11 = 0xcbf29ce484222325;
    uVar10 = plVar8[5];
    plVar17 = plVar8 + 2;
    plVar3 = (longlong *)*plVar8;
    uVar13 = plVar8[4];
    if (0xf < uVar10) {
      plVar17 = (longlong *)plVar8[2];
    }
    uVar16 = 0;
    if (uVar13 != 0) {
      do {
        pbVar1 = (byte *)((longlong)plVar17 + uVar16);
        uVar16 = uVar16 + 1;
        uVar11 = (uVar11 ^ *pbVar1) * 0x100000001b3;
      } while (uVar16 < uVar13);
    }
    puVar18 = (undefined8 *)
              (*(longlong *)(param_1 + 6) + (uVar11 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
    if ((longlong *)*puVar18 == plVar2) {
      *puVar18 = plVar8;
LAB_00012088:
      puVar18[1] = plVar8;
      plVar8 = plVar3;
      goto joined_r0x00011eac;
    }
    plVar4 = (longlong *)puVar18[1];
    plVar17 = plVar4 + 2;
    if (0xf < (ulonglong)plVar4[5]) {
      plVar17 = (longlong *)*plVar17;
    }
    plVar14 = plVar8 + 2;
    if (0xf < uVar10) {
      plVar14 = (longlong *)plVar8[2];
    }
    if ((uVar13 == plVar4[4]) &&
       ((uVar13 == 0 || (iVar9 = FUN_0056bbf0(plVar14,plVar17,uVar13), iVar9 == 0)))) {
      plVar4 = (longlong *)*plVar4;
      if (plVar4 != plVar8) {
        plVar17 = (longlong *)plVar8[1];
        *plVar17 = (longlong)plVar3;
        puVar5 = (undefined8 *)plVar3[1];
        *puVar5 = plVar4;
        puVar6 = (undefined8 *)plVar4[1];
        *puVar6 = plVar8;
        plVar4[1] = (longlong)puVar5;
        plVar3[1] = (longlong)plVar17;
        plVar8[1] = (longlong)puVar6;
      }
      goto LAB_00012088;
    }
    plVar17 = (longlong *)*puVar18;
    do {
      if (plVar17 == plVar4) {
        plVar17 = (longlong *)plVar8[1];
        *plVar17 = (longlong)plVar3;
        puVar5 = (undefined8 *)plVar3[1];
        *puVar5 = plVar4;
        puVar6 = (undefined8 *)plVar4[1];
        *puVar6 = plVar8;
        plVar4[1] = (longlong)puVar5;
        plVar3[1] = (longlong)plVar17;
        plVar8[1] = (longlong)puVar6;
        *puVar18 = plVar8;
        plVar8 = plVar3;
        goto joined_r0x00011eac;
      }
      plVar4 = (longlong *)plVar4[1];
      plVar14 = plVar4 + 2;
      if (0xf < (ulonglong)plVar4[5]) {
        plVar14 = (longlong *)*plVar14;
      }
      plVar15 = plVar8 + 2;
      if (0xf < uVar10) {
        plVar15 = (longlong *)plVar8[2];
      }
    } while ((uVar13 != plVar4[4]) ||
            ((uVar13 != 0 && (iVar9 = FUN_0056bbf0(plVar15,plVar14,uVar13), iVar9 != 0))));
    lVar12 = *plVar4;
    plVar17 = (longlong *)plVar8[1];
    *plVar17 = (longlong)plVar3;
    plVar4 = (longlong *)plVar3[1];
    *plVar4 = lVar12;
    puVar18 = *(undefined8 **)(lVar12 + 8);
    *puVar18 = plVar8;
    *(longlong **)(lVar12 + 8) = plVar4;
    plVar3[1] = (longlong)plVar17;
    plVar8[1] = (longlong)puVar18;
    plVar8 = plVar3;
  } while( true );
}

