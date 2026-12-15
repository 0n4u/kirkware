/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0423d0
 * RVA: 0x4423D0
 * Ghidra symbol: FUN_1e5dd0423d0
 * Signature: undefined FUN_1e5dd0423d0(void)
 */

undefined8 FUN_1e5dd0423d0(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = FUN_1e5dd042400(param_2,param_3,2);
    return uVar1;
  }
  return 2;
}

