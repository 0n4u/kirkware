/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11c070
 * RVA: 0x51C070
 * Ghidra symbol: FUN_1e5dd11c070
 * Signature: undefined FUN_1e5dd11c070(void)
 */

int FUN_1e5dd11c070(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 local_28 [16];
  
  uVar3 = FUN_1e5dd10b1f0(param_1 + 0x10);
  if ((((*(ulonglong *)(param_1 + 8) == uVar3) && (*(ulonglong *)(param_1 + 8) < 0x401)) &&
      (iVar2 = FUN_1e5dd105390(param_1 + 0x10,0), 0 < iVar2)) &&
     ((iVar2 = FUN_1e5dd108150(param_1 + 0x10,0), iVar2 != 0 &&
      (iVar2 = FUN_1e5dd105390(param_1 + 0x20,0), 0 < iVar2)))) {
    FUN_1e5dd108220(local_28);
    iVar2 = FUN_1e5dd10a950(local_28,param_2,*(undefined8 *)(param_1 + 8));
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dd1053e0(local_28,param_1 + 0x10);
      if (-1 < iVar2) {
        FUN_1e5dd107710();
        return -0x4284;
      }
      uVar1 = *(undefined8 *)(param_1 + 8);
      iVar2 = FUN_1e5dd107570(local_28,local_28,param_1 + 0x20,param_1 + 0x10,param_1 + 0x90);
      if (iVar2 == 0) {
        iVar2 = FUN_1e5dd10b530(local_28,param_3,uVar1);
      }
    }
    FUN_1e5dd107710(local_28);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + -0x4280;
    }
  }
  else {
    iVar2 = -0x4080;
  }
  return iVar2;
}

