/* Ghidra decompilation of payload RVA 0x1CA8D0.
   Recorded boundary 59 bytes; Ghidra body 59 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001ca8d0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_004cb000();
  if (_DAT_007ea8c8 != 0) {
    FUN_001ca990(_DAT_007ea8c8 + 0x6068,*(undefined4 *)(_DAT_007ea8c8 + 0x3fa0),param_3,param_1);
  }
  return uVar1;
}

