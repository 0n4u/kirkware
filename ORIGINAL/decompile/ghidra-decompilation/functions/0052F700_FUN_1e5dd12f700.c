/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12f700
 * RVA: 0x52F700
 * Ghidra symbol: FUN_1e5dd12f700
 * Signature: undefined FUN_1e5dd12f700(void)
 */

undefined8 FUN_1e5dd12f700(longlong param_1,int *param_2,uint param_3)

{
  undefined8 uVar1;
  
  if (param_3 < 2) {
    if (*(int *)(param_1 + 4) == 0) {
      uVar1 = FUN_1e5dd12fa80(param_1,*param_2);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    else if (*(int *)(param_1 + 4) != *param_2) {
      return 0xffffb080;
    }
    if (*(int *)(param_1 + 8) == 1) {
      if (param_3 == 1) {
        uVar1 = FUN_1e5dd1100d0(param_1 + 0x110,param_2 + 0x34);
        return uVar1;
      }
      if (param_3 == 0) {
        uVar1 = FUN_1e5dd1100d0(param_1 + 0xe0,param_2 + 0x34);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        uVar1 = FUN_1e5dd1054c0(param_1 + 0xd0,param_2 + 0x30);
        if ((int)uVar1 == 0) {
          return uVar1;
        }
        return uVar1;
      }
    }
  }
  return 0xffffb080;
}

