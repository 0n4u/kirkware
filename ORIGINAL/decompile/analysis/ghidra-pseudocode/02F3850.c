/* Ghidra decompilation of payload RVA 0x2F3850.
   Recorded boundary 446 bytes; Ghidra body 446 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_002f3850(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  uVar7 = 1;
  if (uVar2 != 0) {
    uVar7 = uVar2;
  }
  for (; (uVar7 == uVar2 || (uVar7 < 8)); uVar7 = uVar7 * 2) {
    if (0x3ffffffffffffff - uVar7 < uVar7) {
      FUN_000153c0();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  uVar2 = *(ulonglong *)(param_1 + 0x18);
  if (0x1fffffffffffffff < uVar7) {
    FUN_00005b10();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  lVar4 = FUN_000108e0(uVar7 * 8);
  lVar1 = uVar2 * 8;
  uVar5 = uVar7 >> 1;
  for (; uVar7 <= uVar5; uVar7 = uVar7 * 2) {
  }
  uVar7 = uVar7 - *(longlong *)(param_1 + 0x10);
  lVar6 = *(longlong *)(param_1 + 8) + lVar1;
  lVar8 = (*(longlong *)(param_1 + 0x10) * 8 - lVar6) + *(longlong *)(param_1 + 8);
  FUN_0056b4d0(lVar1 + lVar4,lVar6,lVar8);
  lVar8 = lVar1 + lVar4 + lVar8;
  if (uVar7 < uVar2) {
    lVar9 = uVar7 * 8;
    FUN_0056b4d0(lVar8,*(undefined8 *)(param_1 + 8),lVar9);
    lVar6 = lVar9 + *(longlong *)(param_1 + 8);
    lVar1 = (*(longlong *)(param_1 + 8) - lVar6) + lVar1;
    FUN_0056b4d0(lVar4,lVar6,lVar1);
    lVar6 = lVar1 + lVar4;
  }
  else {
    FUN_0056b4d0(lVar8,*(undefined8 *)(param_1 + 8),lVar1);
    FUN_0056b110(lVar1 + lVar8,0,(uVar7 - uVar2) * 8);
    lVar6 = lVar4;
    lVar9 = lVar1;
  }
  FUN_0056b110(lVar6,0,lVar9);
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    lVar6 = lVar1;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar6 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar6) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_0049c290(lVar6);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar7;
  *(longlong *)(param_1 + 8) = lVar4;
  return;
}

