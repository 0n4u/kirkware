/* Ghidra decompilation of payload RVA 0x3AC30.
   Recorded boundary 232 bytes; Ghidra body 232 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0003ac30(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if (0x7ffffffffffffff < param_2) {
    FUN_00021f50();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  lVar4 = *param_1;
  uVar3 = param_1[2] - lVar4 >> 5;
  if (0x7ffffffffffffff - (uVar3 >> 1) < uVar3) {
    uVar3 = 0x7ffffffffffffff;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    if (uVar3 < param_2) {
      uVar3 = param_2;
    }
  }
  if (lVar4 != 0) {
    lVar1 = param_1[1];
    for (; lVar4 != lVar1; lVar4 = lVar4 + 0x20) {
      FUN_00010ce0(lVar4);
    }
    FUN_0002ad30(param_1,*param_1,param_1[2] - *param_1 >> 5);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (0x7ffffffffffffff < uVar3) {
    FUN_00005b10();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  lVar4 = FUN_000108e0(uVar3 * 0x20);
  *param_1 = lVar4;
  param_1[1] = lVar4;
  param_1[2] = lVar4 + uVar3 * 0x20;
  return;
}

