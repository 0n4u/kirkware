/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11b980
 * RVA: 0x51B980
 * Ghidra symbol: FUN_1e5dd11b980
 * Signature: undefined FUN_1e5dd11b980(void)
 */

ulonglong FUN_1e5dd11b980(longlong param_1,int param_2,int param_3,longlong param_4,
                         undefined8 param_5)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (((param_2 != 0) || (param_3 != 0)) && (param_4 == 0)) {
    return 0xffffbf80;
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    if (*(int *)(param_1 + 0xe0) != 1) {
      return 0xffffbf00;
    }
    if (((param_2 != 0) || (param_3 != 0)) && (param_4 == 0)) {
      return 0xffffbf80;
    }
    uVar3 = FUN_1e5dd11c520(param_1);
    return uVar3;
  }
  lVar5 = 0;
  if (((param_2 != 0) || (param_3 != 0)) && (param_4 == 0)) {
    return 0xffffbf80;
  }
  uVar1 = *(undefined8 *)(param_1 + 8);
  lVar4 = _calloc_base(1,uVar1);
  if ((lVar4 == 0) || (lVar5 = _calloc_base(1,uVar1), lVar5 == 0)) {
    uVar3 = 0xfffffff0;
    if (lVar4 == 0) goto LAB_1e5dd11bb06;
  }
  else {
    uVar2 = FUN_1e5dd11d310(param_2,param_3,param_4,uVar1,lVar5);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      uVar2 = FUN_1e5dd11c070(param_1,param_5,lVar4);
      uVar3 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        uVar2 = FUN_1e5dd115540(lVar4,lVar5,uVar1);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 != 0) {
          uVar3 = 0xffffbc80;
        }
      }
    }
  }
  FUN_1e5dd1016d0(lVar4,uVar1);
LAB_1e5dd11bb06:
  if (lVar5 != 0) {
    FUN_1e5dd1016d0(lVar5,uVar1);
  }
  return uVar3;
}

