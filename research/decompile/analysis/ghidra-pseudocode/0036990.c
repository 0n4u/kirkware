/* Ghidra decompilation of payload RVA 0x36990.
   Recorded boundary 42 bytes; Ghidra body 42 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00036990(longlong *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong in_RAX;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  
  puVar12 = (undefined8 *)param_1[1];
  if (puVar12 != (undefined8 *)param_1[2]) {
    uVar7 = param_2[1];
    *puVar12 = *param_2;
    puVar12[1] = uVar7;
    puVar12[2] = param_2[2];
    param_1[1] = param_1[1] + 0x18;
    return in_RAX;
  }
  lVar9 = *param_1;
  lVar11 = ((longlong)puVar12 - lVar9) / 6 + ((longlong)puVar12 - lVar9 >> 0x3f);
  lVar13 = (param_1[1] - lVar9 >> 3) * -0x5555555555555555;
  lVar11 = (lVar11 >> 2) - (lVar11 >> 0x3f);
  if (lVar13 == 0xaaaaaaaaaaaaaaa) {
    FUN_00021f50();
    pcVar3 = (code *)swi(3);
    lVar9 = (*pcVar3)();
    return lVar9;
  }
  uVar14 = lVar13 + 1;
  uVar10 = (param_1[2] - lVar9 >> 3) * -0x5555555555555555;
  uVar8 = 0xaaaaaaaaaaaaaaa - (uVar10 >> 1);
  if (uVar10 < uVar8 || uVar10 - uVar8 == 0) {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar8 = uVar14;
    if (uVar14 <= uVar10) {
      uVar8 = uVar10;
    }
    if (0xaaaaaaaaaaaaaaa < uVar8) {
      FUN_00005b10();
      pcVar3 = (code *)swi(3);
      lVar9 = (*pcVar3)();
      return lVar9;
    }
  }
  else {
    uVar8 = 0xaaaaaaaaaaaaaaa;
  }
  lVar13 = FUN_000108e0(uVar8 * 0x18);
  uVar4 = *(undefined4 *)((longlong)param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 1);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
  puVar1 = (undefined4 *)(lVar13 + lVar11 * 0x18);
  *puVar1 = *(undefined4 *)param_2;
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  lVar9 = lVar13 + lVar11 * 0x18;
  *(undefined8 *)(lVar9 + 0x10) = param_2[2];
  puVar2 = (undefined8 *)*param_1;
  if (puVar12 == (undefined8 *)param_1[1]) {
    lVar15 = param_1[1] - (longlong)puVar2;
    lVar11 = lVar13;
    puVar12 = puVar2;
  }
  else {
    FUN_0056b4d0(lVar13,puVar2,(longlong)puVar12 - (longlong)puVar2);
    lVar11 = lVar9 + 0x18;
    lVar15 = param_1[1] - (longlong)puVar12;
  }
  FUN_0056b4d0(lVar11,puVar12,lVar15);
  lVar11 = *param_1;
  if (lVar11 != 0) {
    lVar15 = lVar11;
    if ((0xfff < (ulonglong)((param_1[2] - lVar11 >> 3) * 8)) &&
       (lVar15 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar15) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      lVar9 = (*pcVar3)();
      return lVar9;
    }
    FUN_0049c290(lVar15);
  }
  *param_1 = lVar13;
  param_1[1] = lVar13 + uVar14 * 0x18;
  param_1[2] = uVar8 * 0x18 + lVar13;
  return lVar9;
}

