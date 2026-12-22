/* Ghidra decompilation of payload RVA 0x14E9A0.
   Recorded boundary 660 bytes; Ghidra body 660 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0014e9a0(float *param_1,undefined8 *param_2,byte *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong *plVar7;
  float fVar8;
  
  uVar6 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
                * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
              0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
            0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
          0x100000001b3;
  plVar1 = *(longlong **)
            (*(longlong *)(param_1 + 6) + 8 + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
  plVar7 = *(longlong **)(param_1 + 2);
  if (plVar1 != plVar7) {
    lVar2 = plVar1[2];
    while (*(longlong *)param_3 != lVar2) {
      plVar7 = plVar1;
      if (plVar1 == *(longlong **)
                     (*(longlong *)(param_1 + 6) + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10))
      goto LAB_0014ea99;
      plVar1 = (longlong *)plVar1[1];
      lVar2 = plVar1[2];
    }
    plVar7 = (longlong *)*plVar1;
    if (plVar1 != (longlong *)0x0) {
      *param_2 = plVar1;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
  }
LAB_0014ea99:
  if (*(longlong *)(param_1 + 4) == 0x2e8ba2e8ba2e8ba) {
    FUN_0049d640(0x643928);
    pcVar4 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar4)();
    return puVar5;
  }
  puVar5 = (undefined8 *)FUN_0049bee4(0x58);
  puVar5[2] = *(undefined8 *)param_3;
  FUN_00102bf0(puVar5 + 3);
  fVar8 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  if (*param_1 <= fVar8 && fVar8 != *param_1) {
    FUN_0010d4f0(param_1);
    plVar1 = *(longlong **)
              (*(longlong *)(param_1 + 6) + 8 + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
    plVar7 = *(longlong **)(param_1 + 2);
    if (plVar1 != plVar7) {
      lVar2 = plVar1[2];
      plVar7 = plVar1;
      while (puVar5[2] != lVar2) {
        if (plVar7 == *(longlong **)
                       (*(longlong *)(param_1 + 6) + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10)
           ) goto LAB_0014ebbe;
        plVar7 = (longlong *)plVar7[1];
        lVar2 = plVar7[2];
      }
      plVar7 = (longlong *)*plVar7;
    }
  }
LAB_0014ebbe:
  puVar3 = (undefined8 *)plVar7[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar5 = plVar7;
  puVar5[1] = puVar3;
  *puVar3 = puVar5;
  plVar7[1] = (longlong)puVar5;
  uVar6 = *(ulonglong *)(param_1 + 0xc) & uVar6;
  lVar2 = *(longlong *)(param_1 + 6);
  plVar1 = *(longlong **)(lVar2 + uVar6 * 0x10);
  if (plVar1 == *(longlong **)(param_1 + 2)) {
    *(undefined8 **)(lVar2 + uVar6 * 0x10) = puVar5;
  }
  else {
    if (plVar1 == plVar7) {
      *(undefined8 **)(lVar2 + uVar6 * 0x10) = puVar5;
      goto LAB_0014ec06;
    }
    if (*(undefined8 **)(lVar2 + 8 + uVar6 * 0x10) != puVar3) goto LAB_0014ec06;
  }
  *(undefined8 **)(lVar2 + 8 + uVar6 * 0x10) = puVar5;
LAB_0014ec06:
  *param_2 = puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

