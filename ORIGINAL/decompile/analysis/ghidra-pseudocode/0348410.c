/* Ghidra decompilation of payload RVA 0x348410.
   Recorded boundary 75 bytes; Ghidra body 75 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00348410(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  FUN_0000f400(param_2,param_3);
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  FUN_0000ca90((undefined8 *)(param_2 + 0x20),0x663b34,3);
  return;
}

