/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd165200
 * RVA: 0x565200
 * Ghidra symbol: FUN_1e5dd165200
 * Signature: undefined FUN_1e5dd165200(void)
 */

int FUN_1e5dd165200(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  undefined1 local_28 [16];
  
  FUN_1e5dd108220(local_28);
  iVar2 = FUN_1e5dd1053e0(param_1 + 0x20,param_1 + 0x90);
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dd105390(param_1 + 0x70,1);
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dd10a8b0(param_1 + 0x70,3,param_1,param_2,param_3);
      if (iVar2 == 0) {
        iVar2 = FUN_1e5dd10b3c0(param_1 + 0x70,param_1 + 0x70,1);
      }
      if (iVar2 == 0) {
        iVar2 = FUN_1e5dd10a8b0(local_28,3,param_1,param_2,param_3);
        if (iVar2 == 0) {
          iVar2 = FUN_1e5dd10b3c0(local_28,local_28,1);
        }
        if (iVar2 == 0) {
          lVar1 = param_1 + 0x80;
          iVar2 = FUN_1e5dd10a4d0(lVar1,param_1 + 0x70,local_28);
          if ((((iVar2 == 0) && (iVar2 = FUN_1e5dd10a300(lVar1,lVar1,param_1), iVar2 == 0)) &&
              (iVar2 = FUN_1e5dd108230(lVar1,lVar1,param_1), iVar2 == 0)) &&
             ((iVar2 = FUN_1e5dd10a4d0(lVar1,lVar1,local_28), iVar2 == 0 &&
              (iVar2 = FUN_1e5dd10a300(lVar1,lVar1,param_1), iVar2 == 0)))) {
            iVar2 = FUN_1e5dd107220(lVar1,lVar1,param_1 + 0x20,param_1,param_1 + 0x60);
          }
        }
      }
      goto LAB_1e5dd16541d;
    }
    iVar2 = FUN_1e5dd10a4d0(param_1 + 0x70,param_1 + 0x70,param_1 + 0x70);
    if (((iVar2 != 0) ||
        (iVar2 = FUN_1e5dd10a300(param_1 + 0x70,param_1 + 0x70,param_1), iVar2 != 0)) ||
       (iVar2 = FUN_1e5dd10a4d0(param_1 + 0x80,param_1 + 0x80,param_1 + 0x80), iVar2 != 0))
    goto LAB_1e5dd16541d;
    iVar2 = FUN_1e5dd10a300(param_1 + 0x80,param_1 + 0x80,param_1);
  }
  else {
    iVar2 = FUN_1e5dd1054c0(param_1 + 0x90,param_1 + 0x20);
    if ((iVar2 != 0) || (iVar2 = FUN_1e5dd10a240(param_1 + 0x70,1), iVar2 != 0))
    goto LAB_1e5dd16541d;
    iVar2 = FUN_1e5dd10a240(param_1 + 0x80,1);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_1e5dd16541d:
  FUN_1e5dd107710(local_28);
  return iVar2;
}

