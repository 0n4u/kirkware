/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd110700
 * RVA: 0x510700
 * Ghidra symbol: FUN_1e5dd110700
 * Signature: undefined FUN_1e5dd110700(void)
 */

int FUN_1e5dd110700(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4,
                   undefined8 param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [16];
  
  FUN_1e5dd108220(local_18);
  iVar1 = FUN_1e5dd105390(param_3,0);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd10fe60(param_1,param_4);
    if (((iVar1 == 0) && (iVar1 = FUN_1e5dd10a240(param_2,1), iVar1 == 0)) &&
       (iVar1 = FUN_1e5dd10a240(param_2 + 0x10,1), iVar1 == 0)) {
      iVar1 = FUN_1e5dd10a240(param_2 + 0x20,0);
    }
  }
  else {
    iVar1 = FUN_1e5dd105390(param_3,1);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd10fe60(param_1,param_4);
      if (((iVar1 == 0) && (iVar1 = FUN_1e5dd1054c0(param_2,param_4), iVar1 == 0)) &&
         (iVar1 = FUN_1e5dd1054c0(param_2 + 0x10,param_4 + 0x10), iVar1 == 0)) {
        iVar1 = FUN_1e5dd1054c0(param_2 + 0x20,param_4 + 0x20);
      }
    }
    else {
      iVar1 = FUN_1e5dd105390(param_3,0xffffffffffffffff);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd10fe60(param_1,param_4);
        if (iVar1 == 0) {
          iVar1 = FUN_1e5dd1054c0(param_2,param_4);
          if ((iVar1 == 0) && (iVar1 = FUN_1e5dd1054c0(param_2 + 0x10,param_4 + 0x10), iVar1 == 0))
          {
            iVar1 = FUN_1e5dd1054c0(param_2 + 0x20,param_4 + 0x20);
          }
          if (iVar1 == 0) {
            param_2 = param_2 + 0x10;
            iVar2 = FUN_1e5dd105390(param_2,0);
            iVar1 = FUN_1e5dd10b510(local_18,param_1 + 8,param_2);
            if (iVar1 == 0) {
              iVar1 = FUN_1e5dd10ad30(param_2,local_18,iVar2 != 0);
            }
          }
        }
      }
      else {
        iVar1 = FUN_1e5dd10df30(param_1,param_2,param_3,param_4,0,0,param_5);
      }
    }
  }
  FUN_1e5dd107710(local_18);
  return iVar1;
}

