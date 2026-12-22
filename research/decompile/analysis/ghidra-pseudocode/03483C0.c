/* Ghidra decompilation of payload RVA 0x3483C0.
   Recorded boundary 75 bytes; Ghidra body 75 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_003483c0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  FUN_0000f400(param_2,param_3);
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  FUN_0000ca90((undefined8 *)(param_2 + 0x20),0x663b1c,4);
  return;
}

