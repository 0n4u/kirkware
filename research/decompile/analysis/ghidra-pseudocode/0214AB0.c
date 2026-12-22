/* Ghidra decompilation of payload RVA 0x214AB0.
   Recorded boundary 61 bytes; Ghidra body 61 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00214ab0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00214660(param_1 + 0x20,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = 0;
    puVar1[2] = param_3;
    puVar1[3] = 0xffffffff;
  }
  return;
}

