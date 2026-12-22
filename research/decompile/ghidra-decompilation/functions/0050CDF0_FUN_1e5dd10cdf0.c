/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10cdf0
 * RVA: 0x50CDF0
 * Ghidra symbol: FUN_1e5dd10cdf0
 * Signature: undefined FUN_1e5dd10cdf0(void)
 */

int FUN_1e5dd10cdf0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                   longlong param_5,undefined8 param_6,longlong param_7)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_1e5dd1052d0(param_7,param_4,param_4 + 0x20);
  if (iVar2 == 0) {
    iVar3 = FUN_1e5dd1053e0(param_7,param_1 + 8);
    while ((-1 < iVar3 && (iVar2 = FUN_1e5dd10b210(param_7,param_7,param_1 + 8), iVar2 == 0))) {
      iVar3 = FUN_1e5dd1053e0(param_7,param_1 + 8);
    }
  }
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dd10b510(param_7 + 0x10,param_4,param_4 + 0x20);
    if (iVar2 == 0) {
      sVar1 = *(short *)(param_7 + 0x18);
      while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_7 + 0x10,0), iVar3 != 0))) {
        iVar2 = FUN_1e5dd1052d0(param_7 + 0x10,param_7 + 0x10,param_1 + 8);
        if (iVar2 != 0) {
          return iVar2;
        }
        sVar1 = *(short *)(param_7 + 0x18);
        iVar2 = 0;
      }
    }
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dd1052d0(param_7 + 0x20,param_5,param_5 + 0x20);
      if (iVar2 == 0) {
        iVar3 = FUN_1e5dd1053e0(param_7 + 0x20,param_1 + 8);
        while ((-1 < iVar3 &&
               (iVar2 = FUN_1e5dd10b210(param_7 + 0x20,param_7 + 0x20,param_1 + 8), iVar2 == 0))) {
          iVar3 = FUN_1e5dd1053e0(param_7 + 0x20,param_1 + 8);
        }
      }
      if (iVar2 == 0) {
        iVar2 = FUN_1e5dd10b510(param_7 + 0x30,param_5,param_5 + 0x20);
        if (iVar2 == 0) {
          sVar1 = *(short *)(param_7 + 0x38);
          while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(param_7 + 0x30,0), iVar3 != 0))) {
            iVar2 = FUN_1e5dd1052d0(param_7 + 0x30,param_7 + 0x30,param_1 + 8);
            if (iVar2 != 0) {
              return iVar2;
            }
            sVar1 = *(short *)(param_7 + 0x38);
            iVar2 = 0;
          }
        }
        if ((((iVar2 == 0) &&
             (iVar2 = FUN_1e5dd111640(param_1,param_7 + 0x30,param_7 + 0x30,param_7), iVar2 == 0))
            && (iVar2 = FUN_1e5dd111640(param_1,param_7 + 0x20,param_7 + 0x20,param_7 + 0x10),
               iVar2 == 0)) &&
           (((iVar2 = FUN_1e5dd111640(param_1,param_7,param_7,param_7), iVar2 == 0 &&
             (iVar2 = FUN_1e5dd111640(param_1,param_7 + 0x10,param_7 + 0x10,param_7 + 0x10),
             iVar2 == 0)) &&
            ((iVar2 = FUN_1e5dd111640(param_1,param_2,param_7,param_7 + 0x10), iVar2 == 0 &&
             (iVar2 = FUN_1e5dd1117e0(param_1,param_7,param_7,param_7 + 0x10), iVar2 == 0)))))) {
          param_2 = param_2 + 0x20;
          iVar2 = FUN_1e5dd111640(param_1,param_2,param_1 + 0x18,param_7);
          if (((iVar2 == 0) &&
              (iVar2 = FUN_1e5dd1115c0(param_1,param_2,param_7 + 0x10,param_2), iVar2 == 0)) &&
             ((iVar2 = FUN_1e5dd1115c0(param_1,param_3,param_7 + 0x30,param_7 + 0x20), iVar2 == 0 &&
              (iVar2 = FUN_1e5dd111640(param_1,param_3,param_3,param_3), iVar2 == 0)))) {
            param_3 = param_3 + 0x20;
            iVar2 = FUN_1e5dd1117e0(param_1,param_3,param_7 + 0x30,param_7 + 0x20);
            if (((iVar2 == 0) &&
                (iVar2 = FUN_1e5dd111640(param_1,param_3,param_3,param_3), iVar2 == 0)) &&
               (iVar2 = FUN_1e5dd111640(param_1,param_3,param_6,param_3), iVar2 == 0)) {
              iVar2 = FUN_1e5dd111640(param_1,param_2,param_7,param_2);
            }
          }
        }
      }
    }
  }
  return iVar2;
}

