/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10fb60
 * RVA: 0x50FB60
 * Ghidra symbol: FUN_1e5dd10fb60
 * Signature: undefined FUN_1e5dd10fb60(void)
 */

undefined4 FUN_1e5dd10fb60(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  if (*(longlong *)(param_1 + 0x38) == 0) {
    return 0xffffb080;
  }
  if (*(longlong *)(param_1 + 0x48) == 0) {
    iVar1 = FUN_1e5dd108150(param_2,0);
    if ((iVar1 == 0) && (iVar1 = FUN_1e5dd108150(param_2,1), iVar1 == 0)) {
      lVar2 = FUN_1e5dd1052e0(param_2);
      if (lVar2 + -1 == *(longlong *)(param_1 + 0x80)) {
        if ((*(longlong *)(param_1 + 0x80) == 0xfe) &&
           (iVar1 = FUN_1e5dd108150(param_2,2), iVar1 != 0)) {
          return 0xffffb380;
        }
        return 0;
      }
    }
  }
  else {
    iVar1 = FUN_1e5dd105390(param_2,1);
    if (-1 < iVar1) {
      iVar1 = FUN_1e5dd1053e0(param_2,param_1 + 0x68);
      uVar3 = 0xffffb380;
      if (iVar1 < 0) {
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return 0xffffb380;
}

