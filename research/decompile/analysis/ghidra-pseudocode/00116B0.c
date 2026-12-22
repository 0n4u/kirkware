/* Ghidra decompilation of payload RVA 0x116B0.
   Recorded boundary 178 bytes; Ghidra body 178 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000116b0(float *param_1)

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
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  float fVar19;
  
  uVar10 = *(ulonglong *)(param_1 + 0xe);
  fVar19 = (float)FUN_004d37f0((float)(*(longlong *)(param_1 + 4) + 1) / *param_1);
  lVar11 = 0;
  if ((_DAT_00683740 <= fVar19) && (fVar19 = fVar19 - _DAT_00683740, fVar19 < _DAT_00683740)) {
    lVar11 = -0x8000000000000000;
  }
  uVar12 = 8;
  if (8 < (ulonglong)((longlong)fVar19 + lVar11)) {
    uVar12 = (longlong)fVar19 + lVar11;
  }
  uVar13 = uVar10;
  if ((uVar10 < uVar12) && ((0x1ff < uVar10 || (uVar13 = uVar10 * 8, uVar10 * 8 < uVar12)))) {
    uVar13 = uVar12;
  }
  for (lVar11 = 0x3f; 0xfffffffffffffffU >> lVar11 == 0; lVar11 = lVar11 + -1) {
  }
  if ((ulonglong)(1L << ((byte)lVar11 & 0x3f)) < uVar13) {
    FUN_0049d640(0x643948);
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  plVar2 = *(longlong **)(param_1 + 2);
  uVar10 = uVar13 - 1 | 1;
  lVar11 = 0x3f;
  if (uVar10 != 0) {
    for (; uVar10 >> lVar11 == 0; lVar11 = lVar11 + -1) {
    }
  }
  lVar11 = 1L << ((char)lVar11 + 1U & 0x3f);
  FUN_00011280(param_1 + 6,lVar11 * 2,plVar2);
  *(longlong *)(param_1 + 0xe) = lVar11;
  *(longlong *)(param_1 + 0xc) = lVar11 + -1;
  plVar8 = (longlong *)**(undefined8 **)(param_1 + 2);
joined_r0x00011bec:
  do {
    if (plVar8 == plVar2) {
      return;
    }
    uVar10 = plVar8[5];
    plVar17 = plVar8 + 2;
    plVar3 = (longlong *)*plVar8;
    uVar12 = plVar8[4];
    if (0xf < uVar10) {
      plVar17 = (longlong *)plVar8[2];
    }
    uVar13 = 0;
    uVar16 = 0xcbf29ce484222325;
    if (uVar12 != 0) {
      do {
        pbVar1 = (byte *)((longlong)plVar17 + uVar13);
        uVar13 = uVar13 + 1;
        uVar16 = (uVar16 ^ *pbVar1) * 0x100000001b3;
      } while (uVar13 < uVar12);
    }
    puVar18 = (undefined8 *)
              ((*(ulonglong *)(param_1 + 0xc) & uVar16) * 0x10 + *(longlong *)(param_1 + 6));
    if ((longlong *)*puVar18 == plVar2) {
      *puVar18 = plVar8;
LAB_00011dc8:
      puVar18[1] = plVar8;
      plVar8 = plVar3;
      goto joined_r0x00011bec;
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
    if ((uVar12 == plVar4[4]) &&
       ((uVar12 == 0 || (iVar9 = FUN_0056bbf0(plVar14,plVar17,uVar12), iVar9 == 0)))) {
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
      goto LAB_00011dc8;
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
        goto joined_r0x00011bec;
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
    } while ((uVar12 != plVar4[4]) ||
            ((uVar12 != 0 && (iVar9 = FUN_0056bbf0(plVar15,plVar14,uVar12), iVar9 != 0))));
    lVar11 = *plVar4;
    plVar17 = (longlong *)plVar8[1];
    *plVar17 = (longlong)plVar3;
    plVar4 = (longlong *)plVar3[1];
    *plVar4 = lVar11;
    puVar18 = *(undefined8 **)(lVar11 + 8);
    *puVar18 = plVar8;
    *(longlong **)(lVar11 + 8) = plVar4;
    plVar3[1] = (longlong)plVar17;
    plVar8[1] = (longlong)puVar18;
    plVar8 = plVar3;
  } while( true );
}

