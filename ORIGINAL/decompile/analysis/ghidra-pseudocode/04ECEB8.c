/* Ghidra decompilation of payload RVA 0x4ECEB8.
   Recorded boundary 178 bytes; Ghidra body 178 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004eceb8(short *param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint auStackX_8 [2];
  
  auStackX_8[0] = 0;
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) ||
     (iVar1 = FUN_004ef1a0(param_1,0x5fb778), iVar1 == 0)) {
    iVar1 = (*_DAT_0058f3c0)(*(undefined4 *)(param_2 + 8),0x20001004,auStackX_8,2);
    if (iVar1 != 0) {
      if (auStackX_8[0] != 0) {
        return (ulonglong)auStackX_8[0];
      }
      uVar2 = (*_DAT_0058f370)();
      return uVar2;
    }
  }
  else {
    iVar1 = FUN_004ef1a0(param_1,0x5fb790);
    if (iVar1 != 0) {
      uVar2 = FUN_004d33e4(param_1);
      return uVar2;
    }
    iVar1 = (*_DAT_0058f3c0)(*(undefined4 *)(param_2 + 8),0x2000000b,auStackX_8,2);
    if (iVar1 != 0) {
      return (ulonglong)auStackX_8[0];
    }
  }
  return 0;
}

