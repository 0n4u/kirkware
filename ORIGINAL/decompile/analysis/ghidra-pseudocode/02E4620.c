/* Ghidra decompilation of payload RVA 0x2E4620.
   Recorded boundary 90 bytes; Ghidra body 90 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_002e4620(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong in_RAX;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined *puStack_58;
  longlong lStack_50;
  ulonglong uStack_48;
  longlong lStack_40;
  longlong lStack_38;
  undefined8 uStack_30;
  
  lVar7 = _DAT_007d5fa8;
  if (_DAT_007d5fa8 != _DAT_007d5fb0) {
    *(undefined8 *)(_DAT_007d5fa8 + 0x38) = 0;
    puVar2 = *(undefined8 **)(param_2 + 0x38);
    if (puVar2 != (undefined8 *)0x0) {
      uStack_30 = 0x2e4658;
      in_RAX = (**(code **)*puVar2)(puVar2,lVar7);
      *(longlong *)(lVar7 + 0x38) = in_RAX;
    }
    _DAT_007d5fa8 = _DAT_007d5fa8 + 0x40;
    return in_RAX;
  }
  uVar11 = _DAT_007d5fa8 - _DAT_007d5fa0;
  lVar4 = _DAT_007d5fa8 - _DAT_007d5fa0 >> 6;
  if (lVar4 == 0x3ffffffffffffff) {
    FUN_00021f50();
    pcVar3 = (code *)swi(3);
    lVar7 = (*pcVar3)();
    return lVar7;
  }
  uVar1 = lVar4 + 1;
  uVar8 = _DAT_007d5fb0 - _DAT_007d5fa0 >> 6;
  if (0x3ffffffffffffff - (uVar8 >> 1) < uVar8) {
    uVar10 = 0x3ffffffffffffff;
  }
  else {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar10 = uVar1;
    if (uVar1 <= uVar8) {
      uVar10 = uVar8;
    }
    if (0x3ffffffffffffff < uVar10) {
      FUN_00005b10();
      pcVar3 = (code *)swi(3);
      lVar7 = (*pcVar3)();
      return lVar7;
    }
  }
  lVar5 = FUN_000108e0(uVar10 << 6);
  lVar12 = (uVar11 & 0xffffffffffffffc0) + lVar5;
  lVar4 = lVar12 + 0x40;
  puStack_58 = &DAT_007d5fa0;
  *(undefined8 *)(lVar12 + 0x38) = 0;
  puVar2 = *(undefined8 **)(param_2 + 0x38);
  lStack_50 = lVar5;
  uStack_48 = uVar10;
  lStack_38 = lVar4;
  if (puVar2 != (undefined8 *)0x0) {
    lStack_40 = lVar4;
    uVar6 = (**(code **)*puVar2)(puVar2,lVar12);
    *(undefined8 *)(lVar12 + 0x38) = uVar6;
  }
  lVar9 = _DAT_007d5fa0;
  lVar13 = lVar5;
  lStack_40 = lVar12;
  if (lVar7 != _DAT_007d5fa8) {
    FUN_00281e80(_DAT_007d5fa0,lVar7,lVar5);
    lVar9 = lVar7;
    lVar13 = lVar4;
    lStack_40 = lVar5;
  }
  FUN_00281e80(lVar9,_DAT_007d5fa8,lVar13);
  lStack_50 = 0;
  FUN_00281fc0(&DAT_007d5fa0,lVar5,uVar1,uVar10);
  FUN_00281f10(&puStack_58);
  return lVar12;
}

