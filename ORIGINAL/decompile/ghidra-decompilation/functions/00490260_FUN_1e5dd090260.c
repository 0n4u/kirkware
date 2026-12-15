/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd090260
 * RVA: 0x490260
 * Ghidra symbol: FUN_1e5dd090260
 * Signature: undefined FUN_1e5dd090260(void)
 */

undefined8
FUN_1e5dd090260(longlong *param_1,undefined8 param_2,longlong param_3,uint *param_4,
               ulonglong *param_5)

{
  longlong lVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  if ((((param_4[5] < 5) && (param_4[6] < 5)) && (param_4[6] + param_4[5] < 5)) && (param_4[7] < 5))
  {
    lVar3 = -1;
    uVar2 = 1;
    if (param_3 == 0x4000000000000002) {
      if ((param_4[0xc] & 0xfffffffe) != 0) {
        return 8;
      }
      lVar3 = *(longlong *)(param_4 + 0xd);
      if (((param_4[0xc] & 1) == 0) && (lVar3 != -1)) {
        uVar2 = 0;
      }
    }
    if (*param_1 == 0) {
      lVar1 = FUN_1e5dd087470(0x6ec0);
      *param_1 = lVar1;
      if (lVar1 == 0) {
        return 5;
      }
      param_1[1] = (longlong)FUN_1e5dd08c8f0;
      param_1[2] = (longlong)FUN_1e5dd090390;
      param_1[3] = (longlong)&LAB_1e5dd090c90;
    }
    *param_5 = (ulonglong)*param_4;
    param_5[1] = *(ulonglong *)(param_4 + 2);
    param_5[2] = (ulonglong)param_4[4];
    FUN_1e5dd090390(*param_1,param_4);
    lVar1 = *param_1;
    *(longlong *)(lVar1 + 0x6e98) = lVar3;
    *(undefined1 *)(lVar1 + 0x6ea0) = uVar2;
    return 0;
  }
  return 0xb;
}

