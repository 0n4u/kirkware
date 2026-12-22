/* Ghidra decompilation of payload RVA 0x4EAC1C.
   Recorded boundary 101 bytes; Ghidra body 101 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined * FUN_004eac1c(undefined8 *param_1,undefined *param_2)

{
  undefined *puVar1;
  
  if ((param_2 == (undefined *)0x0) || (param_1 == (undefined8 *)0x0)) {
    param_2 = (undefined *)0x0;
  }
  else {
    puVar1 = (undefined *)*param_1;
    if (puVar1 != param_2) {
      *param_1 = param_2;
      FUN_004ea878(param_2);
      if (((puVar1 != (undefined *)0x0) && (FUN_004eab04(puVar1), *(int *)(puVar1 + 0x10) == 0)) &&
         (puVar1 != &DAT_006f92a0)) {
        FUN_004ea904(puVar1);
      }
    }
  }
  return param_2;
}

