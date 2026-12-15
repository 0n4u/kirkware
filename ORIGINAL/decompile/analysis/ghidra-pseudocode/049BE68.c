/* Ghidra decompilation of payload RVA 0x49BE68.
   Recorded boundary 123 bytes; Ghidra body 123 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049be68(int *param_1)

{
  longlong unaff_GS_OFFSET;
  
  (*_DAT_0058f2d0)(0x7e41c8);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_0049bed0:
                    /* WARNING: Could not recover jumptable at 0x0049bedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0058f2c8)(0x7e41c8);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8) + 0x10)
           = _DAT_006f8b40;
      goto LAB_0049bed0;
    }
    (*_DAT_0058f700)(0x7e41c0,0x7e41c8,0xffffffff,0);
  } while( true );
}

