/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8a7b0
 * RVA: 0x8A7B0
 * Ghidra symbol: FUN_1e5dcc8a7b0
 * Signature: undefined FUN_1e5dcc8a7b0(void)
 */

undefined8 * FUN_1e5dcc8a7b0(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  uVar2 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  uVar1 = 0;
  if (param_4 - param_3 != 0) {
    uVar1 = param_4 - param_3;
    do {
      if (uVar2 < uVar1) {
        FUN_1e5dcc36b40(param_2,uVar1 - uVar2,0);
      }
      else {
        param_2[2] = uVar1;
        puVar3 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar3 = (undefined8 *)*param_2;
        }
        *(undefined1 *)((longlong)puVar3 + uVar1) = 0;
      }
      if ((ulonglong)param_2[3] < 0x10) {
        lVar4 = param_2[2] + (longlong)param_2;
        puVar3 = param_2;
      }
      else {
        lVar4 = (longlong)*param_2 + param_2[2];
        puVar3 = (undefined8 *)*param_2;
      }
      uVar1 = FUN_1e5dd0a17c0(puVar3,lVar4,param_3,param_4,param_1 + 0x10);
      uVar2 = param_2[2];
      if (uVar1 <= uVar2) goto LAB_1e5dcc8a875;
    } while (uVar1 != 0);
  }
  if (uVar2 < uVar1) {
    FUN_1e5dcc36b40(param_2,uVar1 - uVar2,0);
  }
  else {
LAB_1e5dcc8a875:
    param_2[2] = uVar1;
    puVar3 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar3 = (undefined8 *)*param_2;
    }
    *(undefined1 *)((longlong)puVar3 + uVar1) = 0;
  }
  return param_2;
}

