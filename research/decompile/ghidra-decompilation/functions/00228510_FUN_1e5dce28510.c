/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce28510
 * RVA: 0x228510
 * Ghidra symbol: FUN_1e5dce28510
 * Signature: undefined FUN_1e5dce28510(void)
 */

void FUN_1e5dce28510(longlong *param_1,int param_2)

{
  if (param_2 == 1) {
    FUN_1e5dce2c760(param_1,param_1,*(undefined8 *)(*param_1 + 8));
    thunk_FUN_1e5dcd2e250(*param_1,0x68);
    return;
  }
  if (param_2 != 2) {
    if (param_2 == 3) {
      FUN_1e5dcc10ce0();
      return;
    }
    return;
  }
  FUN_1e5dce2c420();
  return;
}

