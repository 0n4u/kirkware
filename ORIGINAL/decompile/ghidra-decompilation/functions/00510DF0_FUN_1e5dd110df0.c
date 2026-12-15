/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd110df0
 * RVA: 0x510DF0
 * Ghidra symbol: FUN_1e5dd110df0
 * Signature: undefined FUN_1e5dd110df0(void)
 */

ulonglong FUN_1e5dd110df0(int param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_1e5dd113140(param_2,param_1);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = 0xffffb180;
  if (*(longlong *)(param_2 + 0x38) == 0) {
LAB_1e5dd110f62:
    uVar2 = (uint)uVar3;
  }
  else {
    if (*(longlong *)(param_2 + 0x48) == 0) {
      if (param_1 == 9) {
        if (param_4 != 0x20) {
          return 0xffffb380;
        }
        lVar1 = param_2 + 0xc0;
        uVar2 = FUN_1e5dd10aab0(lVar1,param_3,0x20);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 != 0) goto LAB_1e5dd110f9f;
        uVar2 = FUN_1e5dd10af10(lVar1,0,0);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 != 0) goto LAB_1e5dd110f9f;
        uVar2 = FUN_1e5dd10af10(lVar1,1,0);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 != 0) goto LAB_1e5dd110f9f;
        uVar2 = FUN_1e5dd10af10(lVar1,2,0);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 != 0) goto LAB_1e5dd110f9f;
        uVar2 = FUN_1e5dd10af10(lVar1,0xff,0);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 != 0) goto LAB_1e5dd110f9f;
        uVar4 = 0xfe;
      }
      else {
        if (param_1 != 0xd) goto LAB_1e5dd110f54;
        if (param_4 != 0x38) {
          return 0xffffb380;
        }
        lVar1 = param_2 + 0xc0;
        uVar2 = FUN_1e5dd10aab0(lVar1,param_3,0x38);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 != 0) goto LAB_1e5dd110f9f;
        uVar2 = FUN_1e5dd10af10(lVar1,0,0);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 != 0) goto LAB_1e5dd110f9f;
        uVar2 = FUN_1e5dd10af10(lVar1,1,0);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 != 0) goto LAB_1e5dd110f9f;
        uVar4 = 0x1bf;
      }
      uVar2 = FUN_1e5dd10af10(param_2 + 0xc0,uVar4,1);
      uVar3 = (ulonglong)uVar2;
      if (uVar2 != 0) goto LAB_1e5dd110f9f;
    }
LAB_1e5dd110f54:
    if ((*(longlong *)(param_2 + 0x38) == 0) || (*(longlong *)(param_2 + 0x48) == 0))
    goto LAB_1e5dd110f62;
    uVar2 = FUN_1e5dd10a950(param_2 + 0xc0,param_3,param_4);
    uVar3 = (ulonglong)uVar2;
  }
  if (uVar2 == 0) {
    uVar2 = FUN_1e5dd10fb60(param_2,param_2 + 0xc0);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      return 0;
    }
  }
LAB_1e5dd110f9f:
  FUN_1e5dd107710(param_2 + 0xc0);
  return uVar3;
}

