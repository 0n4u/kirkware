/* Ghidra decompilation of payload RVA 0x4EF1E0.
   Recorded boundary 111 bytes; Ghidra body 111 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004ef1e0(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  param_3 = param_3 & 0xfff7ffff;
  if ((param_2 & param_3 & 0xfcf0fce0) != 0) {
    if (param_1 != (undefined4 *)0x0) {
      uVar1 = FUN_004efae0(0,0);
      *param_1 = uVar1;
    }
    puVar2 = (undefined4 *)FUN_004c5c70();
    *puVar2 = 0x16;
    FUN_004c1fd4();
    return 0x16;
  }
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = FUN_004efae0(param_2,param_3);
    *param_1 = uVar1;
    return 0;
  }
  FUN_004efae0(param_2,param_3);
  return 0;
}

