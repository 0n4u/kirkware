/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffe8a0
 * RVA: 0x3FE8A0
 * Ghidra symbol: FUN_1e5dcffe8a0
 * Signature: undefined FUN_1e5dcffe8a0(void)
 */

void FUN_1e5dcffe8a0(undefined8 *param_1,longlong param_2)

{
  undefined1 uVar1;
  uint uStack_c;
  
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[0x19]);
  param_1[0x19] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[0x18]);
  param_1[0x18] = 0;
  FUN_1e5dcfe7070(param_2);
  if (*(char *)((longlong)param_1 + 0xec) != '\0') {
    FUN_1e5dcfe8b80(param_1 + 0xd);
  }
  FUN_1e5dd008240(param_2);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)((longlong)param_1 + 0xdb) = 0;
  *(undefined1 *)((longlong)param_1 + 0xdf) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe1) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe5) = 0;
  *(undefined2 *)((longlong)param_1 + 0xe7) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe9) = 0;
  param_1[4] = 0;
  param_1[5] = (ulonglong)uStack_c << 0x20;
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0xffffffffffffffff;
  uVar1 = *(undefined1 *)(param_2 + 0xa58);
  *(undefined1 *)((longlong)param_1 + 0xeb) = 0;
  *(undefined1 *)((longlong)param_1 + 0xed) = 0;
  *(undefined1 *)((longlong)param_1 + 0xea) = uVar1;
  return;
}

