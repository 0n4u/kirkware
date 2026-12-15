/* Ghidra decompilation of payload RVA 0x79DA0.
   Recorded boundary 247 bytes; Ghidra body 247 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00079da0(longlong *param_1,undefined8 param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = 0x662f6c;
    param_1[2] = 0x65f818;
    param_1[5] = 0;
    param_1[6] = 0;
    *(undefined4 *)(param_1 + 7) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[4] = 0x5911d8;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    *(undefined1 *)(param_1 + 0xf) = 0;
  }
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = 0x5911e8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  param_1[1] = 0;
  FUN_0003b850((longlong)*(int *)(*param_1 + 4) + (longlong)param_1,param_2,0);
  *(undefined8 *)((longlong)*(int *)(param_1[2] + 4) + 0x10 + (longlong)param_1) = 0x5911f8;
  *(int *)((longlong)*(int *)(param_1[2] + 4) + 0xc + (longlong)param_1) =
       *(int *)(param_1[2] + 4) + -0x10;
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = 0x591208;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x20;
  return param_1;
}

