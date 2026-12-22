/* Ghidra decompilation of payload RVA 0x4E7F00.
   Recorded boundary 74 bytes; Ghidra body 74 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_004e7f00(int param_1)

{
  undefined4 *puVar1;
  double dVar2;
  
  dVar2 = _DAT_005f8680;
  if (param_1 != 0) {
    dVar2 = _DAT_005f8688;
  }
  dVar2 = dVar2 * _DAT_005f8680;
  puVar1 = (undefined4 *)FUN_004c5c70();
  *puVar1 = 0x22;
  return dVar2;
}

