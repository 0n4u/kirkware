/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0023b0
 * RVA: 0x4023B0
 * Ghidra symbol: FUN_1e5dd0023b0
 * Signature: undefined FUN_1e5dd0023b0(void)
 */

undefined8 FUN_1e5dd0023b0(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  if (param_1 != (longlong *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x70))(param_1,param_2,7,local_res8,0);
    if ((iVar1 == 0) && (local_res8[0] != 0)) {
      return 1;
    }
  }
  return 0;
}

