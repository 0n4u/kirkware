/* Ghidra decompilation of payload RVA 0x8CD50.
   Recorded boundary 141 bytes; Ghidra body 141 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_0008cd50(longlong *param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar4 = param_3 - param_2;
  if (uVar4 != 0) {
    if (0x7fffffffffffffff < uVar4) {
      FUN_00021f50();
      pcVar1 = (code *)swi(3);
      plVar3 = (longlong *)(*pcVar1)();
      return plVar3;
    }
    lVar2 = FUN_000108e0(uVar4);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + uVar4;
    FUN_0056b4d0(lVar2,param_2,uVar4);
    param_1[1] = uVar4 + lVar2;
  }
  return param_1;
}

