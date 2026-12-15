/* Ghidra decompilation of payload RVA 0x55D40.
   Recorded boundary 100 bytes; Ghidra body 100 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00055d40(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*_DAT_007ea548)(param_1,param_2);
  if ((iVar1 == 6) && (iVar1 = (*_DAT_007ea3d0)(param_1,param_2), iVar1 == 0)) {
    return 1;
  }
  return 0;
}

