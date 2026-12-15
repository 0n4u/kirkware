/* Ghidra decompilation of payload RVA 0x3A230.
   Recorded boundary 438 bytes; Ghidra body 438 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_0003a230(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  
  lVar7 = *param_1;
  lVar10 = (param_2 - lVar7) / 6 + (param_2 - lVar7 >> 0x3f);
  lVar11 = (param_1[1] - lVar7 >> 3) * -0x5555555555555555;
  lVar10 = (lVar10 >> 2) - (lVar10 >> 0x3f);
  if (lVar11 == 0xaaaaaaaaaaaaaaa) {
    FUN_00021f50();
    pcVar2 = (code *)swi(3);
    lVar7 = (*pcVar2)();
    return lVar7;
  }
  uVar12 = lVar11 + 1;
  uVar8 = (param_1[2] - lVar7 >> 3) * -0x5555555555555555;
  uVar6 = 0xaaaaaaaaaaaaaaa - (uVar8 >> 1);
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar6 = uVar12;
    if (uVar12 <= uVar8) {
      uVar6 = uVar8;
    }
    if (0xaaaaaaaaaaaaaaa < uVar6) {
      FUN_00005b10();
      pcVar2 = (code *)swi(3);
      lVar7 = (*pcVar2)();
      return lVar7;
    }
  }
  else {
    uVar6 = 0xaaaaaaaaaaaaaaa;
  }
  lVar11 = FUN_000108e0(uVar6 * 0x18);
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  puVar1 = (undefined4 *)(lVar11 + lVar10 * 0x18);
  *puVar1 = *param_3;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  lVar7 = lVar11 + lVar10 * 0x18;
  *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(param_3 + 4);
  lVar10 = *param_1;
  if (param_2 == param_1[1]) {
    lVar13 = param_1[1] - lVar10;
    lVar9 = lVar11;
    param_2 = lVar10;
  }
  else {
    FUN_0056b4d0(lVar11,lVar10,param_2 - lVar10);
    lVar9 = lVar7 + 0x18;
    lVar13 = param_1[1] - param_2;
  }
  FUN_0056b4d0(lVar9,param_2,lVar13);
  lVar10 = *param_1;
  if (lVar10 != 0) {
    lVar9 = lVar10;
    if ((0xfff < (ulonglong)((param_1[2] - lVar10 >> 3) * 8)) &&
       (lVar9 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar9) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      lVar7 = (*pcVar2)();
      return lVar7;
    }
    FUN_0049c290(lVar9);
  }
  *param_1 = lVar11;
  param_1[1] = lVar11 + uVar12 * 0x18;
  param_1[2] = uVar6 * 0x18 + lVar11;
  return lVar7;
}

