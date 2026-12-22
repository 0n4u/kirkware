/* Ghidra decompilation of payload RVA 0x619E0.
   Recorded boundary 587 bytes; Ghidra body 587 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_000619e0(float *param_1,undefined8 *param_2,byte *param_3)

{
  float *pfVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  float fVar9;
  
  uVar7 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
                * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
              0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
            0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
          0x100000001b3;
  puVar6 = *(undefined8 **)
            (*(longlong *)(param_1 + 6) + 8 + (uVar7 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
  pfVar1 = param_1 + 2;
  puVar8 = *(undefined8 **)pfVar1;
  if (puVar6 != puVar8) {
    lVar2 = puVar6[2];
    puVar8 = puVar6;
    while( true ) {
      if (*(longlong *)param_3 == lVar2) {
        *param_2 = puVar8;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar8 == *(undefined8 **)
                     (*(longlong *)(param_1 + 6) + (uVar7 & *(ulonglong *)(param_1 + 0xc)) * 0x10))
      break;
      puVar8 = (undefined8 *)puVar8[1];
      lVar2 = puVar8[2];
    }
  }
  if (*(longlong *)(param_1 + 4) == 0xaaaaaaaaaaaaaaa) {
    FUN_0049d640(0x643928);
    pcVar5 = (code *)swi(3);
    puVar6 = (undefined8 *)(*pcVar5)();
    return puVar6;
  }
  puVar6 = (undefined8 *)FUN_0049bee4(0x18);
  puVar6[2] = *(undefined8 *)param_3;
  fVar9 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  if (*param_1 <= fVar9 && fVar9 != *param_1) {
    FUN_00063700(param_1);
    puVar3 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar7) * 0x10);
    puVar8 = *(undefined8 **)pfVar1;
    if (puVar3 != puVar8) {
      lVar2 = puVar3[2];
      puVar8 = puVar3;
      while (puVar6[2] != lVar2) {
        if (puVar8 == *(undefined8 **)
                       (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar7) * 0x10)
           ) goto LAB_00061bc2;
        puVar8 = (undefined8 *)puVar8[1];
        lVar2 = puVar8[2];
      }
      puVar8 = (undefined8 *)*puVar8;
    }
  }
LAB_00061bc2:
  puVar3 = (undefined8 *)puVar8[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar6 = puVar8;
  puVar6[1] = puVar3;
  *puVar3 = puVar6;
  puVar8[1] = puVar6;
  uVar7 = *(ulonglong *)(param_1 + 0xc) & uVar7;
  lVar2 = *(longlong *)(param_1 + 6);
  puVar4 = *(undefined8 **)(lVar2 + uVar7 * 0x10);
  if (puVar4 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar2 + uVar7 * 0x10) = puVar6;
  }
  else {
    if (puVar4 == puVar8) {
      *(undefined8 **)(lVar2 + uVar7 * 0x10) = puVar6;
      goto LAB_00061c12;
    }
    if (*(undefined8 **)(lVar2 + 8 + uVar7 * 0x10) != puVar3) goto LAB_00061c12;
  }
  *(undefined8 **)(lVar2 + 8 + uVar7 * 0x10) = puVar6;
LAB_00061c12:
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

