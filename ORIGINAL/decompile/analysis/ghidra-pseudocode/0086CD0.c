/* Ghidra decompilation of payload RVA 0x86CD0.
   Recorded boundary 232 bytes; Ghidra body 232 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00086cd0(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (0x7ffffffffffffffe < param_3) {
    FUN_00005ce0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_3 < 8) {
    param_1[2] = param_3;
    param_1[3] = 7;
    FUN_0056b4d0(param_1,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + (longlong)param_1) = 0;
  }
  else {
    uVar2 = param_3 | 7;
    if (uVar2 < 0x7fffffffffffffff) {
      if (uVar2 < 10) {
        uVar2 = 10;
      }
      uVar4 = uVar2 + 1;
      if (0x7fffffffffffffff < uVar4) {
        FUN_00005b10();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    else {
      uVar4 = 0x7fffffffffffffff;
      uVar2 = 0x7ffffffffffffffe;
    }
    lVar3 = FUN_000108e0(uVar4 * 2);
    param_1[2] = param_3;
    *param_1 = lVar3;
    param_1[3] = uVar2;
    FUN_0056b4d0(lVar3,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + lVar3) = 0;
  }
  return;
}

