/* Ghidra decompilation of payload RVA 0x61EF0.
   Recorded boundary 705 bytes; Ghidra body 705 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00061ef0(float *param_1,undefined8 *param_2,byte *param_3)

{
  float *pfVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  
  uVar11 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]
                 ) * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3])
               * 0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
             0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
           0x100000001b3;
  puVar6 = *(undefined8 **)
            (*(longlong *)(param_1 + 6) + 8 + (uVar11 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
  pfVar1 = param_1 + 2;
  puVar9 = *(undefined8 **)pfVar1;
  if (puVar6 != puVar9) {
    lVar7 = puVar6[2];
    puVar9 = puVar6;
    while( true ) {
      if (*(longlong *)param_3 == lVar7) {
        *param_2 = puVar9;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar9 == *(undefined8 **)
                     (*(longlong *)(param_1 + 6) + (uVar11 & *(ulonglong *)(param_1 + 0xc)) * 0x10))
      break;
      puVar9 = (undefined8 *)puVar9[1];
      lVar7 = puVar9[2];
    }
  }
  if (*(longlong *)(param_1 + 4) == 0x555555555555555) {
    FUN_0049d640(0x643928);
    pcVar5 = (code *)swi(3);
    puVar6 = (undefined8 *)(*pcVar5)();
    return puVar6;
  }
  pfVar14 = pfVar1;
  puVar6 = (undefined8 *)FUN_0049bee4(0x30);
  puVar6[2] = *(undefined8 *)param_3;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  fVar12 = *param_1;
  uVar2 = *(ulonglong *)(param_1 + 0xe);
  fVar13 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)uVar2;
  if (fVar12 < fVar13) {
    fVar12 = (float)FUN_004d37f0((float)(*(longlong *)(param_1 + 4) + 1) / fVar12,fVar13,
                                 (float)uVar2,fVar12,pfVar14,puVar6);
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
    puVar3 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10);
    puVar9 = *(undefined8 **)pfVar1;
    if (puVar3 != puVar9) {
      lVar7 = puVar3[2];
      puVar9 = puVar3;
      while (puVar6[2] != lVar7) {
        if (puVar9 == *(undefined8 **)
                       (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10
                       )) goto LAB_00062148;
        puVar9 = (undefined8 *)puVar9[1];
        lVar7 = puVar9[2];
      }
      puVar9 = (undefined8 *)*puVar9;
    }
  }
LAB_00062148:
  puVar3 = (undefined8 *)puVar9[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar6 = puVar9;
  puVar6[1] = puVar3;
  *puVar3 = puVar6;
  puVar9[1] = puVar6;
  uVar11 = *(ulonglong *)(param_1 + 0xc) & uVar11;
  lVar7 = *(longlong *)(param_1 + 6);
  puVar4 = *(undefined8 **)(lVar7 + uVar11 * 0x10);
  if (puVar4 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar7 + uVar11 * 0x10) = puVar6;
  }
  else {
    if (puVar4 == puVar9) {
      *(undefined8 **)(lVar7 + uVar11 * 0x10) = puVar6;
      goto LAB_00062198;
    }
    if (*(undefined8 **)(lVar7 + 8 + uVar11 * 0x10) != puVar3) goto LAB_00062198;
  }
  *(undefined8 **)(lVar7 + 8 + uVar11 * 0x10) = puVar6;
LAB_00062198:
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

