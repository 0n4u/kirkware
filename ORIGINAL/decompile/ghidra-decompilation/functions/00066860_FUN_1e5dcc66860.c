/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66860
 * RVA: 0x66860
 * Ghidra symbol: FUN_1e5dcc66860
 * Signature: undefined FUN_1e5dcc66860(void)
 */

void FUN_1e5dcc66860(longlong *param_1)

{
  undefined8 *puVar1;
  
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd262958;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  puVar1 = *(undefined8 **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911e8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  *(undefined ***)(param_1 + 3) = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)(param_1 + 3));
  return;
}

