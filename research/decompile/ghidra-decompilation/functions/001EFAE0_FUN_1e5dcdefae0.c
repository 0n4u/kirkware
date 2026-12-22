/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdefae0
 * RVA: 0x1EFAE0
 * Ghidra symbol: FUN_1e5dcdefae0
 * Signature: undefined FUN_1e5dcdefae0(void)
 */

longlong * FUN_1e5dcdefae0(longlong *param_1)

{
  undefined8 uVar1;
  longlong *local_148;
  undefined8 local_140;
  undefined1 local_138 [56];
  undefined8 local_100;
  longlong local_f8 [7];
  longlong *local_c0;
  undefined1 local_b0 [56];
  undefined1 local_78 [24];
  undefined1 local_60 [88];
  
  local_100 = 0;
  local_140 = *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  local_148 = param_1;
  uVar1 = FUN_1e5dcdf09b0(local_f8,&local_148,local_138);
  FUN_1e5dcdf0b70(uVar1);
  FUN_1e5dcc10ce0(local_60);
  FUN_1e5dcc10990(local_78);
  FUN_1e5dcddfe30(local_b0);
  if (local_c0 != (longlong *)0x0) {
    (**(code **)(*local_c0 + 0x20))(local_c0,local_c0 != local_f8);
  }
  return param_1;
}

