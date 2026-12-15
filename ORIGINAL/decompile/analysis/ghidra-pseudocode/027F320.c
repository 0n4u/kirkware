/* Ghidra decompilation of payload RVA 0x27F320.
   Recorded boundary 458 bytes; Ghidra body 458 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 * FUN_0027f320(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  longlong *plStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_38;
  
  lVar12 = *param_1;
  lVar5 = (param_2 - lVar12) / 0x28;
  lVar11 = (param_1[1] - lVar12) / 0x28;
  if (lVar11 == 0x666666666666666) {
    FUN_00021f50();
    pcVar4 = (code *)swi(3);
    puVar10 = (undefined4 *)(*pcVar4)();
    return puVar10;
  }
  uVar1 = lVar11 + 1;
  uVar3 = (param_1[2] - lVar12) / 0x28;
  if (0x666666666666666 - (uVar3 >> 1) < uVar3) {
    uVar13 = 0x666666666666666;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar13 = uVar1;
    if (uVar1 <= uVar3) {
      uVar13 = uVar3;
    }
    if (0x666666666666666 < uVar13) {
      FUN_00005b10();
      pcVar4 = (code *)swi(3);
      puVar10 = (undefined4 *)(*pcVar4)();
      return puVar10;
    }
  }
  puVar9 = (undefined4 *)FUN_000108e0(uVar13 * 0x28);
  *(undefined8 *)(puVar9 + lVar5 * 10) = 0;
  *(undefined8 *)((longlong)(puVar9 + lVar5 * 10) + 8) = 0;
  *(undefined8 *)(puVar9 + lVar5 * 10 + 4) = 0;
  puVar2 = puVar9 + lVar5 * 10;
  *(undefined8 *)(puVar2 + 6) = 0;
  puVar10 = puVar2 + 10;
  uVar6 = param_3[1];
  uVar7 = param_3[2];
  uVar8 = param_3[3];
  *puVar2 = *param_3;
  puVar2[1] = uVar6;
  puVar2[2] = uVar7;
  puVar2[3] = uVar8;
  uVar6 = param_3[5];
  uVar7 = param_3[6];
  uVar8 = param_3[7];
  puVar2[4] = param_3[4];
  puVar2[5] = uVar6;
  puVar2[6] = uVar7;
  puVar2[7] = uVar8;
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  puVar2[8] = param_3[8];
  lVar12 = param_1[1];
  lVar11 = *param_1;
  puVar14 = puVar9;
  plStack_58 = param_1;
  uStack_48 = uVar13;
  puStack_40 = puVar2;
  puStack_38 = puVar10;
  if (param_2 != lVar12) {
    FUN_001f3b40(*param_1,param_2,puVar9);
    lVar12 = param_1[1];
    lVar11 = param_2;
    puVar14 = puVar10;
    puStack_40 = puVar9;
  }
  FUN_001f3b40(lVar11,lVar12,puVar14);
  uStack_50 = 0;
  FUN_0027f650(param_1,puVar9,uVar1,uVar13);
  FUN_0027f5b0(&plStack_58);
  return puVar2;
}

