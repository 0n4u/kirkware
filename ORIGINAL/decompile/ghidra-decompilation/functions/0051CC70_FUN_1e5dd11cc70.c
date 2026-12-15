/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11cc70
 * RVA: 0x51CC70
 * Ghidra symbol: FUN_1e5dd11cc70
 * Signature: undefined FUN_1e5dd11cc70(void)
 */

ulonglong FUN_1e5dd11cc70(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 local_28 [16];
  
  FUN_1e5dd108220(local_28);
  iVar1 = FUN_1e5dd105390(param_1 + 0x10,0);
  if ((((iVar1 != 0) && (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 != 0)) &&
      (iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 != 0)) &&
     (iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 != 0)) {
    FUN_1e5dd105390(param_1 + 0x20,0);
  }
  uVar2 = FUN_1e5dd1054c0(local_28,param_1 + 0x20);
  lVar5 = 0;
  if (uVar2 == 0) {
    uVar2 = FUN_1e5dd130100(param_3,param_2,local_28);
    lVar4 = (longlong)(int)uVar2;
    if (-1 < (int)uVar2) {
      iVar1 = FUN_1e5dd105390(param_1 + 0x10,0);
      if (((iVar1 != 0) && (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 != 0)) &&
         ((iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 != 0 &&
          (iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 != 0)))) {
        FUN_1e5dd105390(param_1 + 0x20,0);
      }
      uVar2 = FUN_1e5dd1054c0(local_28,param_1 + 0x10);
      lVar5 = lVar4;
      if (uVar2 == 0) {
        uVar2 = FUN_1e5dd130100(param_3,param_2,local_28);
        if (-1 < (int)uVar2) {
          lVar5 = lVar4 + (int)uVar2;
          FUN_1e5dd107710(local_28);
          goto LAB_1e5dd11cd9f;
        }
      }
    }
  }
  FUN_1e5dd107710(local_28);
  if ((int)uVar2 < 0) {
    return (ulonglong)uVar2;
  }
LAB_1e5dd11cd9f:
  uVar3 = FUN_1e5dd12ffb0(param_3,param_2,lVar5);
  iVar1 = (int)uVar3;
  if (-1 < iVar1) {
    uVar3 = FUN_1e5dd1301b0(param_3,param_2,0x30);
    if (-1 < (int)uVar3) {
      uVar3 = (ulonglong)(uint)((int)uVar3 + (int)lVar5 + iVar1);
    }
  }
  return uVar3;
}

