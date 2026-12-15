/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd133de0
 * RVA: 0x533DE0
 * Ghidra symbol: FUN_1e5dd133de0
 * Signature: undefined FUN_1e5dd133de0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd133de0(int *param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  int *piVar9;
  undefined1 auStack_168 [32];
  int local_148 [47];
  int local_8c [25];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  FUN_1e5dd16b110(local_148,0,0x114);
  iVar5 = FUN_1e5dd133ef0(local_148,param_2,param_3);
  if (iVar5 == 0) {
    lVar6 = 0;
    *param_1 = local_148[0];
    if (local_148[0] == 4) {
      lVar6 = 0x40;
    }
    iVar1 = *(int *)((longlong)local_8c + lVar6 + 8);
    param_1[2] = *(int *)((longlong)local_8c + lVar6 + 0xc);
    param_1[3] = *(int *)((longlong)local_8c + lVar6 + 0x10);
    iVar2 = *(int *)((longlong)local_8c + lVar6 + 0x14);
    param_1[1] = iVar1;
    param_1[4] = iVar2;
    lVar8 = 0x16;
    piVar3 = (int *)((longlong)local_8c + lVar6);
    piVar4 = param_1 + 5;
    if (local_148[0] == 4) {
      lVar8 = 0x1e;
    }
    do {
      piVar9 = piVar4;
      piVar7 = piVar3;
      *piVar9 = *piVar7;
      piVar9[1] = piVar7[1];
      lVar8 = lVar8 + -1;
      piVar3 = piVar7 + -2;
      piVar4 = piVar9 + 2;
    } while (lVar8 != 0);
    piVar9[2] = piVar7[-4];
    piVar9[3] = piVar7[-3];
    piVar9[4] = piVar7[-2];
    piVar9[5] = piVar7[-1];
  }
  FUN_1e5dd1016b0(local_148,0x114);
  return iVar5;
}

