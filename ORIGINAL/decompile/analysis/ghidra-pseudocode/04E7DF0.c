/* Ghidra decompilation of payload RVA 0x4E7DF0.
   Recorded boundary 61 bytes; Ghidra body 61 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004e7df0(undefined8 param_1)

{
  undefined4 *puVar1;
  
  if (_DAT_005f8690 <=
      (double)CONCAT44((uint)((ulonglong)param_1 >> 0x20) & uRam0000000000684064,
                       (uint)param_1 & _DAT_00684060)) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x22;
  }
  return (uint)param_1;
}

