/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd048770
 * RVA: 0x448770
 * Ghidra symbol: FUN_1e5dd048770
 * Signature: undefined FUN_1e5dd048770(void)
 */

bool FUN_1e5dd048770(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  
  iVar1 = param_2[1];
  iVar2 = *param_2;
  iVar5 = param_2[2];
  iVar7 = 0;
  iVar8 = 50000;
  iVar3 = iVar7;
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      if (iVar5 < -0x7fffffff - iVar1) goto LAB_1e5dd0487d7;
      iVar5 = iVar5 + iVar1;
    }
  }
  else if (0x7fffffff - iVar1 < iVar5) {
LAB_1e5dd0487d7:
    iVar5 = iVar8;
    iVar3 = 1;
  }
  else {
    iVar5 = iVar5 + iVar1;
  }
  if (iVar2 < 1) {
    if (iVar2 < 0) {
      if (iVar5 < -0x7fffffff - iVar2) {
        return true;
      }
      goto LAB_1e5dd048861;
    }
  }
  else {
    if (0x7fffffff - iVar2 < iVar5) {
      return true;
    }
LAB_1e5dd048861:
    iVar5 = iVar5 + iVar2;
  }
  if (iVar3 != 0) {
    return true;
  }
  if (iVar5 == 0) {
    return true;
  }
  iVar1 = iVar7;
  if (iVar2 != 0) {
    dVar9 = (double)FUN_1e5dd0d7be0(((double)iVar2 * 100000.0) / (double)iVar5 + 0.5);
    if (2147483647.0 < dVar9) {
      return true;
    }
    if (dVar9 < -2147483648.0) {
      return true;
    }
    iVar1 = (int)dVar9;
  }
  *param_1 = iVar1;
  iVar1 = iVar7;
  if (param_2[1] != 0) {
    dVar9 = (double)FUN_1e5dd0d7be0(((double)param_2[1] * 100000.0) / (double)iVar5 + 0.5);
    if (2147483647.0 < dVar9) {
      return true;
    }
    if (dVar9 < -2147483648.0) {
      return true;
    }
    iVar1 = (int)dVar9;
  }
  param_1[1] = iVar1;
  iVar1 = param_2[4];
  iVar2 = param_2[3];
  iVar3 = param_2[5];
  iVar4 = iVar7;
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      if (iVar3 < -0x7fffffff - iVar1) goto LAB_1e5dd048956;
      iVar3 = iVar3 + iVar1;
    }
  }
  else if (0x7fffffff - iVar1 < iVar3) {
LAB_1e5dd048956:
    iVar3 = iVar8;
    iVar4 = 1;
  }
  else {
    iVar3 = iVar3 + iVar1;
  }
  if (iVar2 < 1) {
    if (iVar2 < 0) {
      if (iVar3 < -0x7fffffff - iVar2) {
        return true;
      }
      goto LAB_1e5dd048980;
    }
  }
  else {
    if (0x7fffffff - iVar2 < iVar3) {
      return true;
    }
LAB_1e5dd048980:
    iVar3 = iVar3 + iVar2;
  }
  if (iVar4 != 0) {
    return true;
  }
  iVar1 = FUN_1e5dd0485a0(param_1 + 2,iVar2,100000,iVar3);
  if (iVar1 == 0) {
    return true;
  }
  iVar1 = FUN_1e5dd0485a0(param_1 + 3,param_2[4],100000,iVar3);
  if (iVar1 == 0) {
    return true;
  }
  iVar1 = param_2[7];
  iVar6 = 0;
  iVar2 = param_2[6];
  iVar4 = param_2[8];
  if (iVar1 < 1) {
    iVar7 = iVar6;
    if (iVar1 < 0) {
      if (iVar4 < -0x7fffffff - iVar1) goto LAB_1e5dd0489f8;
      iVar4 = iVar4 + iVar1;
    }
  }
  else if (0x7fffffff - iVar1 < iVar4) {
LAB_1e5dd0489f8:
    iVar4 = iVar8;
    iVar7 = 1;
  }
  else {
    iVar4 = iVar4 + iVar1;
  }
  if (iVar2 < 1) {
    if (iVar2 < 0) {
      if (iVar4 < -0x7fffffff - iVar2) {
        return true;
      }
      goto LAB_1e5dd048a22;
    }
  }
  else {
    if (0x7fffffff - iVar2 < iVar4) {
      return true;
    }
LAB_1e5dd048a22:
    iVar4 = iVar4 + iVar2;
  }
  if (iVar7 != 0) {
    return true;
  }
  iVar1 = FUN_1e5dd0485a0(param_1 + 4,iVar2,100000,iVar4);
  if (iVar1 == 0) {
    return true;
  }
  iVar1 = FUN_1e5dd0485a0(param_1 + 5,param_2[7],100000,iVar4);
  if (iVar1 == 0) {
    return true;
  }
  iVar1 = iVar6;
  if (iVar5 < 1) {
    if (iVar5 < 0) {
      if (iVar3 < -0x7fffffff - iVar5) goto LAB_1e5dd048a9b;
      iVar3 = iVar3 + iVar5;
    }
  }
  else if (0x7fffffff - iVar5 < iVar3) {
LAB_1e5dd048a9b:
    iVar3 = 50000;
    iVar1 = 1;
  }
  else {
    iVar3 = iVar3 + iVar5;
  }
  if (iVar4 < 1) {
    if (iVar4 < 0) {
      if (iVar3 < -0x7fffffff - iVar4) {
        return true;
      }
      goto LAB_1e5dd048ac4;
    }
  }
  else {
    if (0x7fffffff - iVar4 < iVar3) {
      return true;
    }
LAB_1e5dd048ac4:
    iVar3 = iVar3 + iVar4;
  }
  if (iVar1 != 0) {
    return true;
  }
  iVar1 = param_2[3];
  iVar2 = *param_2;
  iVar5 = param_2[6];
  iVar7 = iVar6;
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      if (iVar5 < -0x7fffffff - iVar1) goto LAB_1e5dd048afe;
      iVar5 = iVar5 + iVar1;
    }
  }
  else if (0x7fffffff - iVar1 < iVar5) {
LAB_1e5dd048afe:
    iVar5 = 50000;
    iVar7 = 1;
  }
  else {
    iVar5 = iVar5 + iVar1;
  }
  if (iVar2 < 1) {
    if (iVar2 < 0) {
      if (iVar5 < -0x7fffffff - iVar2) {
        return true;
      }
      goto LAB_1e5dd048b2b;
    }
  }
  else {
    if (0x7fffffff - iVar2 < iVar5) {
      return true;
    }
LAB_1e5dd048b2b:
    iVar5 = iVar5 + iVar2;
  }
  if (iVar7 != 0) {
    return true;
  }
  iVar2 = param_2[4];
  iVar7 = param_2[1];
  iVar1 = param_2[7];
  if (iVar2 < 1) {
    if (iVar2 < 0) {
      if (iVar1 < -0x7fffffff - iVar2) goto LAB_1e5dd048b71;
      iVar1 = iVar2 + iVar1;
    }
  }
  else if (0x7fffffff - iVar2 < iVar1) {
LAB_1e5dd048b71:
    iVar6 = 1;
    iVar1 = 50000;
  }
  else {
    iVar1 = iVar2 + iVar1;
  }
  if (iVar7 < 1) {
    if (-1 < iVar7) goto LAB_1e5dd048b9e;
    if (iVar1 < -0x7fffffff - iVar7) {
      return true;
    }
  }
  else if (0x7fffffff - iVar7 < iVar1) {
    return true;
  }
  iVar1 = iVar1 + iVar7;
LAB_1e5dd048b9e:
  if ((iVar6 == 0) && (iVar2 = FUN_1e5dd0485a0(param_1 + 6,iVar5,100000,iVar3), iVar2 != 0)) {
    iVar1 = FUN_1e5dd0485a0(param_1 + 7,iVar1,100000,iVar3);
    return iVar1 == 0;
  }
  return true;
}

