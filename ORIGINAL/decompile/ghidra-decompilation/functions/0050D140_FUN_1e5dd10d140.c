/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10d140
 * RVA: 0x50D140
 * Ghidra symbol: FUN_1e5dd10d140
 * Signature: undefined FUN_1e5dd10d140(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dd10d140(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  
  _DAT_1e5dd3e8a74 = _DAT_1e5dd3e8a74 + 1;
  lVar1 = param_4 + 0x10;
  if (*(longlong *)(param_1 + 0x18) == 0) {
    iVar3 = FUN_1e5dd10a4d0(lVar1,param_3 + 0x20,param_3 + 0x20);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(longlong *)(param_1 + 0x90) == 0) {
      iVar3 = FUN_1e5dd10a300(lVar1,lVar1,param_1 + 8);
    }
    else {
      if (((*(short *)(param_4 + 0x18) < 0) && (iVar3 = FUN_1e5dd105390(lVar1,0), iVar3 != 0)) ||
         (uVar5 = FUN_1e5dd1052e0(lVar1), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar5)) {
        return -0x4f80;
      }
      iVar3 = (**(code **)(param_1 + 0x90))(lVar1);
      if (iVar3 == 0) {
        sVar2 = *(short *)(param_4 + 0x18);
        while ((sVar2 < 0 && (iVar4 = FUN_1e5dd105390(lVar1,0), iVar4 != 0))) {
          iVar3 = FUN_1e5dd1052d0(lVar1,lVar1,param_1 + 8);
          if (iVar3 != 0) goto LAB_1e5dd10d269;
          sVar2 = *(short *)(param_4 + 0x18);
        }
        iVar4 = FUN_1e5dd1053e0(lVar1,param_1 + 8);
        while ((-1 < iVar4 && (iVar3 = FUN_1e5dd10b210(lVar1,lVar1,param_1 + 8), iVar3 == 0))) {
          iVar4 = FUN_1e5dd1053e0(lVar1,param_1 + 8);
        }
      }
    }
LAB_1e5dd10d269:
    if (iVar3 != 0) {
      return iVar3;
    }
    _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
    iVar3 = FUN_1e5dd1052d0(param_4 + 0x20,param_3,param_4 + 0x10);
    if (iVar3 == 0) {
      iVar4 = FUN_1e5dd1053e0(param_4 + 0x20,param_1 + 8);
      while ((-1 < iVar4 &&
             (iVar3 = FUN_1e5dd10b210(param_4 + 0x20,param_4 + 0x20,param_1 + 8), iVar3 == 0))) {
        iVar4 = FUN_1e5dd1053e0(param_4 + 0x20,param_1 + 8);
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_1e5dd10b510(param_4 + 0x30,param_3,param_4 + 0x10);
    if (iVar3 == 0) {
      sVar2 = *(short *)(param_4 + 0x38);
      while ((sVar2 < 0 && (iVar4 = FUN_1e5dd105390(param_4 + 0x30,0), iVar4 != 0))) {
        iVar3 = FUN_1e5dd1052d0(param_4 + 0x30,param_4 + 0x30,param_1 + 8);
        if (iVar3 != 0) {
          return iVar3;
        }
        sVar2 = *(short *)(param_4 + 0x38);
        iVar3 = 0;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_1e5dd111640(param_1,param_4 + 0x10,param_4 + 0x20,param_4 + 0x30);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_1e5dd10a410(param_4,param_4 + 0x10,3);
    if (iVar3 == 0) {
      iVar4 = FUN_1e5dd1053e0(param_4,param_1 + 8);
      while ((-1 < iVar4 && (iVar3 = FUN_1e5dd10b210(param_4,param_4,param_1 + 8), iVar3 == 0))) {
        iVar4 = FUN_1e5dd1053e0(param_4,param_1 + 8);
      }
    }
  }
  else {
    iVar3 = FUN_1e5dd10a4d0(lVar1,param_3);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(longlong *)(param_1 + 0x90) == 0) {
      iVar3 = FUN_1e5dd10a300(lVar1,lVar1,param_1 + 8);
    }
    else {
      if ((*(short *)(param_4 + 0x18) < 0) && (iVar3 = FUN_1e5dd105390(lVar1,0), iVar3 != 0)) {
        return -0x4f80;
      }
      uVar5 = FUN_1e5dd1052e0(lVar1);
      if ((ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar5) {
        return -0x4f80;
      }
      iVar3 = (**(code **)(param_1 + 0x90))(lVar1);
      if (iVar3 == 0) {
        sVar2 = *(short *)(param_4 + 0x18);
        while ((sVar2 < 0 && (iVar4 = FUN_1e5dd105390(lVar1,0), iVar4 != 0))) {
          iVar3 = FUN_1e5dd1052d0(lVar1,lVar1,param_1 + 8);
          if (iVar3 != 0) goto LAB_1e5dd10d489;
          sVar2 = *(short *)(param_4 + 0x18);
        }
        iVar4 = FUN_1e5dd1053e0(lVar1,param_1 + 8);
        while ((-1 < iVar4 && (iVar3 = FUN_1e5dd10b210(lVar1,lVar1,param_1 + 8), iVar3 == 0))) {
          iVar4 = FUN_1e5dd1053e0(lVar1,param_1 + 8);
        }
      }
    }
LAB_1e5dd10d489:
    if (iVar3 != 0) {
      return iVar3;
    }
    _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
    iVar3 = FUN_1e5dd10a410(param_4,param_4 + 0x10,3);
    if (iVar3 == 0) {
      iVar4 = FUN_1e5dd1053e0(param_4,param_1 + 8);
      while ((-1 < iVar4 && (iVar3 = FUN_1e5dd10b210(param_4,param_4,param_1 + 8), iVar3 == 0))) {
        iVar4 = FUN_1e5dd1053e0(param_4,param_1 + 8);
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_1e5dd105390(param_1 + 0x18,0);
    if (iVar3 == 0) goto LAB_1e5dd10d571;
    iVar3 = FUN_1e5dd111640(param_1,param_4 + 0x10,param_3 + 0x20,param_3 + 0x20);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_1e5dd111640(param_1,param_4 + 0x20,param_4 + 0x10,param_4 + 0x10);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_1e5dd111640(param_1,param_4 + 0x10,param_4 + 0x20,param_1 + 0x18);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_1e5dd1115c0(param_1,param_4,param_4,param_4 + 0x10);
  }
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_1e5dd10d571:
  iVar3 = FUN_1e5dd111640(param_1,param_4 + 0x20,param_3 + 0x10,param_3 + 0x10);
  if ((((((iVar3 == 0) && (iVar3 = FUN_1e5dd111760(param_1,param_4 + 0x20,1), iVar3 == 0)) &&
        (iVar3 = FUN_1e5dd111640(param_1,param_4 + 0x10,param_3,param_4 + 0x20), iVar3 == 0)) &&
       ((iVar3 = FUN_1e5dd111760(param_1,param_4 + 0x10,1), iVar3 == 0 &&
        (iVar3 = FUN_1e5dd111640(param_1,param_4 + 0x30,param_4 + 0x20,param_4 + 0x20), iVar3 == 0))
       )) && (((iVar3 = FUN_1e5dd111760(param_1,param_4 + 0x30,1), iVar3 == 0 &&
               ((iVar3 = FUN_1e5dd111640(param_1,param_4 + 0x20,param_4,param_4), iVar3 == 0 &&
                (iVar3 = FUN_1e5dd1117e0(param_1,param_4 + 0x20,param_4 + 0x20,param_4 + 0x10),
                iVar3 == 0)))) &&
              (iVar3 = FUN_1e5dd1117e0(param_1,param_4 + 0x20,param_4 + 0x20,param_4 + 0x10),
              iVar3 == 0)))) &&
     ((((iVar3 = FUN_1e5dd1117e0(param_1,param_4 + 0x10,param_4 + 0x10,param_4 + 0x20), iVar3 == 0
        && (iVar3 = FUN_1e5dd111640(param_1,param_4 + 0x10,param_4 + 0x10,param_4), iVar3 == 0)) &&
       (iVar3 = FUN_1e5dd1117e0(param_1,param_4 + 0x10,param_4 + 0x10,param_4 + 0x30), iVar3 == 0))
      && (((iVar3 = FUN_1e5dd111640(param_1,param_4 + 0x30,param_3 + 0x10,param_3 + 0x20),
           iVar3 == 0 && (iVar3 = FUN_1e5dd111760(param_1,param_4 + 0x30,1), iVar3 == 0)) &&
          ((iVar3 = FUN_1e5dd1054c0(param_2,param_4 + 0x20), iVar3 == 0 &&
           (iVar3 = FUN_1e5dd1054c0(param_2 + 0x10,param_4 + 0x10), iVar3 == 0)))))))) {
    iVar3 = FUN_1e5dd1054c0(param_2 + 0x20,param_4 + 0x30);
  }
  return iVar3;
}

