/* Ghidra decompilation of payload RVA 0x2EBB40.
   Recorded boundary 384 bytes; Ghidra body 384 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_002ebb40(undefined8 param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined *puStack_58;
  longlong lStack_50;
  ulonglong uStack_48;
  longlong lStack_40;
  longlong lStack_38;
  
  uVar10 = param_2 - _DAT_007d5fa0;
  lVar4 = _DAT_007d5fa8 - _DAT_007d5fa0 >> 6;
  if (lVar4 == 0x3ffffffffffffff) {
    FUN_00021f50();
    pcVar3 = (code *)swi(3);
    lVar4 = (*pcVar3)();
    return lVar4;
  }
  uVar1 = lVar4 + 1;
  uVar7 = _DAT_007d5fb0 - _DAT_007d5fa0 >> 6;
  if (0x3ffffffffffffff - (uVar7 >> 1) < uVar7) {
    uVar9 = 0x3ffffffffffffff;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar9 = uVar1;
    if (uVar1 <= uVar7) {
      uVar9 = uVar7;
    }
    if (0x3ffffffffffffff < uVar9) {
      FUN_00005b10();
      pcVar3 = (code *)swi(3);
      lVar4 = (*pcVar3)();
      return lVar4;
    }
  }
  lVar5 = FUN_000108e0(uVar9 << 6);
  lVar11 = (uVar10 & 0xffffffffffffffc0) + lVar5;
  lVar4 = lVar11 + 0x40;
  puStack_58 = &DAT_007d5fa0;
  *(undefined8 *)(lVar11 + 0x38) = 0;
  puVar2 = *(undefined8 **)(param_3 + 0x38);
  lStack_50 = lVar5;
  uStack_48 = uVar9;
  lStack_38 = lVar4;
  if (puVar2 != (undefined8 *)0x0) {
    lStack_40 = lVar4;
    uVar6 = (**(code **)*puVar2)(puVar2,lVar11);
    *(undefined8 *)(lVar11 + 0x38) = uVar6;
  }
  lVar8 = _DAT_007d5fa0;
  lVar12 = lVar5;
  lStack_40 = lVar11;
  if (param_2 != _DAT_007d5fa8) {
    FUN_00281e80(_DAT_007d5fa0,param_2,lVar5);
    lVar8 = param_2;
    lVar12 = lVar4;
    lStack_40 = lVar5;
  }
  FUN_00281e80(lVar8,_DAT_007d5fa8,lVar12);
  lStack_50 = 0;
  FUN_00281fc0(&DAT_007d5fa0,lVar5,uVar1,uVar9);
  FUN_00281f10(&puStack_58);
  return lVar11;
}

