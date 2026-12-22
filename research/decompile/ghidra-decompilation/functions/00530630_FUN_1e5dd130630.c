/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd130630
 * RVA: 0x530630
 * Ghidra symbol: FUN_1e5dd130630
 * Signature: undefined FUN_1e5dd130630(void)
 */

int FUN_1e5dd130630(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  if ((((param_4 != 0) && (iVar1 = FUN_1e5dd105390(param_4,0), iVar1 == 0)) &&
      (iVar1 = FUN_1e5dd105390(param_1,1), 0 < iVar1)) &&
     ((iVar1 = FUN_1e5dd105390(param_2,1), 0 < iVar1 &&
      (iVar1 = FUN_1e5dd105390(param_3,0), iVar1 != 0)))) {
    FUN_1e5dd108220(local_28);
    FUN_1e5dd108220(local_18);
    iVar1 = FUN_1e5dd10b3c0(local_28,param_1,1);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd10b3c0(local_18,param_2,1);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd107750(param_4,local_28,local_18);
        if (iVar1 == 0) {
          iVar1 = FUN_1e5dd10a4d0(local_28,local_28,local_18);
          if (iVar1 == 0) {
            iVar1 = FUN_1e5dd1055c0(local_28,0,local_28,param_4);
            if (iVar1 == 0) {
              iVar1 = FUN_1e5dd108230(param_4,param_3,local_28);
            }
          }
        }
      }
    }
    FUN_1e5dd107710(local_28);
    FUN_1e5dd107710(local_18);
    return iVar1;
  }
  return -4;
}

