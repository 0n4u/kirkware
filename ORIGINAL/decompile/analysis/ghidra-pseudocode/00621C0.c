/* Ghidra decompilation of payload RVA 0x621C0.
   Recorded boundary 772 bytes; Ghidra body 772 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_000621c0(float *param_1,undefined8 *param_2,byte *param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  
  uVar6 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
                * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
              0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
            0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
          0x100000001b3;
  plVar1 = *(longlong **)
            (*(longlong *)(param_1 + 6) + 8 + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
  pfVar14 = param_1 + 2;
  plVar9 = *(longlong **)pfVar14;
  if (plVar1 != plVar9) {
    lVar7 = plVar1[2];
    while (*(longlong *)param_3 != lVar7) {
      plVar9 = plVar1;
      if (plVar1 == *(longlong **)
                     (*(longlong *)(param_1 + 6) + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10))
      goto LAB_000622bb;
      plVar1 = (longlong *)plVar1[1];
      lVar7 = plVar1[2];
    }
    plVar9 = (longlong *)*plVar1;
    if (plVar1 != (longlong *)0x0) {
      *param_2 = plVar1;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
  }
LAB_000622bb:
  if (*(longlong *)(param_1 + 4) == 0x2e8ba2e8ba2e8ba) {
    FUN_0049d640(0x643928);
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  puVar4 = (undefined8 *)FUN_0049bee4(0x58);
  puVar4[2] = *(undefined8 *)param_3;
  puVar5 = puVar4;
  FUN_0000efc0(puVar4 + 3);
  fVar12 = *param_1;
  uVar2 = *(ulonglong *)(param_1 + 0xe);
  fVar11 = (float)(*(longlong *)(param_1 + 4) + 1);
  fVar13 = fVar11 / (float)uVar2;
  if (fVar12 < fVar13) {
    fVar12 = (float)FUN_004d37f0(fVar11 / fVar12,fVar13,(float)uVar2,fVar12,pfVar14,puVar5);
    lVar7 = 0;
    if ((_DAT_00683740 <= fVar12) && (fVar12 = fVar12 - _DAT_00683740, fVar12 < _DAT_00683740)) {
      lVar7 = -0x8000000000000000;
    }
    uVar8 = 8;
    if (8 < (ulonglong)((longlong)fVar12 + lVar7)) {
      uVar8 = (longlong)fVar12 + lVar7;
    }
    uVar10 = uVar2;
    if ((uVar2 < uVar8) && ((0x1ff < uVar2 || (uVar10 = uVar2 * 8, uVar2 * 8 < uVar8)))) {
      uVar10 = uVar8;
    }
    FUN_000639e0(param_1,uVar10);
    plVar1 = *(longlong **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar6) * 0x10);
    plVar9 = *(longlong **)(param_1 + 2);
    if (plVar1 != plVar9) {
      lVar7 = plVar1[2];
      plVar9 = plVar1;
      while (puVar4[2] != lVar7) {
        if (plVar9 == *(longlong **)
                       (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar6) * 0x10)
           ) goto LAB_00062446;
        plVar9 = (longlong *)plVar9[1];
        lVar7 = plVar9[2];
      }
      plVar9 = (longlong *)*plVar9;
    }
  }
LAB_00062446:
  puVar5 = (undefined8 *)plVar9[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar4 = plVar9;
  puVar4[1] = puVar5;
  *puVar5 = puVar4;
  plVar9[1] = (longlong)puVar4;
  uVar6 = *(ulonglong *)(param_1 + 0xc) & uVar6;
  lVar7 = *(longlong *)(param_1 + 6);
  plVar1 = *(longlong **)(lVar7 + uVar6 * 0x10);
  if (plVar1 == *(longlong **)(param_1 + 2)) {
    *(undefined8 **)(lVar7 + uVar6 * 0x10) = puVar4;
  }
  else {
    if (plVar1 == plVar9) {
      *(undefined8 **)(lVar7 + uVar6 * 0x10) = puVar4;
      goto LAB_00062490;
    }
    if (*(undefined8 **)(lVar7 + 8 + uVar6 * 0x10) != puVar5) goto LAB_00062490;
  }
  *(undefined8 **)(lVar7 + 8 + uVar6 * 0x10) = puVar4;
LAB_00062490:
  *param_2 = puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

