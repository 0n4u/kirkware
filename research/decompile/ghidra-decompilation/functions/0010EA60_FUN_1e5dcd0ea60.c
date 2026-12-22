/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0ea60
 * RVA: 0x10EA60
 * Ghidra symbol: FUN_1e5dcd0ea60
 * Signature: undefined FUN_1e5dcd0ea60(void)
 */

void FUN_1e5dcd0ea60(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  undefined2 local_res10;
  undefined6 uStackX_12;
  longlong local_28;
  undefined2 *local_20;
  
  local_28 = *param_3;
  _local_res10 = CONCAT62((int6)((ulonglong)param_2 >> 0x10),(short)param_3[1]);
  local_20 = &local_res10;
  if (*(char *)(local_28 + 0x3d0) != '\0') {
    *(undefined1 *)(local_28 + 0x3d0) = 0;
    FUN_1e5dcd0f400(&local_28);
  }
  return;
}

