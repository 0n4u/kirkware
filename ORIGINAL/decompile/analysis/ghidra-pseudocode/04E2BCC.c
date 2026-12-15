/* Ghidra decompilation of payload RVA 0x4E2BCC.
   Recorded boundary 103 bytes; Ghidra body 103 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2bcc(undefined8 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if (_DAT_00bb8088 != -1) {
    if (_DAT_00bb8088 == 0) {
      lVar2 = FUN_004e24f4(0x11,0x5f8238,0x5f8230,0x5f8238);
      if (lVar2 == 0) goto LAB_004e2c16;
    }
                    /* WARNING: Could not recover jumptable at 0x0056b0d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0058faa0)(param_1);
    return;
  }
LAB_004e2c16:
  uVar1 = FUN_004e2db0(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x004e2c2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0058f3b8)(uVar1,1);
  return;
}

