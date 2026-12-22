/* Ghidra decompilation of payload RVA 0x4E5080.
   Recorded boundary 57 bytes; Ghidra body 57 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004e5080(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x16;
    FUN_004c1fd4();
    return 0xffffffffffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x004e50b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*_DAT_0058f3a0)(_DAT_007e6310,0,param_1);
  return uVar2;
}

