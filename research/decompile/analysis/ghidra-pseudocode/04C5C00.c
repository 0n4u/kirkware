/* Ghidra decompilation of payload RVA 0x4C5C00.
   Recorded boundary 37 bytes; Ghidra body 37 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004c5c00(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_004c5c4c();
  *puVar1 = param_1;
  uVar2 = FUN_004c5b30(param_1);
  puVar1 = (undefined4 *)FUN_004c5c70();
  *puVar1 = uVar2;
  return;
}

