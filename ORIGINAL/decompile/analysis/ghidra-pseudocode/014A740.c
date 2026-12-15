/* Ghidra decompilation of payload RVA 0x14A740.
   Recorded boundary 353 bytes; Ghidra body 353 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_0014a740(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 != (undefined8 *)param_1[2]) {
    *puVar8 = *param_2;
    *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(param_2 + 1);
    lVar6 = param_1[1];
    param_1[1] = lVar6 + 0xc;
    return lVar6;
  }
  lVar6 = (longlong)puVar8 - *param_1;
  lVar6 = lVar6 / 6 + (lVar6 >> 0x3f);
  lVar6 = (lVar6 >> 1) - (lVar6 >> 0x3f);
  if (lVar6 == 0x1555555555555555) {
    FUN_00021f50();
    pcVar3 = (code *)swi(3);
    lVar6 = (*pcVar3)();
    return lVar6;
  }
  uVar9 = (param_1[2] - *param_1 >> 2) * -0x5555555555555555;
  uVar1 = lVar6 + 1;
  uVar4 = 0x1555555555555555 - (uVar9 >> 1);
  if (uVar9 < uVar4 || uVar9 - uVar4 == 0) {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar4 = uVar1;
    if (uVar1 <= uVar9) {
      uVar4 = uVar9;
    }
    if (0x1555555555555555 < uVar4) {
      FUN_00005b10();
      pcVar3 = (code *)swi(3);
      lVar6 = (*pcVar3)();
      return lVar6;
    }
  }
  else {
    uVar4 = 0x1555555555555555;
  }
  lVar5 = FUN_000108e0(uVar4 * 0xc);
  *(undefined8 *)(lVar5 + lVar6 * 0xc) = *param_2;
  lVar6 = lVar5 + lVar6 * 0xc;
  *(undefined4 *)(lVar6 + 8) = *(undefined4 *)(param_2 + 1);
  puVar2 = (undefined8 *)*param_1;
  if (puVar8 == (undefined8 *)param_1[1]) {
    lVar10 = param_1[1] - (longlong)puVar2;
    lVar7 = lVar5;
    puVar8 = puVar2;
  }
  else {
    FUN_0056b4d0(lVar5,puVar2,(longlong)puVar8 - (longlong)puVar2);
    lVar7 = lVar6 + 0xc;
    lVar10 = param_1[1] - (longlong)puVar8;
  }
  FUN_0056b4d0(lVar7,puVar8,lVar10);
  FUN_0014ad20(param_1,lVar5,uVar1,uVar4);
  return lVar6;
}

