/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce27fc0
 * RVA: 0x227FC0
 * Ghidra symbol: FUN_1e5dce27fc0
 * Signature: undefined FUN_1e5dce27fc0(void)
 */

void FUN_1e5dce27fc0(longlong *param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1[4];
  if (iVar1 == 1) {
    FUN_1e5dce2c760(param_1,param_1,*(undefined8 *)(*param_1 + 8));
    thunk_FUN_1e5dcd2e250(*param_1,0x68);
    return;
  }
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      FUN_1e5dcc10ce0();
      return;
    }
    return;
  }
  FUN_1e5dce2c420();
  return;
}

