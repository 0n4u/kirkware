/* Ghidra decompilation of payload RVA 0x2A6A00.
   Recorded boundary 49 bytes; Ghidra body 49 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002a6a00(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_0049f6c0(_DAT_00b6b810,_DAT_00b6b818,*param_1);
  *(bool *)param_2 = lVar1 != _DAT_00b6b818;
  return;
}

