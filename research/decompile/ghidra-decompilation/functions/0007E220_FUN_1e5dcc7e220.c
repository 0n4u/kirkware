/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7e220
 * RVA: 0x7E220
 * Ghidra symbol: FUN_1e5dcc7e220
 * Signature: undefined FUN_1e5dcc7e220(void)
 */

undefined8
FUN_1e5dcc7e220(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int local_20 [2];
  undefined **local_18;
  
  local_20[0] = 0;
  local_18 = &PTR_PTR_1e5dd2faa68;
  FUN_1e5dcc7d7d0(param_1,param_2,local_20,param_4,0);
  if (local_20[0] == 0) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc7c220("weakly_canonical",local_20,param_2,param_4,1);
}

