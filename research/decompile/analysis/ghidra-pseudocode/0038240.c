/* Ghidra decompilation of payload RVA 0x38240.
   Recorded boundary 101 bytes; Ghidra body 101 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00038240(undefined4 *param_1,undefined4 *param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 10;
    do {
      FUN_0001eb30(param_3,puVar2 + -10);
      *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(puVar2 + -2);
      *(undefined4 *)(param_3 + 0x28) = *puVar2;
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(puVar2 + 1);
      param_3 = param_3 + 0x30;
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 0xc;
    } while (puVar1 != param_2);
  }
  return param_3;
}

