/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd37990
 * RVA: 0x137990
 * Ghidra symbol: FUN_1e5dcd37990
 * Signature: undefined FUN_1e5dcd37990(void)
 */

undefined8 FUN_1e5dcd37990(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  longlong lVar7;
  
  pcVar5 = *(char **)(param_1 + 0x30);
  if (*(char **)(param_1 + 0x32) <= pcVar5) {
    if (param_1[0xc] == 0) {
      return 0;
    }
    FUN_1e5dcd2ef60();
    pcVar5 = *(char **)(param_1 + 0x30);
  }
  cVar1 = *pcVar5;
  pcVar5 = pcVar5 + 1;
  *(char **)(param_1 + 0x30) = pcVar5;
  if (cVar1 != 'B') {
    return 0;
  }
  if (*(char **)(param_1 + 0x32) <= pcVar5) {
    if (param_1[0xc] == 0) {
      return 0;
    }
    FUN_1e5dcd2ef60(param_1);
    pcVar5 = *(char **)(param_1 + 0x30);
  }
  cVar1 = *pcVar5;
  *(char **)(param_1 + 0x30) = pcVar5 + 1;
  if (cVar1 != 'M') {
    return 0;
  }
  FUN_1e5dcd2f1f0(param_1);
  FUN_1e5dcd2f1f0(param_1);
  FUN_1e5dcd2f1f0(param_1);
  FUN_1e5dcd2f1f0(param_1);
  iVar2 = FUN_1e5dcd2f1f0(param_1);
  iVar3 = FUN_1e5dcd2f1f0(param_1);
  param_2[1] = iVar3 * 0x10000 + iVar2;
  iVar2 = FUN_1e5dcd2f1f0(param_1);
  iVar3 = FUN_1e5dcd2f1f0(param_1);
  uVar6 = iVar2 + iVar3 * 0x10000;
  param_2[8] = 0xe;
  param_2[2] = uVar6;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  if (param_2[1] < 0) {
    return 0;
  }
  if (((uVar6 < 0x39) && ((0x100010000001000U >> ((ulonglong)uVar6 & 0x3f) & 1) != 0)) ||
     (uVar6 == 0x6c)) {
    if (uVar6 == 0xc) {
      uVar4 = FUN_1e5dcd2f1f0(param_1);
      *param_1 = uVar4;
      uVar4 = FUN_1e5dcd2f1f0(param_1);
      goto LAB_1e5dcd37ac9;
    }
  }
  else if (uVar6 != 0x7c) {
    return 0;
  }
  uVar4 = FUN_1e5dcd2f2a0(param_1);
  *param_1 = uVar4;
  uVar4 = FUN_1e5dcd2f2a0(param_1);
LAB_1e5dcd37ac9:
  param_1[1] = uVar4;
  iVar2 = FUN_1e5dcd2f1f0(param_1);
  if (iVar2 == 1) {
    iVar2 = FUN_1e5dcd2f1f0(param_1);
    *param_2 = iVar2;
    if (uVar6 == 0xc) {
      return 1;
    }
    iVar2 = FUN_1e5dcd2f2a0(param_1);
    if (((iVar2 < 1) || (iVar2 == 3)) &&
       ((iVar2 != 3 || ((*param_2 == 0x10 || (*param_2 == 0x20)))))) {
      FUN_1e5dcd2f2a0(param_1);
      FUN_1e5dcd2f2a0(param_1);
      FUN_1e5dcd2f2a0(param_1);
      FUN_1e5dcd2f2a0(param_1);
      FUN_1e5dcd2f2a0(param_1);
      if (uVar6 != 0x28) {
        if (uVar6 != 0x38) {
          if ((uVar6 - 0x6c & 0xffffffef) != 0) {
            return 0;
          }
          iVar3 = FUN_1e5dcd2f2a0(param_1);
          param_2[3] = iVar3;
          iVar3 = FUN_1e5dcd2f2a0(param_1);
          param_2[4] = iVar3;
          iVar3 = FUN_1e5dcd2f2a0(param_1);
          param_2[5] = iVar3;
          iVar3 = FUN_1e5dcd2f2a0(param_1);
          param_2[6] = iVar3;
          if (iVar2 != 3) {
            FUN_1e5dcd37920(param_2,iVar2);
          }
          FUN_1e5dcd2f2a0(param_1);
          lVar7 = 0xc;
          do {
            FUN_1e5dcd2f1f0(param_1);
            FUN_1e5dcd2f1f0(param_1);
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
          if (uVar6 != 0x7c) {
            return 1;
          }
          FUN_1e5dcd2f2a0(param_1);
          FUN_1e5dcd2f2a0(param_1);
          FUN_1e5dcd2f2a0(param_1);
          FUN_1e5dcd2f2a0(param_1);
          return 1;
        }
        FUN_1e5dcd2f2a0(param_1);
        FUN_1e5dcd2f2a0(param_1);
        FUN_1e5dcd2f2a0(param_1);
        FUN_1e5dcd2f2a0(param_1);
      }
      if ((*param_2 != 0x10) && (*param_2 != 0x20)) {
        return 1;
      }
      if (iVar2 == 0) {
        FUN_1e5dcd37920(param_2,0);
        return 1;
      }
      if (iVar2 == 3) {
        iVar2 = FUN_1e5dcd2f2a0(param_1);
        param_2[3] = iVar2;
        iVar2 = FUN_1e5dcd2f2a0(param_1);
        param_2[4] = iVar2;
        iVar2 = FUN_1e5dcd2f2a0(param_1);
        param_2[8] = param_2[8] + 0xc;
        param_2[5] = iVar2;
        if (param_2[3] != param_2[4]) {
          return 1;
        }
        if (param_2[4] != iVar2) {
          return 1;
        }
      }
    }
  }
  return 0;
}

