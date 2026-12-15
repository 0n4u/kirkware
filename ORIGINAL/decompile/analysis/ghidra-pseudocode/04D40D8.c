/* Ghidra decompilation of payload RVA 0x4D40D8.
   Recorded boundary 117 bytes; Ghidra body 117 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004d40d8(uint param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_004c5c4c();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < _DAT_007e60d0)) {
      if ((*(byte *)(*(longlong *)(&DAT_007e5cd0 + ((ulonglong)(longlong)(int)param_1 >> 6) * 8) +
                     0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
        return *(undefined8 *)
                (*(longlong *)(&DAT_007e5cd0 + ((ulonglong)(longlong)(int)param_1 >> 6) * 8) + 0x28
                + (ulonglong)(param_1 & 0x3f) * 0x48);
      }
    }
    puVar1 = (undefined4 *)FUN_004c5c4c();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 9;
    FUN_004c1fd4();
  }
  return 0xffffffffffffffff;
}

