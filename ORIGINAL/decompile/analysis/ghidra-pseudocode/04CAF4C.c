/* Ghidra decompilation of payload RVA 0x4CAF4C.
   Recorded boundary 135 bytes; Ghidra body 135 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004caf4c(longlong param_1,ulonglong param_2,longlong param_3,ulonglong param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_4 == 0) {
LAB_004caf69:
    uVar2 = 0;
  }
  else {
    if (param_1 == 0) {
LAB_004caf72:
      puVar1 = (undefined4 *)FUN_004c5c70();
      uVar2 = 0x16;
    }
    else {
      if ((param_3 != 0) && (param_4 <= param_2)) {
        FUN_0056b4d0(param_1,param_3,param_4);
        goto LAB_004caf69;
      }
      FUN_0056b110(param_1,0,param_2);
      if (param_3 == 0) goto LAB_004caf72;
      if (param_4 <= param_2) {
        return 0x16;
      }
      puVar1 = (undefined4 *)FUN_004c5c70();
      uVar2 = 0x22;
    }
    *puVar1 = uVar2;
    FUN_004c1fd4();
  }
  return uVar2;
}

