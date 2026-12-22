/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc84a90
 * RVA: 0x84A90
 * Ghidra symbol: FUN_1e5dcc84a90
 * Signature: undefined FUN_1e5dcc84a90(void)
 */

undefined8 * FUN_1e5dcc84a90(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  uVar4 = param_3[1];
  if (uVar4 != 0) {
    if (0x7fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc64030(0x16);
    }
    uVar1 = *param_3;
    uVar2 = FUN_1e5dd0a0ebc(param_2,uVar1,uVar4 & 0xffffffff,0,0);
    if ((int)(uVar2 >> 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7a310(uVar2 >> 0x20);
    }
    uVar5 = (ulonglong)(int)uVar2;
    if ((ulonglong)param_1[2] < uVar5) {
      FUN_1e5dcc36b40(param_1,uVar5 - param_1[2],0);
    }
    else {
      param_1[2] = uVar5;
      puVar3 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar3 = (undefined8 *)*param_1;
      }
      *(undefined1 *)(uVar5 + (longlong)puVar3) = 0;
    }
    puVar3 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar3 = (undefined8 *)*param_1;
    }
    uVar4 = FUN_1e5dd0a0ebc(param_2,uVar1,uVar4 & 0xffffffff,puVar3,(int)uVar2);
    if ((int)(uVar4 >> 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7a310(uVar4 >> 0x20);
    }
  }
  return param_1;
}

