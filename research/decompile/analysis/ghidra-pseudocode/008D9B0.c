/* Ghidra decompilation of payload RVA 0x8D9B0.
   Recorded boundary 333 bytes; Ghidra body 333 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_0008d9b0(longlong *param_1,longlong *param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (param_1 != param_2) {
    lVar2 = *param_1;
    lVar4 = *param_2;
    uVar6 = param_1[2] - lVar2 >> 2;
    uVar5 = param_2[1] - lVar4 >> 2;
    if (uVar6 < uVar5) {
      if (0x3fffffffffffffff < uVar5) {
        FUN_00021f50();
        pcVar1 = (code *)swi(3);
        plVar3 = (longlong *)(*pcVar1)();
        return plVar3;
      }
      if (0x3fffffffffffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0x3fffffffffffffff;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
        if (uVar6 < uVar5) {
          uVar6 = uVar5;
        }
      }
      if (lVar2 != 0) {
        FUN_0002e7e0(param_1,lVar2);
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
      }
      if (0x3fffffffffffffff < uVar6) {
        FUN_00005b10();
        pcVar1 = (code *)swi(3);
        plVar3 = (longlong *)(*pcVar1)();
        return plVar3;
      }
      lVar2 = FUN_000108e0(uVar6 * 4);
      *param_1 = lVar2;
      param_1[1] = lVar2;
      param_1[2] = uVar6 * 4 + lVar2;
    }
    else {
      uVar6 = param_1[1] - lVar2 >> 2;
      if (uVar6 < uVar5) {
        FUN_0056b4d0(lVar2,lVar4,uVar6 * 4);
        lVar2 = param_1[1];
        lVar4 = uVar6 * 4 + lVar4;
        uVar5 = uVar5 - uVar6;
      }
    }
    FUN_0056b4d0(lVar2,lVar4,uVar5 * 4);
    param_1[1] = uVar5 * 4 + lVar2;
  }
  return param_1;
}

