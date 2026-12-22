/* Ghidra decompilation of payload RVA 0x4DB984.
   Recorded boundary 76 bytes; Ghidra body 76 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004db984(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_004c5c70();
    *puVar3 = 0x16;
    FUN_004c1fd4();
    uVar2 = 0x16;
  }
  else {
    *param_1 = 0;
    cVar1 = FUN_004e2ea8(param_1,4);
    if (cVar1 == '\0') {
      puVar3 = (undefined4 *)FUN_004c5c70();
      *puVar3 = 0xc;
      puVar3 = (undefined4 *)FUN_004c5c70();
      uVar2 = *puVar3;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

