/* Ghidra decompilation of payload RVA 0x347590.
   Recorded boundary 379 bytes; Ghidra body 379 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00347590(longlong *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plStack_68;
  longlong lStack_60;
  ulonglong uStack_58;
  longlong lStack_50;
  longlong lStack_48;
  
  lVar4 = *param_1;
  lVar3 = param_1[1] - lVar4 >> 6;
  if (lVar3 == 0x3ffffffffffffff) {
    FUN_00021f50();
    pcVar2 = (code *)swi(3);
    lVar4 = (*pcVar2)();
    return lVar4;
  }
  uVar1 = lVar3 + 1;
  uVar5 = param_1[2] - lVar4 >> 6;
  if (0x3ffffffffffffff - (uVar5 >> 1) < uVar5) {
    uVar7 = 0x3ffffffffffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar7 = uVar1;
    if (uVar1 <= uVar5) {
      uVar7 = uVar5;
    }
    if (0x3ffffffffffffff < uVar7) {
      FUN_00005b10();
      pcVar2 = (code *)swi(3);
      lVar4 = (*pcVar2)();
      return lVar4;
    }
  }
  lVar3 = FUN_000108e0(uVar7 << 6);
  lVar10 = (param_2 - lVar4 & 0xffffffffffffffc0U) + lVar3;
  lVar4 = lVar10 + 0x40;
  plStack_68 = param_1;
  lStack_60 = lVar3;
  uStack_58 = uVar7;
  lStack_50 = lVar4;
  lStack_48 = lVar4;
  FUN_0000f400(lVar10,param_3);
  *(undefined8 *)(lVar10 + 0x20) = 0;
  *(undefined8 *)(lVar10 + 0x28) = 0;
  *(undefined8 *)(lVar10 + 0x30) = 0;
  *(undefined8 *)(lVar10 + 0x38) = 0;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(char *)(lVar8 + param_4) != '\0');
  FUN_0000ca90((undefined8 *)(lVar10 + 0x20),param_4);
  lVar8 = param_1[1];
  lVar6 = *param_1;
  lVar9 = lVar3;
  lStack_50 = lVar10;
  if (param_2 != lVar8) {
    FUN_0010e680(*param_1,param_2,lVar3);
    lVar8 = param_1[1];
    lVar6 = param_2;
    lVar9 = lVar4;
    lStack_50 = lVar3;
  }
  FUN_0010e680(lVar6,lVar8,lVar9);
  lStack_60 = 0;
  FUN_00110120(param_1,lVar3,uVar1,uVar7);
  FUN_00110080(&plStack_68);
  return lVar10;
}

