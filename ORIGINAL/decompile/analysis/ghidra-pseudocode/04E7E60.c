/* Ghidra decompilation of payload RVA 0x4E7E60.
   Recorded boundary 81 bytes; Ghidra body 81 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_004e7e60(int param_1)

{
  double dVar1;
  undefined4 *puVar2;
  double dVar3;
  
  dVar3 = _DAT_00683350;
  if (param_1 != 0) {
    dVar3 = _DAT_00683778;
  }
  dVar1 = _DAT_00683350 / 0.0;
  puVar2 = (undefined4 *)FUN_004c5c70();
  *puVar2 = 0x22;
  return dVar1 * dVar3;
}

