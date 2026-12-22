/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce39cb0
 * RVA: 0x239CB0
 * Ghidra symbol: FUN_1e5dce39cb0
 * Signature: undefined FUN_1e5dce39cb0(void)
 */

void FUN_1e5dce39cb0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((int)param_1[2] == 0) {
    (**(code **)(*param_1 + 0x10))();
    if ((int)param_1[2] == 0) {
      *(undefined4 *)(param_1 + 2) = 1;
      lVar1 = param_1[1];
      lVar2 = thunk_FUN_1e5dd09e960
                        (*(undefined8 *)(lVar1 + 0x2f8),*(undefined8 *)(lVar1 + 0x300),param_1);
      if (lVar2 != *(longlong *)(lVar1 + 0x300)) {
        FUN_1e5dd16b4d0(lVar2,lVar2 + 8,*(longlong *)(lVar1 + 0x300) - (lVar2 + 8));
        *(longlong *)(lVar1 + 0x300) = *(longlong *)(lVar1 + 0x300) + -8;
      }
      (**(code **)(*param_1 + 0x18))(param_1);
    }
  }
  return;
}

