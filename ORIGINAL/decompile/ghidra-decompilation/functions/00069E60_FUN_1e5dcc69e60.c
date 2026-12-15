/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc69e60
 * RVA: 0x69E60
 * Ghidra symbol: FUN_1e5dcc69e60
 * Signature: undefined FUN_1e5dcc69e60(void)
 */

void FUN_1e5dcc69e60(longlong *param_1)

{
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd191580;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x90;
  param_1[2] = (longlong)&PTR__scalar_deleting_destructor__1e5dd191298;
  FUN_1e5dcc39990(param_1 + 2);
  FUN_1e5dcc37780(param_1 + 2);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911e8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  *(undefined ***)(param_1 + 0x12) = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)(param_1 + 0x12));
  return;
}

