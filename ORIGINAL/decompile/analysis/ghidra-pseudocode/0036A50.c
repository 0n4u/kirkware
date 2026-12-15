/* Ghidra decompilation of payload RVA 0x36A50.
   Recorded boundary 73 bytes; Ghidra body 73 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_00036a50(undefined8 param_1,longlong *param_2,longlong param_3)

{
  FUN_000382b0(param_3 + 0x20,_DAT_00b6ba30);
  FUN_00010ce0(_DAT_00b6ba30 + -0x20);
  _DAT_00b6ba30 = _DAT_00b6ba30 + -0x20;
  *param_2 = param_3;
  return param_2;
}

