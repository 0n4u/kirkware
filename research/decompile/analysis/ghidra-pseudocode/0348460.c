/* Ghidra decompilation of payload RVA 0x348460.
   Recorded boundary 343 bytes; Ghidra body 343 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00348460(longlong param_1,longlong param_2,ulonglong param_3,longlong param_4)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar9 = (longlong)(param_3 - 1) >> 1;
  lVar7 = param_2;
  lVar6 = param_2;
  if (param_2 < lVar9) {
    do {
      lVar6 = (lVar7 * 2 + 2) * 0x40 + param_1;
      cVar4 = FUN_0002e140(lVar6,lVar6 + -0x40);
      lVar6 = lVar7 * 2 + 2 + ((longlong)cVar4 >> 0x3f);
      lVar7 = lVar7 * 0x40 + param_1;
      lVar8 = lVar6 * 0x40 + param_1;
      FUN_0001eb30(lVar7,lVar8);
      FUN_0001eb30(lVar7 + 0x20,lVar8 + 0x20);
      lVar7 = lVar6;
    } while (lVar6 < lVar9);
  }
  if ((lVar6 == lVar9) && ((param_3 & 1) == 0)) {
    lVar6 = lVar6 * 0x40 + param_1;
    FUN_0001eb30(lVar6,param_1 + -0x40 + param_3 * 0x40);
    FUN_0001eb30(lVar6 + 0x20,param_1 + -0x20 + param_3 * 0x40);
    lVar6 = param_3 - 1;
  }
  while (param_2 < lVar6) {
    lVar9 = lVar6 + -1 >> 1;
    lVar7 = lVar9 * 0x40 + param_1;
    cVar4 = FUN_0002e140(lVar7,param_4);
    if (-1 < cVar4) break;
    lVar6 = lVar6 * 0x40 + param_1;
    FUN_0001eb30(lVar6,lVar7);
    FUN_0001eb30(lVar6 + 0x20,lVar7 + 0x20);
    lVar6 = lVar9;
  }
  param_1 = lVar6 * 0x40 + param_1;
  FUN_0001eb30(param_1,param_4);
  plVar5 = (longlong *)(param_4 + 0x20);
  plVar1 = (longlong *)(param_1 + 0x20);
  if (plVar1 != plVar5) {
    if (0xf < *(ulonglong *)(param_1 + 0x38)) {
      lVar6 = *plVar1;
      lVar7 = lVar6;
      if ((0xfff < *(ulonglong *)(param_1 + 0x38) + 1) &&
         (lVar7 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar7) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        plVar5 = (longlong *)(*pcVar2)();
        return plVar5;
      }
      FUN_0049c290(lVar7);
    }
    *(undefined8 *)(param_1 + 0x38) = 0xf;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined1 *)plVar1 = 0;
    uVar3 = *(undefined8 *)(param_4 + 0x28);
    *plVar1 = *plVar5;
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    uVar3 = *(undefined8 *)(param_4 + 0x38);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_4 + 0x30);
    *(undefined8 *)(param_1 + 0x38) = uVar3;
    *(undefined1 *)plVar5 = 0;
    *(undefined8 *)(param_4 + 0x30) = 0;
    *(undefined8 *)(param_4 + 0x38) = 0xf;
  }
  return plVar1;
}

