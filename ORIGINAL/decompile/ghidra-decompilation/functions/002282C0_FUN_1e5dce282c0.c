/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce282c0
 * RVA: 0x2282C0
 * Ghidra symbol: FUN_1e5dce282c0
 * Signature: undefined FUN_1e5dce282c0(void)
 */

undefined8 FUN_1e5dce282c0(undefined8 param_1,undefined1 param_2)

{
  undefined1 local_38;
  undefined7 uStack_37;
  int local_18;
  
  local_18 = 4;
  local_38 = param_2;
  FUN_1e5dce28990(param_1,&local_38);
  if (local_18 == 1) {
    FUN_1e5dce2c760(&local_38,&local_38,*(undefined8 *)(CONCAT71(uStack_37,local_38) + 8));
    thunk_FUN_1e5dcd2e250(CONCAT71(uStack_37,local_38),0x68);
  }
  else {
    if (local_18 == 2) {
      FUN_1e5dce2c420(&local_38);
      return param_1;
    }
    if (local_18 == 3) {
      FUN_1e5dcc10ce0(&local_38);
      return param_1;
    }
  }
  return param_1;
}

