/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd008cf0
 * RVA: 0x408CF0
 * Ghidra symbol: FUN_1e5dd008cf0
 * Signature: undefined FUN_1e5dd008cf0(void)
 */

undefined8 FUN_1e5dd008cf0(char *param_1,ulonglong param_2,uint param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  short sVar4;
  uint uVar5;
  ulonglong uVar6;
  ushort uVar7;
  
  uVar6 = 0xc;
  uVar7 = 0;
  if (param_2 < 0xc) {
    return 4;
  }
  if (((param_1 == (char *)0x0) || (*param_1 != '\0')) || (param_1[1] != '\0')) {
    return 0xc;
  }
  if ((param_1[3] & 0xfU) != 0) {
    return 8;
  }
  for (sVar4 = CONCAT11(param_1[4],param_1[5]); sVar4 != 0; sVar4 = sVar4 + -1) {
    do {
      iVar2 = (int)uVar6;
      if (param_2 < iVar2 + 1) {
        return 2;
      }
      bVar1 = param_1[uVar6];
      if ((bVar1 & 0xc0) == 0xc0) {
        uVar5 = iVar2 + 2;
        if (param_2 < uVar5) {
          return 2;
        }
        break;
      }
      if ((bVar1 & 0xc0) != 0) {
        return 1;
      }
      uVar5 = iVar2 + bVar1 + 1;
      uVar6 = (ulonglong)uVar5;
      if (param_2 < uVar6) {
        return 2;
      }
    } while (bVar1 != 0);
    uVar6 = (ulonglong)(uVar5 + 4);
    if (param_2 < uVar6) {
      return 2;
    }
  }
  for (sVar4 = CONCAT11(param_1[6],param_1[7]); sVar4 != 0; sVar4 = sVar4 + -1) {
    do {
      iVar2 = (int)uVar6;
      if (param_2 < iVar2 + 1) {
        return 2;
      }
      bVar1 = param_1[uVar6];
      if ((bVar1 & 0xc0) == 0xc0) {
        uVar6 = (ulonglong)(iVar2 + 2);
        if (param_2 < uVar6) {
          return 2;
        }
        break;
      }
      if ((bVar1 & 0xc0) != 0) {
        return 1;
      }
      uVar6 = (ulonglong)(iVar2 + bVar1 + 1);
      if (param_2 < uVar6) {
        return 2;
      }
    } while (bVar1 != 0);
    iVar2 = (int)uVar6;
    if (param_2 < iVar2 + 2) {
      return 2;
    }
    uVar7 = CONCAT11(param_1[uVar6],param_1[iVar2 + 1]);
    if (((uVar7 != 5) && (uVar7 != 0x27)) && (uVar7 != param_3)) {
      return 9;
    }
    uVar6 = (ulonglong)(iVar2 + 4);
    if (param_2 < uVar6) {
      return 2;
    }
    if (CONCAT11(param_1[iVar2 + 2],param_1[iVar2 + 3]) != 1) {
      return 10;
    }
    if (param_2 < iVar2 + 8) {
      return 2;
    }
    uVar5 = CONCAT31(CONCAT21(CONCAT11(param_1[uVar6],param_1[uVar6 + 1]),param_1[uVar6 + 2]),
                     param_1[uVar6 + 3]);
    if (uVar5 < *(uint *)(param_4 + 0x264)) {
      *(uint *)(param_4 + 0x264) = uVar5;
    }
    uVar5 = iVar2 + 10;
    if (param_2 < uVar5) {
      return 2;
    }
    uVar6 = (ulonglong)(CONCAT11(param_1[iVar2 + 8],param_1[iVar2 + 9]) + uVar5);
    if (param_2 < uVar6) {
      return 2;
    }
    uVar3 = FUN_1e5dd008b00(param_1,param_2,CONCAT11(param_1[iVar2 + 8],param_1[iVar2 + 9]),uVar7,
                            uVar5,param_4);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  uVar3 = 0;
  for (sVar4 = CONCAT11(param_1[8],param_1[9]); sVar4 != 0; sVar4 = sVar4 + -1) {
    do {
      iVar2 = (int)uVar6;
      if (param_2 < iVar2 + 1) {
        return 2;
      }
      bVar1 = param_1[uVar6];
      if ((bVar1 & 0xc0) == 0xc0) {
        uVar5 = iVar2 + 2;
        if (param_2 < uVar5) {
          return 2;
        }
        break;
      }
      if ((bVar1 & 0xc0) != 0) {
        return 1;
      }
      uVar5 = iVar2 + bVar1 + 1;
      uVar6 = (ulonglong)uVar5;
      if (param_2 < uVar6) {
        return 2;
      }
    } while (bVar1 != 0);
    if (param_2 < uVar5 + 8) {
      return 2;
    }
    if (param_2 < uVar5 + 10) {
      return 2;
    }
    uVar6 = (ulonglong)((uint)CONCAT11(param_1[uVar5 + 8],param_1[uVar5 + 9]) + uVar5 + 10);
    if (param_2 < uVar6) {
      return 2;
    }
  }
  sVar4 = CONCAT11(param_1[10],param_1[0xb]);
  do {
    if (sVar4 == 0) {
      if (uVar6 == param_2) {
        if ((uVar7 == 2) || (*(int *)(param_4 + 0x268) != 0)) {
          uVar3 = 0;
        }
        else if (*(int *)(param_4 + 0x260) == 0) {
          uVar3 = 0xb;
        }
      }
      else {
        uVar3 = 7;
      }
      return uVar3;
    }
    do {
      iVar2 = (int)uVar6;
      if (param_2 < iVar2 + 1) {
        return 2;
      }
      bVar1 = param_1[uVar6];
      if ((bVar1 & 0xc0) == 0xc0) {
        uVar5 = iVar2 + 2;
        if (param_2 < uVar5) {
          return 2;
        }
        break;
      }
      if ((bVar1 & 0xc0) != 0) {
        return 1;
      }
      uVar5 = iVar2 + bVar1 + 1;
      uVar6 = (ulonglong)uVar5;
      if (param_2 < uVar6) {
        return 2;
      }
    } while (bVar1 != 0);
    if (((param_2 < uVar5 + 8) || (param_2 < uVar5 + 10)) ||
       (uVar6 = (ulonglong)((uint)CONCAT11(param_1[uVar5 + 8],param_1[uVar5 + 9]) + uVar5 + 10),
       param_2 < uVar6)) {
      return 2;
    }
    sVar4 = sVar4 + -1;
  } while( true );
}

