/* Ghidra decompilation of payload RVA 0x4E48C8.
   Recorded boundary 86 bytes; Ghidra body 86 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_004e48c8(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined1 auStackX_8 [32];
  
  *param_1 = 0;
  FUN_004dba18(8);
  puVar1 = (undefined8 *)FUN_004e493c(auStackX_8);
  puVar1 = (undefined8 *)*puVar1;
  *param_1 = puVar1;
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 2) = 0;
    puVar1[5] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 3) = 0xffffffff;
  }
  FUN_004dba6c(8);
  return param_1;
}

