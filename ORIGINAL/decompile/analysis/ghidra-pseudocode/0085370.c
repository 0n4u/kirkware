/* Ghidra decompilation of payload RVA 0x85370.
   Recorded boundary 337 bytes; Ghidra body 337 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00085370(longlong *param_1,undefined2 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    if (7 < uVar3) {
      param_1 = (longlong *)*param_1;
    }
    *(undefined2 *)((longlong)param_1 + uVar2 * 2) = param_2;
    *(undefined2 *)((longlong)param_1 + uVar2 * 2 + 2) = 0;
    return;
  }
  uVar9 = 0x7ffffffffffffffe;
  if (uVar2 == 0x7ffffffffffffffe) {
    FUN_00005ce0();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  uVar8 = uVar2 + 1 | 7;
  if ((uVar8 < 0x7fffffffffffffff) && (uVar3 <= 0x7ffffffffffffffe - (uVar3 >> 1))) {
    uVar1 = uVar3 + (uVar3 >> 1);
    uVar9 = uVar8;
    if (uVar8 < uVar1) {
      uVar9 = uVar1;
    }
    uVar8 = uVar9 + 1;
    if (0x7fffffffffffffff < uVar8) {
      FUN_00005b10();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  else {
    uVar8 = 0x7fffffffffffffff;
  }
  lVar7 = FUN_000108e0(uVar8 * 2);
  lVar6 = uVar2 * 2;
  param_1[2] = uVar2 + 1;
  param_1[3] = uVar9;
  if (uVar3 < 8) {
    FUN_0056b4d0(lVar7,param_1,lVar6);
    *(undefined2 *)(lVar6 + lVar7) = param_2;
    *(undefined2 *)(lVar6 + 2 + lVar7) = 0;
  }
  else {
    lVar4 = *param_1;
    FUN_0056b4d0(lVar7,lVar4,lVar6);
    *(undefined2 *)(lVar6 + lVar7) = param_2;
    *(undefined2 *)(lVar6 + 2 + lVar7) = 0;
    FUN_00088d00(param_1,lVar4,uVar3);
  }
  *param_1 = lVar7;
  return;
}

