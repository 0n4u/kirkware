/* Ghidra decompilation of payload RVA 0x4E9E70.
   Recorded boundary 47 bytes; Ghidra body 47 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004e9e70(undefined8 param_1)

{
  undefined8 uVar1;
  byte bVar2;
  
  bVar2 = (byte)_DAT_006f8b80 & 0x3f;
  if ((_DAT_007e6318 ^ _DAT_006f8b80) >> bVar2 == 0 &&
      (_DAT_007e6318 ^ _DAT_006f8b80) << 0x40 - bVar2 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0056b0d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*_DAT_0058faa0)(param_1);
  return uVar1;
}

