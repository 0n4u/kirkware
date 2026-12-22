/* Ghidra decompilation of payload RVA 0x2A6940.
   Recorded boundary 102 bytes; Ghidra body 102 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002a6940(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 auStackX_8 [4];
  
  lVar1 = FUN_0049f6c0(_DAT_00b6b810,_DAT_00b6b818,*param_1);
  if (lVar1 == _DAT_00b6b818) {
    lVar1 = FUN_0049f6c0(_DAT_00b6b828,_DAT_00b6b830,*param_1);
    if (lVar1 == _DAT_00b6b830) {
      auStackX_8[0] = *param_1;
      FUN_0004d040(&DAT_00b6b810,auStackX_8);
    }
  }
  return;
}

