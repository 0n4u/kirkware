/* Ghidra decompilation of payload RVA 0xD1920.
   Recorded boundary 634 bytes; Ghidra body 634 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_000d1920(float *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  float fVar12;
  undefined8 *puStack_38;
  longlong lStack_30;
  
  puVar10 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar10 = (undefined8 *)*param_3;
  }
  uVar11 = 0xcbf29ce484222325;
  uVar8 = 0;
  if (param_3[2] != 0) {
    do {
      uVar11 = (uVar11 ^ *(byte *)((longlong)puVar10 + uVar8)) * 0x100000001b3;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulonglong)param_3[2]);
  }
  FUN_00010f60(param_1,&puStack_38,param_3,uVar11);
  if (lStack_30 != 0) {
    *param_2 = lStack_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x333333333333333) {
    FUN_0049d640(0x643928);
    pcVar3 = (code *)swi(3);
    plVar7 = (longlong *)(*pcVar3)();
    return plVar7;
  }
  puVar6 = (undefined8 *)FUN_0049bee4(0x50);
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  uVar4 = param_3[1];
  puVar6[2] = *param_3;
  puVar6[3] = uVar4;
  uVar4 = param_3[3];
  puVar6[4] = param_3[2];
  puVar6[5] = uVar4;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0xf;
  puVar6[6] = 0;
  puVar6[7] = 0;
  puVar6[8] = 0;
  puVar6[9] = 0xf;
  *(undefined1 *)(puVar6 + 6) = 0;
  fVar12 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  puVar10 = puStack_38;
  if (*param_1 <= fVar12 && fVar12 != *param_1) {
    FUN_000116b0(param_1);
    puVar9 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10);
    puVar10 = *(undefined8 **)(param_1 + 2);
    if (puVar9 != *(undefined8 **)(param_1 + 2)) {
      puVar1 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar11) * 0x10);
      lVar2 = puVar6[4];
      puVar10 = puVar9;
      while( true ) {
        plVar7 = puVar10 + 2;
        if (0xf < (ulonglong)puVar10[5]) {
          plVar7 = (longlong *)*plVar7;
        }
        puVar9 = puVar6 + 2;
        if (0xf < (ulonglong)puVar6[5]) {
          puVar9 = (undefined8 *)puVar6[2];
        }
        if ((lVar2 == puVar10[4]) &&
           ((lVar2 == 0 || (iVar5 = FUN_0056bbf0(puVar9,plVar7,lVar2), iVar5 == 0)))) break;
        if (puVar10 == puVar1) goto LAB_000d1b17;
        puVar10 = (undefined8 *)puVar10[1];
      }
      puVar10 = (undefined8 *)*puVar10;
    }
  }
LAB_000d1b17:
  puVar9 = (undefined8 *)puVar10[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar6 = puVar10;
  puVar6[1] = puVar9;
  *puVar9 = puVar6;
  puVar10[1] = puVar6;
  uVar11 = *(ulonglong *)(param_1 + 0xc) & uVar11;
  lVar2 = *(longlong *)(param_1 + 6);
  puVar1 = *(undefined8 **)(lVar2 + uVar11 * 0x10);
  if (puVar1 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar2 + uVar11 * 0x10) = puVar6;
  }
  else {
    if (puVar1 == puVar10) {
      *(undefined8 **)(lVar2 + uVar11 * 0x10) = puVar6;
      goto LAB_000d1b61;
    }
    if (*(undefined8 **)(lVar2 + 8 + uVar11 * 0x10) != puVar9) goto LAB_000d1b61;
  }
  *(undefined8 **)(lVar2 + 8 + uVar11 * 0x10) = puVar6;
LAB_000d1b61:
  *param_2 = (longlong)puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

