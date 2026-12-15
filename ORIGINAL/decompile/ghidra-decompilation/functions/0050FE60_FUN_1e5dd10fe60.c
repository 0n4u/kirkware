/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10fe60
 * RVA: 0x50FE60
 * Ghidra symbol: FUN_1e5dd10fe60
 * Signature: undefined FUN_1e5dd10fe60(void)
 */

int FUN_1e5dd10fe60(int *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  iVar1 = FUN_1e5dd105390(param_2 + 0x20,1);
  if (iVar1 != 0) {
    return -0x4c80;
  }
  if (*(longlong *)(param_1 + 0xe) == 0) {
    iVar1 = -0x4f80;
  }
  else if (*(longlong *)(param_1 + 0x12) == 0) {
    uVar3 = FUN_1e5dd10b1f0();
    if ((*(longlong *)(param_1 + 0x20) + 7U >> 3 < uVar3) ||
       (iVar1 = FUN_1e5dd105390(param_2,0), iVar1 < 0)) {
      iVar1 = -0x4c80;
    }
    else {
      iVar2 = *param_1;
      param_1 = param_1 + 2;
      FUN_1e5dd108220(local_28);
      iVar1 = FUN_1e5dd1054c0(local_28,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd1053e0(local_28,param_1);
        while (-1 < iVar1) {
          iVar1 = FUN_1e5dd10b510(local_28,local_28,param_1);
          if (iVar1 != 0) goto LAB_1e5dd10ffdb;
          iVar1 = FUN_1e5dd1053e0(local_28,param_1);
        }
        iVar1 = FUN_1e5dd105390(local_28,1);
        if ((iVar1 < 1) ||
           ((iVar2 == 9 &&
            ((iVar1 = FUN_1e5dd1053e0(local_28,&PTR_DAT_1e5dd205e70), iVar1 == 0 ||
             (iVar1 = FUN_1e5dd1053e0(local_28,&PTR_DAT_1e5dd205e80), iVar1 == 0)))))) {
          FUN_1e5dd107710(local_28);
          return -0x4c80;
        }
        iVar1 = FUN_1e5dd105180(local_28,local_28,1);
        if (iVar1 == 0) {
          iVar2 = FUN_1e5dd1053e0(local_28,param_1);
          iVar1 = 0;
          if (iVar2 == 0) {
            iVar1 = -0x4c80;
          }
        }
      }
LAB_1e5dd10ffdb:
      FUN_1e5dd107710(local_28);
    }
  }
  else {
    iVar1 = FUN_1e5dd105390(param_2,0);
    if ((((iVar1 < 0) || (iVar1 = FUN_1e5dd105390(param_2 + 0x10,0), iVar1 < 0)) ||
        (iVar1 = FUN_1e5dd1053e0(param_2,param_1 + 2), -1 < iVar1)) ||
       (iVar1 = FUN_1e5dd1053e0(param_2 + 0x10,param_1 + 2), -1 < iVar1)) {
      iVar1 = -0x4c80;
    }
    else {
      FUN_1e5dd108220(local_28);
      FUN_1e5dd108220(local_18);
      iVar1 = FUN_1e5dd111640(param_1,local_28,param_2 + 0x10,param_2 + 0x10);
      if (((iVar1 == 0) && (iVar1 = FUN_1e5dd10f840(param_1,local_18,param_2), iVar1 == 0)) &&
         (iVar2 = FUN_1e5dd1053e0(local_28,local_18), iVar2 != 0)) {
        iVar1 = -0x4c80;
      }
      FUN_1e5dd107710(local_28);
      FUN_1e5dd107710(local_18);
    }
  }
  return iVar1;
}

