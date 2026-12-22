/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fc710
 * RVA: 0x4FC710
 * Ghidra symbol: FUN_1e5dd0fc710
 * Signature: undefined FUN_1e5dd0fc710(void)
 */

undefined4
FUN_1e5dd0fc710(undefined8 param_1,undefined2 param_2,undefined8 param_3,longlong param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (param_4 != 0) {
    lVar2 = _calloc_base(param_4,1);
    if (lVar2 == 0) {
      uVar1 = 0xffffff73;
      goto LAB_1e5dd0fc77d;
    }
    FUN_1e5dd16b4d0(lVar2,param_3,param_4);
  }
  uVar1 = FUN_1e5dd0fc7b0(param_1,param_2,0,lVar2,param_4);
LAB_1e5dd0fc77d:
  thunk_FUN_1e5dd0e06e0(lVar2);
  return uVar1;
}

