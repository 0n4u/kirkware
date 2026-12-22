/* Ghidra decompilation of payload RVA 0x49BDFC.
   Recorded boundary 105 bytes; Ghidra body 105 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049bdfc(int *param_1)

{
  ulonglong uVar1;
  longlong unaff_GS_OFFSET;
  
  (*_DAT_0058f2d0)(0x7e41c8);
  uVar1 = (ulonglong)_DAT_007e4790;
  _DAT_006f8b40 = _DAT_006f8b40 + 1;
  *param_1 = _DAT_006f8b40;
  *(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) = _DAT_006f8b40;
  (*_DAT_0058f2c8)(0x7e41c8);
                    /* WARNING: Could not recover jumptable at 0x0049be5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0058f6f8)(0x7e41c0);
  return;
}

