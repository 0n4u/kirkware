/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccc960
 * RVA: 0xCC960
 * Ghidra symbol: FUN_1e5dcccc960
 * Signature: undefined FUN_1e5dcccc960(void)
 */

undefined8
FUN_1e5dcccc960(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_48,"cusercmd",param_3,param_4,0);
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  uVar1 = FUN_1e5dcc17160(local_68,*(undefined4 *)(lVar2 + 4));
  uVar1 = FUN_1e5dcc6abc0(local_28,"cusercmd: ",uVar1);
  FUN_1e5dcc55850(param_1,uVar1);
  thunk_FUN_1e5dcc10ce0(local_68);
  return 1;
}

