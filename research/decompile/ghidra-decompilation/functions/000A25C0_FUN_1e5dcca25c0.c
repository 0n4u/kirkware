/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca25c0
 * RVA: 0xA25C0
 * Ghidra symbol: FUN_1e5dcca25c0
 * Signature: undefined FUN_1e5dcca25c0(void)
 */

undefined8
FUN_1e5dcca25c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined1 local_30 [48];
  
  uVar3 = 0;
  FUN_1e5dcc29bd0(param_1);
  uVar3 = uVar3 | 1;
  (*DAT_1e5dd3ea458)(param_2);
  while( true ) {
    iVar1 = (*DAT_1e5dd3ea3c0)(param_2,param_3);
    if (iVar1 == 0) break;
    iVar1 = (*DAT_1e5dd3ea118)(param_2,0xffffffff);
    if (iVar1 != 0) {
      uVar2 = FUN_1e5dcc557e0(local_30,param_2,0xffffffff,param_4,uVar3);
      thunk_FUN_1e5dcc384d0(param_1,uVar2);
      thunk_FUN_1e5dcc10ce0(local_30);
    }
    FUN_1e5dcc55e80(param_2,1);
  }
  return param_1;
}

