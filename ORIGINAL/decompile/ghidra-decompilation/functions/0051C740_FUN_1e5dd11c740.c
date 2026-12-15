/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11c740
 * RVA: 0x51C740
 * Ghidra symbol: FUN_1e5dd11c740
 * Signature: undefined FUN_1e5dd11c740(void)
 */

ulonglong FUN_1e5dd11c740(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 local_48 [16];
  
  FUN_1e5dd108220(local_48);
  lVar6 = param_1 + 0x10;
  iVar1 = FUN_1e5dd105390(lVar6,0);
  if ((((iVar1 == 0) || (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 == 0)) ||
      (iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 == 0)) ||
     ((iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 == 0 ||
      (iVar1 = FUN_1e5dd105390(param_1 + 0x20,0), iVar1 == 0)))) {
LAB_1e5dd11cc47:
    uVar4 = 0xffffbf80;
    FUN_1e5dd107710(local_48);
  }
  else {
    iVar1 = FUN_1e5dd1054c0(local_48,param_1 + 0x80);
    uVar5 = 0;
    if ((iVar1 == 0) || (uVar4 = (ulonglong)(iVar1 - 0x4080U), iVar1 - 0x4080U == 0)) {
      iVar1 = FUN_1e5dd130100(param_3,param_2,local_48);
      uVar3 = (ulonglong)iVar1;
      uVar4 = uVar3;
      if (-1 < iVar1) {
        iVar1 = FUN_1e5dd105390(lVar6,0);
        if (((iVar1 == 0) || (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 == 0)) ||
           ((iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 == 0 ||
            ((iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 == 0 ||
             (iVar1 = FUN_1e5dd105390(param_1 + 0x20,0), iVar1 == 0)))))) goto LAB_1e5dd11cc47;
        iVar1 = FUN_1e5dd1054c0(local_48,param_1 + 0x70);
        uVar5 = uVar3;
        if ((iVar1 == 0) || (uVar4 = (ulonglong)(iVar1 - 0x4080U), iVar1 - 0x4080U == 0)) {
          iVar1 = FUN_1e5dd130100(param_3,param_2,local_48);
          uVar4 = (ulonglong)iVar1;
          if (-1 < iVar1) {
            uVar5 = uVar3 + uVar4;
            iVar1 = FUN_1e5dd105390(lVar6,0);
            if ((((iVar1 == 0) || (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 == 0)) ||
                (iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 == 0)) ||
               ((iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 == 0 ||
                (iVar1 = FUN_1e5dd105390(param_1 + 0x20,0), iVar1 == 0)))) goto LAB_1e5dd11cc47;
            iVar1 = FUN_1e5dd1054c0(local_48,param_1 + 0x60);
            if ((iVar1 == 0) || (uVar4 = (ulonglong)(iVar1 - 0x4080U), iVar1 - 0x4080U == 0)) {
              iVar1 = FUN_1e5dd130100(param_3,param_2,local_48);
              uVar4 = (ulonglong)iVar1;
              if (-1 < iVar1) {
                uVar5 = uVar5 + uVar4;
                iVar1 = FUN_1e5dd105390(lVar6,0);
                if (((iVar1 == 0) || (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 == 0)) ||
                   ((iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 == 0 ||
                    ((iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 == 0 ||
                     (iVar1 = FUN_1e5dd105390(param_1 + 0x20,0), iVar1 == 0))))))
                goto LAB_1e5dd11cc47;
                uVar2 = FUN_1e5dd1054c0(local_48,param_1 + 0x50);
                uVar4 = (ulonglong)uVar2;
                if (uVar2 == 0) {
                  iVar1 = FUN_1e5dd130100(param_3,param_2,local_48);
                  uVar4 = (ulonglong)iVar1;
                  if (-1 < iVar1) {
                    uVar5 = uVar5 + uVar4;
                    iVar1 = FUN_1e5dd105390(lVar6,0);
                    if ((((iVar1 == 0) || (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 == 0))
                        || (iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 == 0)) ||
                       ((iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 == 0 ||
                        (iVar1 = FUN_1e5dd105390(param_1 + 0x20,0), iVar1 == 0))))
                    goto LAB_1e5dd11cc47;
                    uVar2 = FUN_1e5dd1054c0(local_48,param_1 + 0x40);
                    uVar4 = (ulonglong)uVar2;
                    if (uVar2 == 0) {
                      iVar1 = FUN_1e5dd130100(param_3,param_2,local_48);
                      uVar4 = (ulonglong)iVar1;
                      if (-1 < iVar1) {
                        uVar5 = uVar5 + uVar4;
                        iVar1 = FUN_1e5dd105390(param_1 + 0x10,0);
                        if (((iVar1 == 0) || (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 == 0)
                            ) || ((iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 == 0 ||
                                  ((iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 == 0 ||
                                   (iVar1 = FUN_1e5dd105390(param_1 + 0x20,0), iVar1 == 0))))))
                        goto LAB_1e5dd11cc47;
                        uVar2 = FUN_1e5dd1054c0(local_48,param_1 + 0x30);
                        uVar4 = (ulonglong)uVar2;
                        if (uVar2 == 0) {
                          iVar1 = FUN_1e5dd130100(param_3,param_2,local_48);
                          uVar4 = (ulonglong)iVar1;
                          if (-1 < iVar1) {
                            uVar5 = uVar5 + uVar4;
                            iVar1 = FUN_1e5dd105390(param_1 + 0x10,0);
                            if ((((iVar1 != 0) &&
                                 (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 != 0)) &&
                                (iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 != 0)) &&
                               (iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 != 0)) {
                              FUN_1e5dd105390(param_1 + 0x20,0);
                            }
                            uVar2 = FUN_1e5dd1054c0(local_48,param_1 + 0x20);
                            uVar4 = (ulonglong)uVar2;
                            if (uVar2 == 0) {
                              iVar1 = FUN_1e5dd130100(param_3,param_2,local_48);
                              uVar4 = (ulonglong)iVar1;
                              if (-1 < iVar1) {
                                uVar5 = uVar5 + uVar4;
                                iVar1 = FUN_1e5dd105390(lVar6,0);
                                if (((iVar1 != 0) &&
                                    (iVar1 = FUN_1e5dd105390(param_1 + 0x40,0), iVar1 != 0)) &&
                                   ((iVar1 = FUN_1e5dd105390(param_1 + 0x50,0), iVar1 != 0 &&
                                    (iVar1 = FUN_1e5dd105390(param_1 + 0x30,0), iVar1 != 0)))) {
                                  FUN_1e5dd105390(param_1 + 0x20,0);
                                }
                                uVar2 = FUN_1e5dd1054c0(local_48,lVar6);
                                uVar4 = (ulonglong)uVar2;
                                if (uVar2 == 0) {
                                  iVar1 = FUN_1e5dd130100(param_3,param_2,local_48);
                                  uVar4 = (ulonglong)iVar1;
                                  if (-1 < iVar1) {
                                    uVar5 = uVar5 + uVar4;
                                    FUN_1e5dd107710(local_48);
                                    goto LAB_1e5dd11cc03;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_1e5dd107710(local_48);
    if (-1 < (int)uVar4) {
LAB_1e5dd11cc03:
      uVar4 = FUN_1e5dd12ff40(param_3,param_2,0);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      lVar6 = uVar5 + (longlong)(int)uVar4;
      uVar5 = FUN_1e5dd12ffb0(param_3,param_2,lVar6);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      uVar4 = FUN_1e5dd1301b0(param_3,param_2,0x30);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      return (ulonglong)(uint)((int)uVar4 + (int)lVar6 + (int)uVar5);
    }
  }
  return uVar4 & 0xffffffff;
}

