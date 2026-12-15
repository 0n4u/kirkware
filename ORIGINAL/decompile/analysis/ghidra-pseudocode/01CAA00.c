/* Ghidra decompilation of payload RVA 0x1CAA00.
   Recorded boundary 37 bytes; Ghidra body 37 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001caa00(void)

{
  undefined8 uVar1;
  
  if (*(code **)(_DAT_007ea8c8 + 0xa8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001caa1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(_DAT_007ea8c8 + 0xa8))(*(undefined8 *)(_DAT_007ea8c8 + 0xb8));
    return uVar1;
  }
  return 0x643c45;
}

