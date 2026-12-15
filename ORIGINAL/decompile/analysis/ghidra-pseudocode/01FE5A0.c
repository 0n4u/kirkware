/* Ghidra decompilation of payload RVA 0x1FE5A0.
   Recorded boundary 114 bytes; Ghidra body 114 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001fe5a0(undefined8 *param_1)

{
  param_1[2] = 0;
  if (param_1[6] != 0) {
    param_1[5] = 0;
    FUN_001ca910();
    param_1[6] = 0;
  }
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_001ca910();
    param_1[1] = 0;
  }
  if (param_1[4] != 0) {
    param_1[3] = 0;
    FUN_001ca910();
    param_1[4] = 0;
  }
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  return;
}

