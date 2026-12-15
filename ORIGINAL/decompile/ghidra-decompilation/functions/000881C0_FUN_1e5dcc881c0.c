/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc881c0
 * RVA: 0x881C0
 * Ghidra symbol: FUN_1e5dcc881c0
 * Signature: undefined FUN_1e5dcc881c0(void)
 */

undefined8 * FUN_1e5dcc881c0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  uVar2 = __std_fs_code_page();
  uVar1 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  uVar4 = param_2[1];
  if (uVar4 != 0) {
    if (0x7fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc64030(0x16);
    }
    uVar3 = FUN_1e5dd0a0d38(uVar2,uVar1,uVar4 & 0xffffffff,0,0);
    if ((int)(uVar3 >> 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7a310(uVar3 >> 0x20);
    }
    FUN_1e5dcc852e0(param_1,(longlong)(int)uVar3,0);
    puVar5 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      puVar5 = (undefined8 *)*param_1;
    }
    uVar4 = FUN_1e5dd0a0d38(uVar2,uVar1,uVar4 & 0xffffffff,puVar5,(int)uVar3);
    if ((int)(uVar4 >> 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7a310(uVar4 >> 0x20);
    }
  }
  return param_1;
}

