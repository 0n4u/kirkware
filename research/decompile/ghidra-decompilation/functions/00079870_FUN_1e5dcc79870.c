/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc79870
 * RVA: 0x79870
 * Ghidra symbol: FUN_1e5dcc79870
 * Signature: undefined FUN_1e5dcc79870(void)
 */

ios_base * FUN_1e5dcc79870(ios_base *param_1,uint param_2)

{
  ios_base *piVar1;
  
  piVar1 = param_1 + -0x20;
  *(undefined ***)(param_1 + (longlong)*(int *)(*(longlong *)piVar1 + 4) + -0x20) =
       &PTR_LAB_1e5dd191208;
  *(int *)(param_1 + (longlong)*(int *)(*(longlong *)piVar1 + 4) + -0x24) =
       *(int *)(*(longlong *)piVar1 + 4) + -0x20;
  *(undefined ***)(param_1 + (longlong)*(int *)(*(longlong *)(param_1 + -0x10) + 4) + -0x10) =
       &PTR_LAB_1e5dd1911f8;
  *(int *)(param_1 + (longlong)*(int *)(*(longlong *)(param_1 + -0x10) + 4) + -0x14) =
       *(int *)(*(longlong *)(param_1 + -0x10) + 4) + -0x10;
  *(undefined ***)(param_1 + (longlong)*(int *)(*(longlong *)piVar1 + 4) + -0x20) =
       &PTR_LAB_1e5dd1911e8;
  *(int *)(param_1 + (longlong)*(int *)(*(longlong *)piVar1 + 4) + -0x24) =
       *(int *)(*(longlong *)piVar1 + 4) + -0x18;
  *(undefined ***)param_1 = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(piVar1,0x80);
  }
  return piVar1;
}

