/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aa7c0
 * RVA: 0x4AA7C0
 * Ghidra symbol: FUN_1e5dd0aa7c0
 * Signature: undefined FUN_1e5dd0aa7c0(void)
 */

undefined8
FUN_1e5dd0aa7c0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 *local_18;
  undefined8 local_10;
  
  local_18 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    local_18 = (undefined8 *)*param_3;
  }
  local_10 = param_3[2];
  FUN_1e5dd0aa4f0(param_1,param_2,&local_18,0,param_4);
  return param_2;
}

