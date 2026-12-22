/* Ghidra decompilation of payload RVA 0x4D040.
   Recorded boundary 284 bytes; Ghidra body 284 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0004d040(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  puVar6 = (undefined8 *)param_1[1];
  if (puVar6 != (undefined8 *)param_1[2]) {
    *puVar6 = *param_2;
    param_1[1] = param_1[1] + 8;
    return;
  }
  lVar8 = (longlong)puVar6 - *param_1 >> 3;
  if (lVar8 == 0x1fffffffffffffff) {
    FUN_00021f50();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar5 = param_1[2] - *param_1 >> 3;
  uVar1 = lVar8 + 1;
  if (0x1fffffffffffffff - (uVar5 >> 1) < uVar5) {
    uVar7 = 0x1fffffffffffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar7 = uVar1;
    if (uVar1 <= uVar5) {
      uVar7 = uVar5;
    }
    if (0x1fffffffffffffff < uVar7) {
      FUN_00005b10();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  lVar4 = FUN_000108e0(uVar7 * 8);
  *(undefined8 *)(lVar4 + lVar8 * 8) = *param_2;
  puVar2 = (undefined8 *)*param_1;
  if (puVar6 == (undefined8 *)param_1[1]) {
    lVar9 = param_1[1] - (longlong)puVar2;
    lVar8 = lVar4;
    puVar6 = puVar2;
  }
  else {
    FUN_0056b4d0(lVar4,puVar2,(longlong)puVar6 - (longlong)puVar2);
    lVar9 = param_1[1] - (longlong)puVar6;
    lVar8 = lVar4 + (lVar8 + 1) * 8;
  }
  FUN_0056b4d0(lVar8,puVar6,lVar9);
  lVar8 = *param_1;
  if (lVar8 != 0) {
    lVar9 = lVar8;
    if ((0xfff < (param_1[2] - lVar8 & 0xfffffffffffffff8U)) &&
       (lVar9 = *(longlong *)(lVar8 + -8), 0x1f < (lVar8 - lVar9) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_0049c290(lVar9);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4 + uVar1 * 8;
  param_1[2] = lVar4 + uVar7 * 8;
  return;
}

