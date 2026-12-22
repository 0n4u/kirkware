/* Ghidra decompilation of payload RVA 0x2147B0.
   Recorded boundary 121 bytes; Ghidra body 121 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_002147b0(longlong param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00214660(param_1,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    if (param_3 != 0) {
      puVar1[3] = *(undefined4 *)(param_1 + 0xe04);
      *(int *)(param_1 + 0xe04) = *(int *)(param_1 + 0xe04) + param_3;
      return param_1 + ((longlong)(int)puVar1[3] + 0x318) * 2;
    }
    puVar1[3] = 0xffffffff;
  }
  return 0;
}

