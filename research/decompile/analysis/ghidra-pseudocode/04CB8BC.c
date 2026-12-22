/* Ghidra decompilation of payload RVA 0x4CB8BC.
   Recorded boundary 93 bytes; Ghidra body 93 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004cb8bc(char param_1)

{
  char acStackX_8 [8];
  undefined1 auStackX_10 [8];
  undefined4 auStackX_18 [2];
  undefined4 auStackX_20 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  char *pcStack_18;
  undefined4 *puStack_10;
  
  auStackX_20[0] = 0;
  puStack_20 = auStackX_20;
  auStackX_18[0] = 0;
  pcStack_18 = acStackX_8;
  puStack_10 = auStackX_18;
  uStack_28 = 8;
  uStack_24 = 8;
  acStackX_8[0] = param_1;
  FUN_004cb798(auStackX_10,&uStack_24,&puStack_20,&uStack_28);
  if (acStackX_8[0] != '\0') {
    auStackX_18[0] = auStackX_20[0];
  }
  return auStackX_18[0];
}

