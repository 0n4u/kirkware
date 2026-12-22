/* Ghidra decompilation of payload RVA 0x7B910.
   Recorded boundary 234 bytes; Ghidra body 234 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0007b910(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[2];
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0x7ffffffffffffffe < uVar1) {
    FUN_00005ce0();
    pcVar2 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar2)();
    return puVar5;
  }
  if (uVar1 < 8) {
    param_1[2] = uVar1;
    param_1[3] = 7;
    uVar4 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar4;
  }
  else {
    uVar3 = uVar1 | 7;
    if (uVar3 < 0x7fffffffffffffff) {
      if (uVar3 < 10) {
        uVar3 = 10;
      }
      uVar6 = uVar3 + 1;
      if (0x7fffffffffffffff < uVar6) {
        FUN_00005b10();
        pcVar2 = (code *)swi(3);
        puVar5 = (undefined8 *)(*pcVar2)();
        return puVar5;
      }
    }
    else {
      uVar6 = 0x7fffffffffffffff;
      uVar3 = 0x7ffffffffffffffe;
    }
    uVar4 = FUN_000108e0(uVar6 * 2);
    *param_1 = uVar4;
    param_1[2] = uVar1;
    param_1[3] = uVar3;
    FUN_0056b4d0(uVar4,param_2,uVar1 * 2 + 2);
  }
  return param_1;
}

