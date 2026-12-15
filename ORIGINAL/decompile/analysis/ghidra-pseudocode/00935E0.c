/* Ghidra decompilation of payload RVA 0x935E0.
   Recorded boundary 278 bytes; Ghidra body 278 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_000935e0(void)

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
  
  lVar4 = _DAT_007ea5b8;
  if (_DAT_007ea5b8 == 0) {
    if ((*(int *)(*(longlong *)
                   (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8) + 0x10) <
         _DAT_00b6e624) && (FUN_0049be68(&DAT_00b6e624), _DAT_00b6e624 == -1)) {
      puVar1 = (undefined1 *)FUN_00019db0(auStack_28,0x663b98);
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
      _DAT_00b6e618 = FUN_00052820(uVar2,auStack_38);
      FUN_0049bdfc(&DAT_00b6e624);
    }
    if (_DAT_00b6e618 == 0) {
      lVar4 = 0;
    }
    else {
      puVar3 = (undefined8 *)FUN_00052a00(_DAT_00b6e618,3,7,1);
      _DAT_007ea5b8 = *(longlong *)*puVar3;
      lVar4 = _DAT_007ea5b8;
    }
  }
  return lVar4;
}

