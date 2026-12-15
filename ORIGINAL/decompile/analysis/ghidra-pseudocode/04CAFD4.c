/* Ghidra decompilation of payload RVA 0x4CAFD4.
   Recorded boundary 8 bytes; Ghidra body 8 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004cafd4(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uStackX_8;
  longlong lStack_38;
  longlong *plStack_30;
  longlong lStack_28;
  undefined1 auStack_20 [16];
  char cStack_10;
  
  if (param_2 != (longlong *)0x0) {
    *param_2 = param_1;
  }
  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_004c5c70();
    *puVar2 = 0x16;
    FUN_004c1fd4();
    uStackX_8 = 0;
  }
  else {
    FUN_004c6e88(&lStack_28,0);
    uStackX_8 = 0;
    if (param_2 != (longlong *)0x0) {
      *param_2 = param_1;
    }
    lStack_38 = param_1;
    plStack_30 = param_2;
    iVar1 = FUN_004c7b20(auStack_20,&lStack_38,&uStackX_8);
    if (iVar1 - 2U < 2) {
      puVar2 = (undefined4 *)FUN_004c5c70();
      *puVar2 = 0x22;
    }
    if (cStack_10 != '\0') {
      *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) & 0xfffffffd;
    }
  }
  return uStackX_8;
}

