/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8d2f0
 * RVA: 0x8D2F0
 * Ghidra symbol: FUN_1e5dcc8d2f0
 * Signature: undefined FUN_1e5dcc8d2f0(void)
 */

undefined1 FUN_1e5dcc8d2f0(longlong param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if (iVar1 != 0x5c) {
    if (iVar1 != 0x5b) {
      if ((iVar1 != 0x5d) && (iVar1 != -1)) {
        *(int *)(param_1 + 0x74) = (int)*(char *)(param_1 + 0x78);
        FUN_1e5dcc89c80();
        return 1;
      }
      return 0;
    }
    FUN_1e5dcc89c80();
    iVar1 = *(int *)(param_1 + 0x7c);
    if (((iVar1 != 0x3a) && (iVar1 != 0x3d)) && (iVar1 != 0x2e)) {
      *(undefined4 *)(param_1 + 0x74) = 0x5b;
      return 1;
    }
    FUN_1e5dcc89c80(param_1);
    FUN_1e5dcc8dcd0(param_1,iVar1);
    return 2;
  }
  FUN_1e5dcc89c80();
  uVar2 = *(uint *)(param_1 + 0x80);
  if ((uVar2 >> 0x15 & 1) != 0) {
    if (((uVar2 >> 0xe & 1) == 0) || (*(char *)(param_1 + 0x78) != '\\')) {
      if (((uVar2 >> 0x11 & 1) != 0) && (cVar3 = FUN_1e5dcc8ba10(param_1,0), cVar3 != '\0')) {
        return 2;
      }
      cVar3 = FUN_1e5dcc8b900(param_1,2,0x7fffffff);
      if (cVar3 == '\0') {
        uVar4 = FUN_1e5dcc8bc80(param_1);
        return uVar4;
      }
      if (*(int *)(param_1 + 0x74) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc88f10();
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x74) = 0x5c;
      FUN_1e5dcc89c80(param_1);
    }
    return 1;
  }
  if (((uVar2 >> 0x10 & 1) == 0) ||
     (cVar3 = FUN_1e5dcc8d4b0(param_1,*(undefined1 *)(param_1 + 0x78)), cVar3 == '\0')) {
    if ((*(uint *)(param_1 + 0x80) & 0x8000) == 0) {
LAB_1e5dcc8d403:
      *(undefined4 *)(param_1 + 0x74) = 0x5c;
      return 1;
    }
    if (*(char *)(param_1 + 0x78) == 'a') {
      uVar5 = 7;
    }
    else {
      if (*(char *)(param_1 + 0x78) != 'b') goto LAB_1e5dcc8d403;
      uVar5 = 8;
    }
    *(undefined4 *)(param_1 + 0x74) = uVar5;
  }
  FUN_1e5dcc89c80(param_1);
  return 1;
}

