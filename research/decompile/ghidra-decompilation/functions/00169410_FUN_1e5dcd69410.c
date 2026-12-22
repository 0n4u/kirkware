/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd69410
 * RVA: 0x169410
 * Ghidra symbol: FUN_1e5dcd69410
 * Signature: undefined FUN_1e5dcd69410(void)
 */

undefined8 FUN_1e5dcd69410(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (param_1[0x7a63] == 0) {
    lVar1 = (*(code *)PTR_FUN_1e5dd2fa6d0)(&PTR_FUN_1e5dd2fa6d0,0x10000);
    param_1[0x7a63] = lVar1;
    if (lVar1 == 0) {
      return 2;
    }
    param_1[0x7a62] = lVar1 + 0x10000;
  }
  iVar3 = *(int *)(param_1 + 0x677b) + *(int *)((longlong)param_1 + 0x33bd4);
  if (((param_1[0x677d] == 0) || (param_1[0x7a6d] == 0)) ||
     (*(int *)((longlong)param_1 + 0x3d2e4) != iVar3)) {
    (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0);
    (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,param_1[0x7a6d]);
    param_1[0x677d] = 0;
    param_1[0x7a6d] = 0;
    lVar1 = (longlong)(0x300 << ((byte)iVar3 & 0x1f)) * 2;
    uVar2 = (*(code *)PTR_FUN_1e5dd2fa6d0)(&PTR_FUN_1e5dd2fa6d0,lVar1);
    param_1[0x677d] = uVar2;
    lVar1 = (*(code *)PTR_FUN_1e5dd2fa6d0)(&PTR_FUN_1e5dd2fa6d0,lVar1);
    param_1[0x7a6d] = lVar1;
    if ((param_1[0x677d] == 0) || (lVar1 == 0)) {
      (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0);
      (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,param_1[0x7a6d]);
      param_1[0x677d] = 0;
      param_1[0x7a6d] = 0;
      return 2;
    }
    *(int *)((longlong)param_1 + 0x3d2e4) = iVar3;
  }
  *(uint *)((longlong)param_1 + 0xac) = (uint)(0x1000000 < *(uint *)(param_1 + 0x7a6b));
  iVar3 = FUN_1e5dcd62410(param_1 + 7,*(uint *)(param_1 + 0x7a6b),0x1000,
                          *(undefined4 *)(param_1 + 0x65ee));
  if (iVar3 == 0) {
    return 2;
  }
  param_1[6] = param_1 + 7;
  *param_1 = FUN_1e5dcd62650;
  param_1[1] = &LAB_1e5dcd62330;
  param_1[2] = &LAB_1e5dcd62340;
  param_1[3] = FUN_1e5dcc0eab0;
  if (*(int *)(param_1 + 0x15) != 0) {
    if (*(int *)(param_1 + 0x13) == 2) {
      param_1[4] = FUN_1e5dcd62cc0;
      param_1[5] = FUN_1e5dcd63430;
      return 0;
    }
    if (*(int *)(param_1 + 0x13) != 3) {
      param_1[4] = FUN_1e5dcd62f70;
      param_1[5] = FUN_1e5dcd635d0;
      return 0;
    }
    param_1[4] = FUN_1e5dcd62da0;
    param_1[5] = FUN_1e5dcd634e0;
    return 0;
  }
  param_1[4] = FUN_1e5dcd631e0;
  param_1[5] = FUN_1e5dcd636f0;
  return 0;
}

