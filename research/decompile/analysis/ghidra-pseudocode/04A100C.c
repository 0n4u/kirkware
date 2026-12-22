/* Ghidra decompilation of payload RVA 0x4A100C.
   Recorded boundary 32 bytes; Ghidra body 32 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004a100c(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = (*_DAT_0058f558)();
  if (iVar1 != 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x004a1025. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*_DAT_0058f2f0)();
  return uVar2;
}

