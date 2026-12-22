/* Ghidra decompilation of payload RVA 0x4E31EC.
   Recorded boundary 108 bytes; Ghidra body 108 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_004e31ec(ushort param_1,ushort param_2)

{
  int iVar1;
  ushort auStackX_8 [4];
  ushort auStackX_18 [8];
  
  if (param_1 == 0xffff) {
LAB_004e324b:
    auStackX_8[0] = 0;
  }
  else {
    if (param_1 < 0x100) {
      auStackX_8[0] = *(ushort *)(_DAT_006f9278 + (ulonglong)param_1 * 2);
    }
    else {
      auStackX_8[0] = 0;
      auStackX_18[0] = param_1;
      iVar1 = FUN_004eea1c(1,auStackX_18,1,auStackX_8);
      if (iVar1 == 0) goto LAB_004e324b;
    }
    auStackX_8[0] = auStackX_8[0] & param_2;
  }
  return auStackX_8[0];
}

