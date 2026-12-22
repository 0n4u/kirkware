/* Ghidra decompilation of payload RVA 0x4D9D74.
   Recorded boundary 48 bytes; Ghidra body 48 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004d9d74(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x16;
    FUN_004c1fd4();
    uVar2 = 0x16;
  }
  else {
    *param_1 = _DAT_007e6324;
    uVar2 = 0;
  }
  return uVar2;
}

