/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd130970
 * RVA: 0x530970
 * Ghidra symbol: FUN_1e5dd130970
 * Signature: undefined FUN_1e5dd130970(void)
 */

int FUN_1e5dd130970(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                   longlong param_5,longlong param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1e5dd108220(local_38);
  FUN_1e5dd108220(local_28);
  if ((param_6 != 0) &&
     (((param_2 != 0 && (iVar1 = FUN_1e5dd109fc0(param_2,0x32,param_6,param_7), iVar1 != 0)) ||
      ((param_3 != 0 && (iVar1 = FUN_1e5dd109fc0(param_3,0x32,param_6,param_7), iVar1 != 0))))))
  goto LAB_1e5dd130a44;
  iVar1 = 0;
  if ((param_2 == 0) || (param_3 == 0)) {
    if (param_1 != 0) goto LAB_1e5dd130a65;
LAB_1e5dd130aaf:
    if ((param_2 == 0) || (param_3 == 0)) goto LAB_1e5dd130bf9;
  }
  else if (param_1 != 0) {
    iVar1 = FUN_1e5dd10a4d0(local_38,param_2,param_3);
    if (iVar1 != 0) goto LAB_1e5dd130bf9;
    iVar2 = FUN_1e5dd105390(param_1,1);
    if ((iVar2 < 1) || (iVar2 = FUN_1e5dd1053e0(local_38,param_1), iVar2 != 0))
    goto LAB_1e5dd130a44;
LAB_1e5dd130a65:
    if (((param_4 != 0) && (param_5 != 0)) &&
       ((((iVar2 = FUN_1e5dd105390(param_4,1), iVar2 < 1 ||
          (iVar2 = FUN_1e5dd105390(param_5,1), iVar2 < 1)) ||
         (iVar2 = FUN_1e5dd1053e0(param_4,param_1), -1 < iVar2)) ||
        (iVar2 = FUN_1e5dd1053e0(param_5,param_1), -1 < iVar2)))) goto LAB_1e5dd130a44;
    goto LAB_1e5dd130aaf;
  }
  if ((param_4 != 0) && (param_5 != 0)) {
    iVar1 = FUN_1e5dd105390(param_2,1);
    if ((iVar1 < 1) || (iVar1 = FUN_1e5dd105390(param_3,1), iVar1 < 1)) {
LAB_1e5dd130a44:
      FUN_1e5dd107710(local_38);
      FUN_1e5dd107710(local_28);
      return -0x4200;
    }
    iVar1 = FUN_1e5dd10a4d0(local_38,param_4,param_5);
    if ((iVar1 == 0) &&
       (((iVar1 = FUN_1e5dd10b3c0(local_38,local_38,1), iVar1 == 0 &&
         (iVar1 = FUN_1e5dd10b3c0(local_28,param_2,1), iVar1 == 0)) &&
        (iVar1 = FUN_1e5dd10a300(local_38,local_38,local_28), iVar1 == 0)))) {
      iVar1 = FUN_1e5dd105390(local_38,0);
      if (iVar1 != 0) {
        FUN_1e5dd107710();
        FUN_1e5dd107710(local_28);
        return -0x4200;
      }
      iVar1 = FUN_1e5dd10a4d0(local_38,param_4,param_5);
      if (((iVar1 == 0) && (iVar1 = FUN_1e5dd10b3c0(local_38,local_38,1), iVar1 == 0)) &&
         ((iVar1 = FUN_1e5dd10b3c0(local_28,param_3,1), iVar1 == 0 &&
          ((iVar1 = FUN_1e5dd10a300(local_38,local_38,local_28), iVar1 == 0 &&
           (iVar2 = FUN_1e5dd105390(local_38,0), iVar2 != 0)))))) goto LAB_1e5dd130a44;
    }
  }
LAB_1e5dd130bf9:
  FUN_1e5dd107710(local_38);
  FUN_1e5dd107710(local_28);
  if ((iVar1 != 0) && (iVar1 != -0x4200)) {
    iVar1 = iVar1 + -0x4200;
  }
  return iVar1;
}

