/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10a300
 * RVA: 0x50A300
 * Ghidra symbol: FUN_1e5dd10a300
 * Signature: undefined FUN_1e5dd10a300(void)
 */

int FUN_1e5dd10a300(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 local_res20;
  undefined8 *local_18;
  undefined4 local_10;
  
  local_10 = 0x10001;
  local_res20 = 0;
  local_18 = &local_res20;
  iVar1 = FUN_1e5dd1053e0(param_3,&local_18);
  if (iVar1 < 0) {
    iVar1 = -10;
  }
  else {
    iVar1 = FUN_1e5dd1055c0(0,param_1,param_2,param_3);
    if (iVar1 == 0) {
      local_res20 = 0;
      do {
        local_18 = &local_res20;
        local_10 = 0x10001;
        iVar1 = FUN_1e5dd1053e0(param_1,&local_18);
        if (-1 < iVar1) {
          iVar1 = FUN_1e5dd1053e0(param_1,param_3);
          while( true ) {
            if (iVar1 < 0) {
              return 0;
            }
            iVar1 = FUN_1e5dd104d30(param_1,param_1,param_3,0xffffffff);
            if (iVar1 != 0) break;
            iVar1 = FUN_1e5dd1053e0(param_1,param_3);
          }
          return iVar1;
        }
        iVar1 = FUN_1e5dd104d30(param_1,param_1,param_3,1);
      } while (iVar1 == 0);
    }
  }
  return iVar1;
}

