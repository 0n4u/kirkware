/* Ghidra decompilation of payload RVA 0x347710.
   Recorded boundary 379 bytes; Ghidra body 379 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00347710(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plStack_58;
  longlong lStack_50;
  ulonglong uStack_48;
  longlong lStack_40;
  longlong lStack_38;
  
  lVar5 = *param_1;
  lVar3 = param_1[1] - lVar5 >> 6;
  if (lVar3 == 0x3ffffffffffffff) {
    FUN_00021f50();
    pcVar2 = (code *)swi(3);
    lVar5 = (*pcVar2)();
    return lVar5;
  }
  uVar1 = lVar3 + 1;
  uVar6 = param_1[2] - lVar5 >> 6;
  if (0x3ffffffffffffff - (uVar6 >> 1) < uVar6) {
    uVar8 = 0x3ffffffffffffff;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar8 = uVar1;
    if (uVar1 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x3ffffffffffffff < uVar8) {
      FUN_00005b10();
      pcVar2 = (code *)swi(3);
      lVar5 = (*pcVar2)();
      return lVar5;
    }
  }
  lVar4 = FUN_000108e0(uVar8 << 6);
  lVar10 = (param_2 - lVar5 & 0xffffffffffffffc0U) + lVar4;
  lVar5 = lVar10 + 0x40;
  plStack_58 = param_1;
  lStack_50 = lVar4;
  uStack_48 = uVar8;
  lStack_40 = lVar5;
  lStack_38 = lVar5;
  FUN_0000f400(lVar10,param_3);
  *(undefined8 *)(lVar10 + 0x20) = 0;
  *(undefined8 *)(lVar10 + 0x28) = 0;
  *(undefined8 *)(lVar10 + 0x30) = 0;
  *(undefined8 *)(lVar10 + 0x38) = 0;
  FUN_0000ca90((undefined8 *)(lVar10 + 0x20),&DAT_00660058,6);
  lVar3 = param_1[1];
  lVar7 = *param_1;
  lVar9 = lVar4;
  lStack_40 = lVar10;
  if (param_2 != lVar3) {
    FUN_0010e680(*param_1,param_2,lVar4);
    lVar3 = param_1[1];
    lVar7 = param_2;
    lVar9 = lVar5;
    lStack_40 = lVar4;
  }
  FUN_0010e680(lVar7,lVar3,lVar9);
  lStack_50 = 0;
  FUN_00110120(param_1,lVar4,uVar1,uVar8);
  FUN_00110080(&plStack_58);
  return lVar10;
}

