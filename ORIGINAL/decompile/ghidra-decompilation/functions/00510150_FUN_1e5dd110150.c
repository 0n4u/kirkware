/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd110150
 * RVA: 0x510150
 * Ghidra symbol: FUN_1e5dd110150
 * Signature: undefined FUN_1e5dd110150(void)
 */

ulonglong FUN_1e5dd110150(undefined4 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = FUN_1e5dd113140(param_2,param_1);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  lVar1 = param_2 + 0xc0;
  if (*(longlong *)(param_2 + 0x38) != 0) {
    if (*(longlong *)(param_2 + 0x48) == 0) {
      uVar3 = *(ulonglong *)(param_2 + 0x80);
      uVar2 = FUN_1e5dd1075a0(lVar1,(uVar3 >> 3) + 1,param_3,param_4);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        uVar2 = FUN_1e5dd10b0e0(lVar1,((uVar3 >> 3) * 8 - uVar3) + 7);
        uVar4 = (ulonglong)uVar2;
        if (uVar2 == 0) {
          uVar2 = FUN_1e5dd10af10(lVar1,uVar3,1);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 == 0) {
            uVar2 = FUN_1e5dd10af10(lVar1,0,0);
            uVar4 = (ulonglong)uVar2;
            if (uVar2 == 0) {
              uVar2 = FUN_1e5dd10af10(lVar1,1,0);
              uVar4 = (ulonglong)uVar2;
              if ((uVar2 == 0) && (uVar3 == 0xfe)) {
                uVar2 = FUN_1e5dd10af10(lVar1,2,0);
                uVar4 = (ulonglong)uVar2;
              }
            }
          }
        }
      }
    }
    else {
      uVar2 = FUN_1e5dd10a8b0(lVar1,1,param_2 + 0x68,param_3,param_4);
      uVar4 = 0xffffb300;
      if (uVar2 != 0xfffffff2) {
        uVar4 = (ulonglong)uVar2;
      }
    }
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (param_3 != 0) {
      uVar2 = FUN_1e5dd10df30(param_2,param_2 + 0xd0,lVar1,param_2 + 0x38,param_3,param_4,0);
      return (ulonglong)uVar2;
    }
  }
  return 0xffffb080;
}

