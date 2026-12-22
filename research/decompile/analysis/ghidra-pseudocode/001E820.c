/* Ghidra decompilation of payload RVA 0x1E820.
   Recorded boundary 142 bytes; Ghidra body 142 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0001e820(undefined8 *param_1,ulonglong param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xfffffffffffffff < param_2) {
      FUN_00021f50();
      pcVar1 = (code *)swi(3);
      puVar3 = (undefined8 *)(*pcVar1)();
      return puVar3;
    }
    puVar3 = (undefined8 *)FUN_000108e0(param_2 * 0x10);
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar3 + param_2 * 2;
    do {
      uVar2 = param_3[1];
      *puVar3 = *param_3;
      puVar3[1] = uVar2;
      puVar3 = puVar3 + 2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    param_1[1] = puVar3;
  }
  return param_1;
}

