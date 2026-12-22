/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd110ae0
 * RVA: 0x510AE0
 * Ghidra symbol: FUN_1e5dd110ae0
 * Signature: undefined FUN_1e5dd110ae0(void)
 */

ulonglong FUN_1e5dd110ae0(int *param_1,longlong param_2,byte *param_3,ulonglong param_4)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = 0xffffb180;
  if (param_4 != 0) {
    uVar3 = FUN_1e5dd10b1f0(param_1 + 2);
    if (*(longlong *)(param_1 + 0xe) == 0) {
      return 0xffffb180;
    }
    if (*(longlong *)(param_1 + 0x12) == 0) {
      if (uVar3 != param_4) {
        return 0xffffb080;
      }
      uVar2 = FUN_1e5dd10aab0(param_2,param_3,uVar3);
      if (uVar2 != 0) {
        return (ulonglong)uVar2;
      }
      FUN_1e5dd107710(param_2 + 0x10);
      if (*param_1 == 9) {
        uVar2 = FUN_1e5dd10af10(param_2,uVar3 * 8 + -1,0);
        if (uVar2 != 0) {
          return (ulonglong)uVar2;
        }
      }
      uVar2 = FUN_1e5dd10a240(param_2 + 0x20,1);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 != 0) {
        return uVar4;
      }
    }
    if (*(longlong *)(param_1 + 0xe) == 0) {
      return uVar4;
    }
    if (*(longlong *)(param_1 + 0x12) == 0) {
      return uVar4;
    }
    if (*param_3 == 0) {
      if (param_4 == 1) {
        uVar4 = FUN_1e5dd110fc0(param_2);
        return uVar4;
      }
    }
    else if (uVar3 + 1 <= param_4) {
      uVar2 = FUN_1e5dd10a950(param_2,param_3 + 1,uVar3);
      if (uVar2 != 0) {
        return (ulonglong)uVar2;
      }
      uVar2 = FUN_1e5dd10a240(param_2 + 0x20,1);
      if (uVar2 != 0) {
        return (ulonglong)uVar2;
      }
      bVar1 = *param_3;
      if (bVar1 == 4) {
        if (param_4 == uVar3 * 2 + 1) {
          uVar4 = FUN_1e5dd10a950(param_2 + 0x10,param_3 + uVar3 + 1,uVar3);
          return uVar4;
        }
      }
      else if (((byte)(bVar1 - 2) < 2) && (param_4 == uVar3 + 1)) {
        uVar4 = FUN_1e5dd111000(param_1,param_2,param_2 + 0x10,bVar1 & 1);
        return uVar4;
      }
    }
  }
  return 0xffffb080;
}

