/* Ghidra decompilation of payload RVA 0x32DE20.
   Recorded boundary 244 bytes; Ghidra body 244 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032de20(undefined8 param_1)

{
  longlong lVar1;
  longlong unaff_GS_OFFSET;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8) +
              0x10) < _DAT_00b813e4) {
    FUN_0049be68(&DAT_00b813e4);
    if (_DAT_00b813e4 == -1) {
      uStack_20 = 0;
      uStack_18 = 5;
      uStack_10 = 0xf;
      uStack_28 = (ulonglong)CONCAT14(DAT_00681ed4,_DAT_00681ed0);
      uStack_38 = 0x681ed8;
      uStack_30 = 9;
      lVar1 = FUN_00321ba0(&DAT_00663be8,&uStack_38,&uStack_28);
      _DAT_00b813b0 = (code *)(lVar1 + 5 + (longlong)*(int *)(lVar1 + 1));
      FUN_0049bdfc(&DAT_00b813e4);
    }
  }
  if (_DAT_00b813b0 == (code *)0x0) {
    (*_DAT_0058f618)(0xc00000fd,0,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0032de7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00b813b0)(param_1);
  return;
}

