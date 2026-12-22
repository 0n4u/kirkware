/* Ghidra decompilation of payload RVA 0x4E4834.
   Recorded boundary 145 bytes; Ghidra body 145 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004e4834(uint param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  uint auStackX_8 [2];
  undefined1 auStackX_10 [8];
  uint auStackX_18 [2];
  uint auStackX_20 [2];
  uint *apuStack_18 [3];
  
  auStackX_8[0] = param_1;
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 9;
  }
  else {
    if (((-1 < (int)param_1) && (param_1 < _DAT_007e60d0)) &&
       ((*(byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)param_1 >> 6) * 8) + 0x38 +
                  (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0)) {
      apuStack_18[0] = auStackX_8;
      auStackX_18[0] = param_1;
      auStackX_20[0] = param_1;
      uVar2 = FUN_004e47a8(auStackX_10,auStackX_20,apuStack_18,auStackX_18);
      return uVar2;
    }
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 9;
    FUN_004c1fd4();
  }
  return 0xffffffff;
}

