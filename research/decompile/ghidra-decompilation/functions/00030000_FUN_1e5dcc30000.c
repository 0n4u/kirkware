/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc30000
 * RVA: 0x30000
 * Ghidra symbol: FUN_1e5dcc30000
 * Signature: undefined FUN_1e5dcc30000(void)
 */

void FUN_1e5dcc30000(longlong *param_1)

{
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd25f810;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x88;
  param_1[1] = (longlong)&PTR__scalar_deleting_destructor__1e5dd191298;
  FUN_1e5dcc39990(param_1 + 1);
  FUN_1e5dcc37780(param_1 + 1);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x10;
  *(undefined ***)(param_1 + 0x11) = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)(param_1 + 0x11));
  return;
}

