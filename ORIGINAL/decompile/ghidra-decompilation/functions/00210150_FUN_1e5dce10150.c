/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce10150
 * RVA: 0x210150
 * Ghidra symbol: FUN_1e5dce10150
 * Signature: undefined FUN_1e5dce10150(void)
 */

undefined8
FUN_1e5dce10150(undefined8 param_1,int param_2,int param_3,float *param_4,undefined8 param_5)

{
  undefined8 uVar1;
  
  if (param_3 - 4U < 2) {
    uVar1 = FUN_1e5dcdc65b0(param_1,(longlong)param_2,param_5,*param_4);
    return uVar1;
  }
  if (param_3 - 6U < 2) {
    uVar1 = FUN_1e5dcdc65b0(param_1,(longlong)param_2,param_5,*(undefined8 *)param_4);
    return uVar1;
  }
  if (param_3 == 8) {
    uVar1 = FUN_1e5dcdc65b0(param_1,(longlong)param_2,param_5,(double)*param_4);
    return uVar1;
  }
  if (param_3 == 9) {
    uVar1 = FUN_1e5dcdc65b0(param_1,(longlong)param_2,param_5,*(undefined8 *)param_4);
    return uVar1;
  }
  if (param_3 == 0) {
    uVar1 = FUN_1e5dcdc65b0(param_1,(longlong)param_2,param_5,(int)*(char *)param_4);
    return uVar1;
  }
  if (param_3 == 1) {
    uVar1 = FUN_1e5dcdc65b0(param_1,(longlong)param_2,param_5,*(undefined1 *)param_4);
    return uVar1;
  }
  if (param_3 == 2) {
    uVar1 = FUN_1e5dcdc65b0(param_1,(longlong)param_2,param_5,(int)*(short *)param_4);
    return uVar1;
  }
  if (param_3 == 3) {
    uVar1 = FUN_1e5dcdc65b0(param_1,(longlong)param_2,param_5,*(undefined2 *)param_4);
    return uVar1;
  }
  return 0;
}

