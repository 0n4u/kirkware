/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb7e80
 * RVA: 0x3B7E80
 * Ghidra symbol: FUN_1e5dcfb7e80
 * Signature: undefined FUN_1e5dcfb7e80(void)
 */

void FUN_1e5dcfb7e80(longlong *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                    int *param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  param_4 = param_4 - param_2;
  param_5 = param_5 - param_3;
  iVar2 = -param_5;
  if (*(char *)(*param_1 + 0x134) == '\0') {
    iVar2 = param_5;
  }
  iVar1 = -param_4;
  if (*(char *)(*param_1 + 0x134) == '\0') {
    iVar1 = param_4;
  }
  *param_7 = 0;
  *param_6 = 0;
  if (*(char *)((longlong)param_1 + 0x48d6) == '\0') {
    return;
  }
  *(int *)(param_1[1] + 0x20) =
       *(int *)(param_1[1] + 0x20) +
       ((param_5 >> 0x10) * (param_2 >> 0x10) - (param_4 >> 0x10) * (param_3 >> 0x10));
  if (-1 < iVar1) {
    if (iVar2 < 0) {
      if (iVar2 * -2 < iVar1) goto LAB_1e5dcfb7f41;
      if (iVar1 * 2 < -iVar2) {
        iVar4 = -(int)param_1[0x920];
        goto LAB_1e5dcfb7f5d;
      }
      uVar3 = 0xffff4cce;
    }
    else {
      if (iVar2 * 2 < iVar1) {
LAB_1e5dcfb7f41:
        *param_6 = 0;
        *param_7 = 0;
        return;
      }
      iVar4 = (int)param_1[0x920];
      if (iVar1 * 2 < iVar2) {
LAB_1e5dcfb7f5d:
        *param_6 = iVar4;
        *param_7 = *(int *)((longlong)param_1 + 0x4904);
        return;
      }
      uVar3 = 0xb333;
    }
    iVar2 = FUN_1e5dcf77760(uVar3);
    *param_6 = iVar2;
    iVar2 = FUN_1e5dcf77760(0x4ccd,*(undefined4 *)((longlong)param_1 + 0x4904));
    *param_7 = iVar2;
    return;
  }
  if (iVar2 < 0) {
    if (-iVar1 <= iVar2 * -2) {
      if (-iVar2 <= iVar1 * -2) {
        uVar3 = 0xffff4cce;
        goto LAB_1e5dcfb7ff3;
      }
      iVar4 = -(int)param_1[0x920];
      goto LAB_1e5dcfb7fe4;
    }
  }
  else if (-iVar1 <= iVar2 * 2) {
    iVar4 = (int)param_1[0x920];
    if (iVar2 <= iVar1 * -2) {
      uVar3 = 0xb333;
LAB_1e5dcfb7ff3:
      iVar2 = FUN_1e5dcf77760(uVar3);
      *param_6 = iVar2;
      iVar2 = FUN_1e5dcf77760(0x1b333,*(undefined4 *)((longlong)param_1 + 0x4904));
      goto LAB_1e5dcfb800a;
    }
LAB_1e5dcfb7fe4:
    *param_6 = iVar4;
    iVar2 = *(int *)((longlong)param_1 + 0x4904);
    goto LAB_1e5dcfb800a;
  }
  *param_6 = 0;
  iVar2 = *(int *)((longlong)param_1 + 0x4904) * 2;
LAB_1e5dcfb800a:
  *param_7 = iVar2;
  return;
}

