/* Ghidra decompilation of payload RVA 0x36AD0.
   Recorded boundary 5 bytes; Ghidra body 5 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * thunk_FUN_000384d0(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined8 *puVar16;
  longlong *plStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  undefined8 *puStack_40;
  undefined8 *puStack_38;
  
  puVar10 = (undefined8 *)param_1[1];
  if (puVar10 != (undefined8 *)param_1[2]) {
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    uVar7 = param_2[1];
    *puVar10 = *param_2;
    puVar10[1] = uVar7;
    uVar7 = param_2[3];
    puVar10[2] = param_2[2];
    puVar10[3] = uVar7;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    puVar10 = (undefined8 *)param_1[1];
    param_1[1] = (longlong)(puVar10 + 4);
    return puVar10;
  }
  lVar15 = (longlong)puVar10 - *param_1 >> 5;
  if (lVar15 == 0x7ffffffffffffff) {
    FUN_00021f50();
    pcVar3 = (code *)swi(3);
    puVar10 = (undefined8 *)(*pcVar3)();
    return puVar10;
  }
  uVar11 = param_1[2] - *param_1 >> 5;
  uVar1 = lVar15 + 1;
  if (0x7ffffffffffffff - (uVar11 >> 1) < uVar11) {
    uVar14 = 0x7ffffffffffffff;
  }
  else {
    uVar11 = (uVar11 >> 1) + uVar11;
    uVar14 = uVar1;
    if (uVar1 <= uVar11) {
      uVar14 = uVar11;
    }
    if (0x7ffffffffffffff < uVar14) {
      FUN_00005b10();
      pcVar3 = (code *)swi(3);
      puVar10 = (undefined8 *)(*pcVar3)();
      return puVar10;
    }
  }
  puVar8 = (undefined8 *)FUN_000108e0(uVar14 << 5);
  puVar9 = puVar8 + lVar15 * 4;
  *puVar9 = 0;
  puVar9[1] = 0;
  puVar9[2] = 0;
  puVar2 = puVar9 + 4;
  puVar9[3] = 0;
  uVar4 = *(undefined4 *)((longlong)param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 1);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
  *(undefined4 *)puVar9 = *(undefined4 *)param_2;
  *(undefined4 *)((longlong)puVar9 + 4) = uVar4;
  *(undefined4 *)(puVar9 + 1) = uVar5;
  *(undefined4 *)((longlong)puVar9 + 0xc) = uVar6;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar5 = *(undefined4 *)(param_2 + 3);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)puVar9 + 0x14) = uVar4;
  *(undefined4 *)(puVar9 + 3) = uVar5;
  *(undefined4 *)((longlong)puVar9 + 0x1c) = uVar6;
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  puVar13 = (undefined8 *)param_1[1];
  puVar12 = (undefined8 *)*param_1;
  puVar16 = puVar8;
  plStack_58 = param_1;
  uStack_48 = uVar14;
  puStack_40 = puVar9;
  puStack_38 = puVar2;
  if (puVar10 != puVar13) {
    FUN_0002ae10(puVar12,puVar10,puVar8,param_1);
    puVar13 = (undefined8 *)param_1[1];
    puVar12 = puVar10;
    puVar16 = puVar2;
    puStack_40 = puVar8;
  }
  FUN_0002ae10(puVar12,puVar13,puVar16,param_1);
  uStack_50 = 0;
  FUN_0002afe0(param_1,puVar8,uVar1,uVar14);
  FUN_0002af40(&plStack_58);
  return puVar9;
}

