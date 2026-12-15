/* Ghidra decompilation of payload RVA 0x79690.
   Recorded boundary 252 bytes; Ghidra body 252 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00079690(longlong *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = 0x662f74;
    param_1[2] = 0x65f860;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    *(undefined4 *)(param_1 + 0x16) = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x13] = 0x5911d8;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    *(undefined1 *)(param_1 + 0x1e) = 0;
  }
  FUN_00079da0(param_1,param_1 + 3,0);
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = 0x591318;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x98;
  FUN_0003b770(param_1 + 3);
  param_1[3] = 0x591298;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  return param_1;
}

