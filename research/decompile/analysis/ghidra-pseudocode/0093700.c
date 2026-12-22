/* Ghidra decompilation of payload RVA 0x93700.
   Recorded boundary 278 bytes; Ghidra body 278 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00093700(void)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [24];
  
  lVar4 = _DAT_007ea5e0;
  if (_DAT_007ea5e0 == 0) {
    if ((*(int *)(*(longlong *)
                   (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8) + 0x10) <
         _DAT_00b6e674) && (FUN_0049be68(&DAT_00b6e674), _DAT_00b6e674 == -1)) {
      puVar1 = (undefined1 *)FUN_00019db0(auStack_28,0x663bf0);
      puVar5 = auStack_48;
      for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      uVar2 = FUN_000526b0(&DAT_00663be8);
      puVar1 = auStack_48;
      puVar5 = auStack_38;
      for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      _DAT_00b6e688 = FUN_00052820(uVar2,auStack_38);
      FUN_0049bdfc(&DAT_00b6e674);
    }
    if (_DAT_00b6e688 == 0) {
      lVar4 = 0;
    }
    else {
      puVar3 = (undefined8 *)FUN_00052a00(_DAT_00b6e688,3,7,1);
      _DAT_007ea5e0 = *(longlong *)*puVar3;
      lVar4 = _DAT_007ea5e0;
    }
  }
  return lVar4;
}

