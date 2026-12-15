/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc79590
 * RVA: 0x79590
 * Ghidra symbol: FUN_1e5dcc79590
 * Signature: undefined FUN_1e5dcc79590(void)
 */

void FUN_1e5dcc79590(longlong param_1)

{
  int iVar1;
  
  *(undefined ***)((longlong)*(int *)(*(longlong *)(param_1 + -0x98) + 4) + -0x98 + param_1) =
       &PTR_LAB_1e5dd191318;
  iVar1 = *(int *)(*(longlong *)(param_1 + -0x98) + 4);
  *(int *)((longlong)iVar1 + -0x9c + param_1) = iVar1 + -0x98;
  *(undefined ***)(param_1 + -0x80) = &PTR__scalar_deleting_destructor__1e5dd191298;
  FUN_1e5dcc39990(param_1 + -0x80);
  FUN_1e5dcc37780(param_1 + -0x80);
  *(undefined ***)((longlong)*(int *)(*(longlong *)(param_1 + -0x98) + 4) + -0x98 + param_1) =
       &PTR_LAB_1e5dd191208;
  iVar1 = *(int *)(*(longlong *)(param_1 + -0x98) + 4);
  *(int *)((longlong)iVar1 + -0x9c + param_1) = iVar1 + -0x20;
  *(undefined ***)((longlong)*(int *)(*(longlong *)(param_1 + -0x88) + 4) + -0x88 + param_1) =
       &PTR_LAB_1e5dd1911f8;
  iVar1 = *(int *)(*(longlong *)(param_1 + -0x88) + 4);
  *(int *)((longlong)iVar1 + -0x8c + param_1) = iVar1 + -0x10;
  *(undefined ***)((longlong)*(int *)(*(longlong *)(param_1 + -0x98) + 4) + -0x98 + param_1) =
       &PTR_LAB_1e5dd1911e8;
  iVar1 = *(int *)(*(longlong *)(param_1 + -0x98) + 4);
  *(int *)((longlong)iVar1 + -0x9c + param_1) = iVar1 + -0x18;
  return;
}

