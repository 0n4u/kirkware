/* Ghidra decompilation of payload RVA 0x80DA0.
   Recorded boundary 116 bytes; Ghidra body 116 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00080da0(longlong *param_1)

{
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = 0x5f4098;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0xb0;
  FUN_00086680(param_1 + 2);
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = 0x5911e8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  param_1[0x16] = 0x5911c8;
  FUN_004a07c4();
  return;
}

