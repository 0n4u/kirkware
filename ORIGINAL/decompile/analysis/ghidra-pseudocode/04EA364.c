/* Ghidra decompilation of payload RVA 0x4EA364.
   Recorded boundary 64 bytes; Ghidra body 64 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined2 FUN_004ea364(undefined2 param_1)

{
  int iVar1;
  undefined2 auStackX_8 [4];
  undefined4 auStackX_10 [6];
  
  auStackX_8[0] = param_1;
  iVar1 = FUN_004ef070();
  if (iVar1 != 0) {
    auStackX_10[0] = 0;
    iVar1 = FUN_004ef0e0(auStackX_8,1,auStackX_10);
    if (iVar1 != 0) {
      return auStackX_8[0];
    }
  }
  return 0xffff;
}

