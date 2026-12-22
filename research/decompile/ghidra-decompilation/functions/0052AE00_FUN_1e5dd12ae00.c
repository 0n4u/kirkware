/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12ae00
 * RVA: 0x52AE00
 * Ghidra symbol: FUN_1e5dd12ae00
 * Signature: undefined FUN_1e5dd12ae00(void)
 */

ulonglong FUN_1e5dd12ae00(longlong *param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
                         longlong param_5,longlong param_6,ulonglong param_7,undefined8 param_8,
                         ulonglong param_9,ulonglong *param_10,ulonglong param_11)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar2 = *(uint *)(*param_1 + 8);
  uVar1 = uVar2 & 0xf000;
  if ((uVar1 == 0xc000) || (uVar1 == 0xd000)) {
    if ((param_3 == 0) && ((param_11 == 0 && (param_5 == 0)))) {
      uVar3 = FUN_1e5dd131840(param_1[10],uVar1 != 0xc000,param_6,param_7,param_8,param_10,param_9);
      return uVar3;
    }
  }
  else if ((param_11 <= param_7) && (uVar3 = param_7 - param_11, uVar3 <= param_9)) {
    lVar4 = (param_6 - param_11) + param_7;
    if (uVar1 == 0x6000) {
      *param_10 = uVar3;
      uVar2 = FUN_1e5dd12c700(param_1[10],uVar3,param_2,param_3,param_4,param_5,lVar4,param_11,
                              param_6,param_8);
      if (uVar2 != 0xffffffee) {
        return (ulonglong)uVar2;
      }
      return 0xffff9d00;
    }
    if (uVar1 == 0x8000) {
      *param_10 = uVar3;
      uVar2 = FUN_1e5dd12d900(param_1[10],uVar3,param_2,param_3,param_4,param_5,param_6,param_8,
                              lVar4,param_11);
      if (uVar2 != 0xfffffff1) {
        return (ulonglong)uVar2;
      }
      return 0xffff9d00;
    }
    if ((char)(uVar2 >> 0x10) != 'M') {
      return 0xffff9f80;
    }
    uVar2 = uVar2 >> 3 & 0x1c;
    if (*param_1 == 0) {
      uVar2 = 0;
    }
    if ((param_3 == uVar2) && (param_11 == 0x10)) {
      *param_10 = uVar3;
      uVar2 = FUN_1e5dd12e210(param_1[10],uVar3,param_2,param_4,param_5,lVar4,param_6,param_8);
      if (uVar2 != 0xffffffaa) {
        return (ulonglong)uVar2;
      }
      return 0xffff9d00;
    }
    return 0xffff9f00;
  }
  return 0xffff9f00;
}

