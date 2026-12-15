/* Ghidra decompilation of payload RVA 0x854D0.
   Recorded boundary 281 bytes; Ghidra body 281 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_000854d0(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = param_1[3];
  if (uVar2 < param_3) {
    uVar7 = 0x7ffffffffffffffe;
    if (0x7ffffffffffffffe < param_3) {
      FUN_00005ce0();
      pcVar3 = (code *)swi(3);
      plVar5 = (longlong *)(*pcVar3)();
      return plVar5;
    }
    uVar6 = param_3 | 7;
    if ((uVar6 < 0x7fffffffffffffff) && (uVar2 <= 0x7ffffffffffffffe - (uVar2 >> 1))) {
      uVar1 = uVar2 + (uVar2 >> 1);
      uVar7 = uVar6;
      if (uVar6 < uVar1) {
        uVar7 = uVar1;
      }
      uVar6 = uVar7 + 1;
      if (0x7fffffffffffffff < uVar6) {
        FUN_00005b10();
        pcVar3 = (code *)swi(3);
        plVar5 = (longlong *)(*pcVar3)();
        return plVar5;
      }
    }
    else {
      uVar6 = 0x7fffffffffffffff;
    }
    lVar4 = FUN_000108e0(uVar6 * 2);
    param_1[3] = uVar7;
    param_1[2] = param_3;
    FUN_0056b4d0(lVar4,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + lVar4) = 0;
    if (7 < uVar2) {
      FUN_00088d00(param_1,*param_1,uVar2);
    }
    *param_1 = lVar4;
  }
  else {
    plVar5 = param_1;
    if (7 < uVar2) {
      plVar5 = (longlong *)*param_1;
    }
    param_1[2] = param_3;
    FUN_0056b4d0(plVar5,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + (longlong)plVar5) = 0;
  }
  return param_1;
}

