/* Ghidra decompilation of payload RVA 0x4D2644.
   Recorded boundary 116 bytes; Ghidra body 116 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004d2644(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 auStackX_8 [4];
  longlong alStack_38 [3];
  undefined1 auStack_20 [16];
  char cStack_10;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x16;
    FUN_004c1fd4();
    auStackX_8[0] = 0;
  }
  else {
    FUN_004c6e88(alStack_38 + 2);
    alStack_38[1] = 0;
    auStackX_8[0] = 0;
    alStack_38[0] = param_1;
    FUN_004c7b20(auStack_20,alStack_38,auStackX_8);
    if (cStack_10 != '\0') {
      *(uint *)(alStack_38[2] + 0x3a8) = *(uint *)(alStack_38[2] + 0x3a8) & 0xfffffffd;
    }
  }
  return auStackX_8[0];
}

