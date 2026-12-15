/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12b070
 * RVA: 0x52B070
 * Ghidra symbol: FUN_1e5dd12b070
 * Signature: undefined FUN_1e5dd12b070(void)
 */

undefined8
FUN_1e5dd12b070(longlong *param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
               longlong param_5,undefined8 param_6,longlong param_7,longlong param_8,
               ulonglong param_9,longlong *param_10,longlong param_11)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(*param_1 + 8);
  uVar4 = uVar2 & 0xf000;
  if ((uVar4 == 0xc000) || (uVar4 == 0xd000)) {
    if ((param_3 == 0) && ((param_11 == 0 && (param_5 == 0)))) {
      uVar3 = FUN_1e5dd131b20(param_1[10],uVar4 != 0xc000,param_6,param_7,param_8,param_10,param_9);
      return uVar3;
    }
  }
  else if ((ulonglong)(param_7 + param_11) <= param_9) {
    lVar1 = param_7 + param_8;
    if (uVar4 == 0x6000) {
      *param_10 = param_7;
      uVar3 = FUN_1e5dd12c800(param_1[10],1,param_7,param_2,param_3,param_4,param_5,param_6,param_8,
                              param_11,lVar1);
    }
    else if (uVar4 == 0x8000) {
      *param_10 = param_7;
      uVar3 = FUN_1e5dd12da40(param_1[10],param_7,param_2,param_3,param_4,param_5,param_6,param_8,
                              lVar1,param_11);
    }
    else if ((char)(uVar2 >> 0x10) == 'M') {
      uVar2 = uVar2 >> 3 & 0x1c;
      if (*param_1 == 0) {
        uVar2 = 0;
      }
      if ((param_3 == uVar2) && (param_11 == 0x10)) {
        *param_10 = param_7;
        uVar3 = FUN_1e5dd12e2c0(param_1[10],param_7,param_2,param_4,param_5,param_6,param_8,lVar1);
      }
      else {
        uVar3 = 0xffff9f00;
      }
    }
    else {
      uVar3 = 0xffff9f80;
    }
    *param_10 = *param_10 + param_11;
    return uVar3;
  }
  return 0xffff9f00;
}

