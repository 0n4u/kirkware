/* Ghidra decompilation of payload RVA 0x36AE0.
   Recorded boundary 83 bytes; Ghidra body 83 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 *
FUN_00036ae0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,ulonglong param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if (param_3 <= (ulonglong)param_1[2]) {
    uVar2 = param_1[2] - param_3;
    if (uVar2 < param_4) {
      param_4 = uVar2;
    }
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    FUN_0000ca90(param_2,(longlong)param_1 + param_3,param_4);
    return param_2;
  }
  FUN_00020e30();
  pcVar1 = (code *)swi(3);
  puVar3 = (undefined8 *)(*pcVar1)();
  return puVar3;
}

