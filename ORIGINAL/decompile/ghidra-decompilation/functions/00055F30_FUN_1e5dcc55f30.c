/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc55f30
 * RVA: 0x55F30
 * Ghidra symbol: FUN_1e5dcc55f30
 * Signature: undefined FUN_1e5dcc55f30(void)
 */

undefined8 FUN_1e5dcc55f30(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  uint local_res10;
  uint uVar2;
  undefined1 local_30 [48];
  
  uVar2 = 0;
  FUN_1e5dcc0f4c0(param_1);
  uVar2 = uVar2 | 1;
  while( true ) {
    local_res10 = param_2 - 1;
    uVar1 = FUN_1e5dcc55f10(local_res10 % 0x34);
    FUN_1e5dcc5f8b0(local_30,uVar1,param_1,param_4,uVar2);
    FUN_1e5dcc1eb30(param_1);
    thunk_FUN_1e5dcc10ce0(local_30);
    if (local_res10 < 0x34) break;
    param_2 = local_res10 / 0x34;
  }
  return param_1;
}

