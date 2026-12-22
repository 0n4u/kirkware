/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087d30
 * RVA: 0x487D30
 * Ghidra symbol: FUN_1e5dd087d30
 * Signature: undefined FUN_1e5dd087d30(void)
 */

ulonglong FUN_1e5dd087d30(undefined8 *param_1,undefined8 param_2,longlong param_3,ulonglong *param_4
                         ,ulonglong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
                         ,int param_9)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar2 = *(int *)((longlong)param_1 + 0x5c);
  if (iVar2 == 0) {
    uVar3 = *param_4;
    if (param_5 <= uVar3) {
      return 0;
    }
    *(undefined4 *)((longlong)param_1 + 0x5c) = 1;
    cVar1 = *(char *)(uVar3 + param_3);
    if (cVar1 == -3) {
      uVar3 = FUN_1e5dd088a90(param_1,param_2,param_1[10],*(undefined4 *)(param_1 + 0xb));
      iVar2 = (int)uVar3;
    }
    else {
      if (cVar1 != 'L') {
        uVar3 = FUN_1e5dd089430(param_1,param_2,param_1[10],1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        if ((*(uint *)(param_1 + 0xb) & 1) != 0) {
          return 2;
        }
        if ((*(uint *)(param_1 + 0xb) & 4) != 0) {
          return 4;
        }
        goto LAB_1e5dd087dbb;
      }
      uVar3 = FUN_1e5dd0899a0();
      iVar2 = (int)uVar3;
    }
    if (iVar2 != 0) {
      return uVar3;
    }
  }
  else if (iVar2 != 1) {
    if (iVar2 != 2) {
      return 0xb;
    }
    goto LAB_1e5dd087e0d;
  }
LAB_1e5dd087dbb:
  uVar3 = (*(code *)param_1[3])
                    (*param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if ((int)uVar3 != 1) {
    return uVar3;
  }
  if ((*(byte *)(param_1 + 0xb) & 8) == 0) {
    return uVar3;
  }
  *(undefined4 *)((longlong)param_1 + 0x5c) = 2;
LAB_1e5dd087e0d:
  if (*param_4 < param_5) {
    uVar3 = 9;
  }
  else {
    uVar3 = (ulonglong)(param_9 == 3);
  }
  return uVar3;
}

