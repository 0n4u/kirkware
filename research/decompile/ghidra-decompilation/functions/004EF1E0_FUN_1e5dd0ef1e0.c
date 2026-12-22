/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ef1e0
 * RVA: 0x4EF1E0
 * Ghidra symbol: FUN_1e5dd0ef1e0
 * Signature: undefined FUN_1e5dd0ef1e0(void)
 */

undefined8 FUN_1e5dd0ef1e0(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  param_3 = param_3 & 0xfff7ffff;
  if ((param_2 & param_3 & 0xfcf0fce0) != 0) {
    if (param_1 != (undefined4 *)0x0) {
      uVar1 = thunk_FUN_1e5dd0efaf0(0,0);
      *param_1 = uVar1;
    }
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 0x16;
    FUN_1e5dd0c1fd4();
    return 0x16;
  }
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = thunk_FUN_1e5dd0efaf0(param_2,param_3);
    *param_1 = uVar1;
    return 0;
  }
  thunk_FUN_1e5dd0efaf0(param_2,param_3);
  return 0;
}

