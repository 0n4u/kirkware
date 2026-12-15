/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce28020
 * RVA: 0x228020
 * Ghidra symbol: FUN_1e5dce28020
 * Signature: undefined FUN_1e5dce28020(void)
 */

longlong FUN_1e5dce28020(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong local_38 [4];
  int local_18;
  
  if (param_1 != param_2) {
    uVar1 = FUN_1e5dce285a0(local_38);
    FUN_1e5dce28990(uVar1,param_1);
    if (local_18 == 1) {
      FUN_1e5dce2c760(local_38,local_38,*(undefined8 *)(local_38[0] + 8));
      thunk_FUN_1e5dcd2e250(local_38[0],0x68);
    }
    else {
      if (local_18 == 2) {
        FUN_1e5dce2c420(local_38);
        return param_1;
      }
      if (local_18 == 3) {
        FUN_1e5dcc10ce0(local_38);
        return param_1;
      }
    }
  }
  return param_1;
}

