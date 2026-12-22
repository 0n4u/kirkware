/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0913b0
 * RVA: 0x4913B0
 * Ghidra symbol: FUN_1e5dd0913b0
 * Signature: undefined FUN_1e5dd0913b0(void)
 */

undefined8 FUN_1e5dd0913b0(ulonglong *param_1,longlong param_2,longlong *param_3,longlong param_4)

{
  undefined8 uVar1;
  uint local_res8 [2];
  
  if (*param_1 < 0x4000000000000000) {
    uVar1 = FUN_1e5dd091290(*param_1,0,param_2,param_3,param_4);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = FUN_1e5dd091570(local_res8,param_1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = FUN_1e5dd091290(local_res8[0],0,param_2,param_3,param_4);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((ulonglong)local_res8[0] <= (ulonglong)(param_4 - *param_3)) {
      uVar1 = FUN_1e5dd091520(param_1,*param_3 + param_2);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      *param_3 = *param_3 + (ulonglong)local_res8[0];
      return 0;
    }
  }
  return 0xb;
}

