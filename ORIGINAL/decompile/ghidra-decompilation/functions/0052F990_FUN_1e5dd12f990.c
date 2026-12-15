/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12f990
 * RVA: 0x52F990
 * Ghidra symbol: FUN_1e5dd12f990
 * Signature: undefined FUN_1e5dd12f990(void)
 */

undefined8 FUN_1e5dd12f990(longlong param_1,longlong *param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined4 local_res10 [2];
  
  uVar1 = FUN_1e5dd1113e0(local_res10,param_2,param_3 - *param_2);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_1e5dd12fa80(param_1,local_res10[0]);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_1 + 8) != 1) {
        return 0xffffb080;
      }
      uVar1 = FUN_1e5dd111440(param_1 + 0x10,param_1 + 0x110,param_2,param_3 - *param_2);
    }
  }
  return uVar1;
}

