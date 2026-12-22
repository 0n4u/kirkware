/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea6a40
 * RVA: 0x2A6A40
 * Ghidra symbol: FUN_1e5dcea6a40
 * Signature: undefined FUN_1e5dcea6a40(void)
 */

void FUN_1e5dcea6a40(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 local_res8 [4];
  
  lVar1 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b828,DAT_1e5dd76b830,*param_1);
  if (lVar1 == DAT_1e5dd76b830) {
    lVar1 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b810,DAT_1e5dd76b818,*param_1);
    if (lVar1 == DAT_1e5dd76b818) {
      local_res8[0] = *param_1;
      FUN_1e5dcc4d040(&DAT_1e5dd76b828,local_res8);
    }
  }
  return;
}

