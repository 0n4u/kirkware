/* Ghidra decompilation of payload RVA 0xD1DF0.
   Recorded boundary 545 bytes; Ghidra body 545 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_000d1df0(float *param_1,undefined8 *param_2,byte *param_3)

{
  float *pfVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  float fVar11;
  
  uVar9 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
            0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
          0x100000001b3;
  puVar7 = *(undefined8 **)
            (*(longlong *)(param_1 + 6) + 8 + (uVar9 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
  pfVar1 = param_1 + 2;
  puVar10 = *(undefined8 **)pfVar1;
  if (puVar7 != puVar10) {
    iVar2 = *(int *)(puVar7 + 2);
    puVar10 = puVar7;
    while( true ) {
      if (*(int *)param_3 == iVar2) {
        *param_2 = puVar10;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar10 ==
          *(undefined8 **)
           (*(longlong *)(param_1 + 6) + (uVar9 & *(ulonglong *)(param_1 + 0xc)) * 0x10)) break;
      puVar10 = (undefined8 *)puVar10[1];
      iVar2 = *(int *)(puVar10 + 2);
    }
  }
  if (*(longlong *)(param_1 + 4) == 0xaaaaaaaaaaaaaaa) {
    FUN_0049d640(0x643928);
    pcVar6 = (code *)swi(3);
    puVar7 = (undefined8 *)(*pcVar6)();
    return puVar7;
  }
  puVar7 = (undefined8 *)FUN_0049bee4(0x18);
  *(undefined4 *)(puVar7 + 2) = *(undefined4 *)param_3;
  *(undefined1 *)((longlong)puVar7 + 0x14) = 0;
  fVar11 = (float)(*(longlong *)(param_1 + 4) + 1) / (float)*(ulonglong *)(param_1 + 0xe);
  if (*param_1 <= fVar11 && fVar11 != *param_1) {
    uVar8 = FUN_0002b390(param_1);
    FUN_00021f70(param_1,uVar8);
    puVar3 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10);
    puVar10 = *(undefined8 **)pfVar1;
    if (puVar3 != puVar10) {
      iVar2 = *(int *)(puVar3 + 2);
      puVar10 = puVar3;
      while (*(int *)(puVar7 + 2) != iVar2) {
        if (puVar10 ==
            *(undefined8 **)
             (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar9) * 0x10))
        goto LAB_000d1fa8;
        puVar10 = (undefined8 *)puVar10[1];
        iVar2 = *(int *)(puVar10 + 2);
      }
      puVar10 = (undefined8 *)*puVar10;
    }
  }
LAB_000d1fa8:
  puVar3 = (undefined8 *)puVar10[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar7 = puVar10;
  puVar7[1] = puVar3;
  *puVar3 = puVar7;
  puVar10[1] = puVar7;
  uVar9 = *(ulonglong *)(param_1 + 0xc) & uVar9;
  lVar4 = *(longlong *)(param_1 + 6);
  puVar5 = *(undefined8 **)(lVar4 + uVar9 * 0x10);
  if (puVar5 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar4 + uVar9 * 0x10) = puVar7;
  }
  else {
    if (puVar5 == puVar10) {
      *(undefined8 **)(lVar4 + uVar9 * 0x10) = puVar7;
      goto LAB_000d1ff8;
    }
    if (*(undefined8 **)(lVar4 + 8 + uVar9 * 0x10) != puVar3) goto LAB_000d1ff8;
  }
  *(undefined8 **)(lVar4 + 8 + uVar9 * 0x10) = puVar7;
LAB_000d1ff8:
  *param_2 = puVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

