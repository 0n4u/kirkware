/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc80da0
 * RVA: 0x80DA0
 * Ghidra symbol: FUN_1e5dcc80da0
 * Signature: undefined FUN_1e5dcc80da0(void)
 */

void FUN_1e5dcc80da0(longlong *param_1)

{
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0xb0;
  FUN_1e5dcc86680(param_1 + 2);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911e8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  *(undefined ***)(param_1 + 0x16) = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)(param_1 + 0x16));
  return;
}

