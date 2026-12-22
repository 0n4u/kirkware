/* Ghidra decompilation of payload RVA 0x87450.
   Recorded boundary 327 bytes; Ghidra body 327 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong *
FUN_00087450(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
            longlong param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined2 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  lVar4 = param_1[2];
  uVar10 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar4 < param_2) {
    FUN_00005ce0();
    pcVar6 = (code *)swi(3);
    plVar8 = (longlong *)(*pcVar6)();
    return plVar8;
  }
  uVar5 = param_1[3];
  uVar9 = lVar4 + param_2 | 7;
  if ((uVar9 < 0x7fffffffffffffff) && (uVar5 <= 0x7ffffffffffffffe - (uVar5 >> 1))) {
    uVar1 = uVar5 + (uVar5 >> 1);
    uVar10 = uVar9;
    if (uVar9 < uVar1) {
      uVar10 = uVar1;
    }
    uVar9 = uVar10 + 1;
    if (0x7fffffffffffffff < uVar9) {
      FUN_00005b10();
      pcVar6 = (code *)swi(3);
      plVar8 = (longlong *)(*pcVar6)();
      return plVar8;
    }
  }
  else {
    uVar9 = 0x7fffffffffffffff;
  }
  lVar7 = FUN_000108e0(uVar9 * 2);
  param_1[2] = lVar4 + param_2;
  param_1[3] = uVar10;
  lVar2 = lVar4 * 2 + lVar7;
  puVar3 = (undefined2 *)(lVar7 + (param_5 + lVar4) * 2);
  if (uVar5 < 8) {
    FUN_0056b4d0(lVar7,param_1);
    FUN_0056b4d0(lVar2,param_4,param_5 * 2);
    *puVar3 = 0;
  }
  else {
    lVar4 = *param_1;
    FUN_0056b4d0(lVar7,lVar4);
    FUN_0056b4d0(lVar2,param_4,param_5 * 2);
    *puVar3 = 0;
    FUN_00088d00(param_1,lVar4,uVar5);
  }
  *param_1 = lVar7;
  return param_1;
}

