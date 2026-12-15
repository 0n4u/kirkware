/* Ghidra decompilation of payload RVA 0x226820.
   Recorded boundary 393 bytes; Ghidra body 393 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00226820(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar1 = param_1[1];
  lVar4 = *param_1;
  uVar7 = lVar1 - lVar4 >> 1;
  if (param_2 < uVar7) {
    param_1[1] = lVar4 + param_2 * 2;
    return;
  }
  if (uVar7 < param_2) {
    uVar5 = param_1[2] - lVar4 >> 1;
    if (param_2 <= uVar5) {
      lVar4 = (param_2 - uVar7) * 2;
      FUN_0056b110(lVar1,0,lVar4);
      param_1[1] = lVar4 + lVar1;
      return;
    }
    if (0x7fffffffffffffff < param_2) {
      FUN_00021f50();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
      uVar3 = 0x7fffffffffffffff;
    }
    else {
      uVar5 = uVar5 + (uVar5 >> 1);
      uVar3 = param_2;
      if ((param_2 <= uVar5) && (uVar3 = uVar5, 0x7fffffffffffffff < uVar5)) {
        FUN_00005b10();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    lVar4 = FUN_000108e0(uVar3 * 2);
    FUN_0056b110(lVar4 + uVar7 * 2,0,(param_2 - uVar7) * 2);
    FUN_0056b4d0(lVar4,*param_1,param_1[1] - *param_1);
    lVar1 = *param_1;
    if (lVar1 != 0) {
      lVar6 = lVar1;
      if ((0xfff < (ulonglong)((param_1[2] - lVar1 >> 1) * 2)) &&
         (lVar6 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar6) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      FUN_0049c290(lVar6);
    }
    *param_1 = lVar4;
    param_1[1] = lVar4 + param_2 * 2;
    param_1[2] = uVar3 * 2 + lVar4;
  }
  return;
}

