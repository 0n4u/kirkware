/* Ghidra decompilation of payload RVA 0x88990.
   Recorded boundary 317 bytes; Ghidra body 317 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong *
FUN_00088990(longlong *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
            undefined2 param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined2 *puVar11;
  
  lVar2 = param_1[2];
  uVar10 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar2 < param_2) {
    FUN_00005ce0();
    pcVar4 = (code *)swi(3);
    plVar6 = (longlong *)(*pcVar4)();
    return plVar6;
  }
  uVar3 = param_1[3];
  uVar9 = lVar2 + param_2 | 7;
  if ((uVar9 < 0x7fffffffffffffff) && (uVar3 <= 0x7ffffffffffffffe - (uVar3 >> 1))) {
    uVar1 = uVar3 + (uVar3 >> 1);
    uVar10 = uVar9;
    if (uVar9 < uVar1) {
      uVar10 = uVar1;
    }
    uVar9 = uVar10 + 1;
    if (0x7fffffffffffffff < uVar9) {
      FUN_00005b10();
      pcVar4 = (code *)swi(3);
      plVar6 = (longlong *)(*pcVar4)();
      return plVar6;
    }
  }
  else {
    uVar9 = 0x7fffffffffffffff;
  }
  lVar5 = FUN_000108e0(uVar9 * 2);
  param_1[3] = uVar10;
  param_1[2] = lVar2 + param_2;
  puVar11 = (undefined2 *)(lVar2 * 2 + lVar5);
  if (uVar3 < 8) {
    FUN_0056b4d0(lVar5,param_1);
    lVar8 = param_4;
    if (param_4 != 0) {
      for (; lVar8 != 0; lVar8 = lVar8 + -1) {
        *puVar11 = param_5;
        puVar11 = puVar11 + 1;
      }
    }
    *(undefined2 *)(lVar5 + (lVar2 + param_4) * 2) = 0;
  }
  else {
    lVar8 = *param_1;
    FUN_0056b4d0(lVar5,lVar8);
    lVar7 = param_4;
    if (param_4 != 0) {
      for (; lVar7 != 0; lVar7 = lVar7 + -1) {
        *puVar11 = param_5;
        puVar11 = puVar11 + 1;
      }
    }
    *(undefined2 *)(lVar5 + (lVar2 + param_4) * 2) = 0;
    FUN_00088d00(param_1,lVar8,uVar3);
  }
  *param_1 = lVar5;
  return param_1;
}

