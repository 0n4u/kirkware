/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd130780
 * RVA: 0x530780
 * Ghidra symbol: FUN_1e5dd130780
 * Signature: undefined FUN_1e5dd130780(void)
 */

int FUN_1e5dd130780(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4,
                   longlong param_5,longlong param_6)

{
  int iVar1;
  int iVar2;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  iVar1 = 0;
  FUN_1e5dd108220(local_28);
  FUN_1e5dd108220(local_18);
  if (param_4 == 0) {
LAB_1e5dd130831:
    if (param_5 == 0) {
LAB_1e5dd1308a9:
      if (param_6 == 0) goto LAB_1e5dd130939;
      if ((param_1 == 0) || (param_2 == 0)) goto LAB_1e5dd130934;
      iVar1 = FUN_1e5dd10a4d0(local_28,param_6,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd10b3c0(local_28,local_28,1);
        if (iVar1 == 0) {
          iVar1 = FUN_1e5dd10a300(local_28,local_28,param_1);
          if (iVar1 == 0) {
            iVar2 = FUN_1e5dd105390(local_28,0);
            if (iVar2 == 0) goto LAB_1e5dd130939;
            goto LAB_1e5dd130915;
          }
        }
      }
    }
    else {
      if (param_2 == 0) goto LAB_1e5dd130934;
      iVar1 = FUN_1e5dd10b3c0(local_28,param_2,1);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd10b510(local_18,param_5,param_3);
        if (iVar1 == 0) {
          iVar1 = FUN_1e5dd10a300(local_18,local_18,local_28);
          if (iVar1 == 0) {
            iVar2 = FUN_1e5dd105390(local_18,0);
            if (iVar2 != 0) goto LAB_1e5dd130915;
            goto LAB_1e5dd1308a9;
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0) {
LAB_1e5dd130934:
      iVar1 = -0x4080;
      goto LAB_1e5dd130939;
    }
    iVar1 = FUN_1e5dd10b3c0(local_28,param_1,1);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd10b510(local_18,param_4,param_3);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd10a300(local_18,local_18,local_28);
        if (iVar1 == 0) {
          iVar2 = FUN_1e5dd105390(local_18,0);
          if (iVar2 == 0) goto LAB_1e5dd130831;
LAB_1e5dd130915:
          iVar1 = -0x4200;
          goto LAB_1e5dd130939;
        }
      }
    }
  }
  if ((iVar1 != -0x4200) && (iVar1 != -0x4080)) {
    iVar1 = iVar1 + -0x4200;
  }
LAB_1e5dd130939:
  FUN_1e5dd107710(local_28);
  FUN_1e5dd107710(local_18);
  return iVar1;
}

