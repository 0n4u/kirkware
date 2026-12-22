/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd110c80
 * RVA: 0x510C80
 * Ghidra symbol: FUN_1e5dd110c80
 * Signature: undefined FUN_1e5dd110c80(void)
 */

ulonglong FUN_1e5dd110c80(longlong param_1,longlong param_2,uint param_3,ulonglong *param_4,
                         char *param_5,ulonglong param_6)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = 0xffffb180;
  if (1 < param_3) {
    return 0xffffb080;
  }
  uVar3 = FUN_1e5dd10b1f0(param_1 + 8);
  if (*(longlong *)(param_1 + 0x38) == 0) {
    return 0xffffb180;
  }
  if (*(longlong *)(param_1 + 0x48) == 0) {
    *param_4 = uVar3;
    if (param_6 < uVar3) {
      return 0xffffb100;
    }
    uVar2 = FUN_1e5dd10b550(param_2,param_5,uVar3);
    uVar5 = (ulonglong)uVar2;
    if (uVar2 != 0) {
      return uVar5;
    }
  }
  if (*(longlong *)(param_1 + 0x38) == 0) {
    return uVar5;
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    uVar4 = FUN_1e5dd105390(param_2 + 0x20,0);
    if ((int)uVar4 == 0) {
      if (param_6 != 0) {
        *param_5 = (char)uVar4;
        *param_4 = 1;
        return uVar4;
      }
    }
    else if (param_3 == 0) {
      uVar5 = uVar3 * 2 + 1;
      *param_4 = uVar5;
      if (uVar5 <= param_6) {
        *param_5 = '\x04';
        uVar2 = FUN_1e5dd10b530(param_2,param_5 + 1,uVar3);
        if (uVar2 == 0) {
          uVar5 = FUN_1e5dd10b530(param_2 + 0x10,param_5 + uVar3 + 1,uVar3);
          return uVar5;
        }
        return (ulonglong)uVar2;
      }
    }
    else {
      if (param_3 != 1) {
        return uVar5;
      }
      *param_4 = uVar3 + 1;
      if (uVar3 + 1 <= param_6) {
        cVar1 = FUN_1e5dd108150(param_2 + 0x10,0);
        *param_5 = cVar1 + '\x02';
        uVar2 = FUN_1e5dd10b530(param_2,param_5 + 1,uVar3);
        return (ulonglong)uVar2;
      }
    }
    return 0xffffb100;
  }
  return uVar5;
}

