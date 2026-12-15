/* Ghidra decompilation of payload RVA 0x49C23C.
   Recorded boundary 58 bytes; Ghidra body 58 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0049c23c(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (_DAT_007e41e8 == -1) {
    iVar1 = FUN_004d93d4();
  }
  else {
    iVar1 = FUN_004d9450(&DAT_007e41e8,param_1);
  }
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = param_1;
  }
  return uVar2;
}

