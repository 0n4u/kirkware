/* Ghidra decompilation of payload RVA 0x880F0.
   Recorded boundary 132 bytes; Ghidra body 132 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_000880f0(undefined8 *param_1)

{
  FUN_0003b770();
  *(undefined1 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x71) = 0;
  *param_1 = 0x5f2de8;
  param_1[3] = param_1 + 1;
  param_1[0xb] = (undefined4 *)((longlong)param_1 + 0x4c);
  param_1[4] = param_1 + 2;
  param_1[7] = param_1 + 5;
  param_1[8] = param_1 + 6;
  param_1[10] = param_1 + 9;
  param_1[2] = 0;
  param_1[6] = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[0x10] = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = _DAT_00b6bcc0;
  param_1[0xd] = 0;
  return param_1;
}

