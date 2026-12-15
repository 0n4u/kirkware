/* Ghidra decompilation of payload RVA 0xD16C0.
   Recorded boundary 601 bytes; Ghidra body 601 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_000d16c0(float *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  float fVar11;
  undefined8 *puStack_38;
  longlong lStack_30;
  
  puVar9 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar9 = (undefined8 *)*param_3;
  }
  uVar10 = 0xcbf29ce484222325;
  uVar8 = 0;
  if (param_3[2] != 0) {
    do {
      uVar10 = (uVar10 ^ *(byte *)((longlong)puVar9 + uVar8)) * 0x100000001b3;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulonglong)param_3[2]);
  }
  FUN_00010f60(param_1,&puStack_38,param_3,uVar10);
  if (lStack_30 != 0) {
    *param_2 = lStack_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 4) == 0x333333333333333) {
    FUN_0049d640(0x643928);
    pcVar3 = (code *)swi(3);
    plVar6 = (longlong *)(*pcVar3)();
    return plVar6;
  }
  puVar5 = (undefined8 *)FUN_0049bee4(0x50);
  FUN_0000f400(puVar5 + 2,param_3);
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0xf;
  *(undefined1 *)(puVar5 + 6) = 0;
  fVar11 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  puVar9 = puStack_38;
  if (*param_1 <= fVar11 && fVar11 != *param_1) {
    FUN_000116b0(param_1);
    puVar7 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10);
    puVar9 = *(undefined8 **)(param_1 + 2);
    if (puVar7 != *(undefined8 **)(param_1 + 2)) {
      puVar1 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar10) * 0x10);
      lVar2 = puVar5[4];
      puVar9 = puVar7;
      while( true ) {
        plVar6 = puVar9 + 2;
        if (0xf < (ulonglong)puVar9[5]) {
          plVar6 = (longlong *)*plVar6;
        }
        puVar7 = puVar5 + 2;
        if (0xf < (ulonglong)puVar5[5]) {
          puVar7 = (undefined8 *)puVar5[2];
        }
        if ((lVar2 == puVar9[4]) &&
           ((lVar2 == 0 || (iVar4 = FUN_0056bbf0(puVar7,plVar6,lVar2), iVar4 == 0)))) break;
        if (puVar9 == puVar1) goto LAB_000d1898;
        puVar9 = (undefined8 *)puVar9[1];
      }
      puVar9 = (undefined8 *)*puVar9;
    }
  }
LAB_000d1898:
  puVar7 = (undefined8 *)puVar9[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar5 = puVar9;
  puVar5[1] = puVar7;
  *puVar7 = puVar5;
  puVar9[1] = puVar5;
  uVar10 = *(ulonglong *)(param_1 + 0xc) & uVar10;
  lVar2 = *(longlong *)(param_1 + 6);
  puVar1 = *(undefined8 **)(lVar2 + uVar10 * 0x10);
  if (puVar1 == *(undefined8 **)(param_1 + 2)) {
    *(undefined8 **)(lVar2 + uVar10 * 0x10) = puVar5;
  }
  else {
    if (puVar1 == puVar9) {
      *(undefined8 **)(lVar2 + uVar10 * 0x10) = puVar5;
      goto LAB_000d18e2;
    }
    if (*(undefined8 **)(lVar2 + 8 + uVar10 * 0x10) != puVar7) goto LAB_000d18e2;
  }
  *(undefined8 **)(lVar2 + 8 + uVar10 * 0x10) = puVar5;
LAB_000d18e2:
  *param_2 = (longlong)puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

