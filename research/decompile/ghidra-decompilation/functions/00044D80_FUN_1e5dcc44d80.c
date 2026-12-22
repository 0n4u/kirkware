/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc44d80
 * RVA: 0x44D80
 * Ghidra symbol: FUN_1e5dcc44d80
 * Signature: undefined FUN_1e5dcc44d80(void)
 */

undefined8 *
FUN_1e5dcc44d80(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar3;
  longlong lVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  lVar3 = -1;
  lVar1 = -1;
  do {
    lVar2 = lVar1;
    lVar1 = lVar2 + 1;
  } while (*(char *)(*param_3 + lVar1) != '\0');
  FUN_1e5dcc1e9f0(0,lVar2 + 0x34,param_3,param_4,1);
  FUN_1e5dcc2a7f0(param_1,"cannot use operator[] with a numeric argument with ",0x33);
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(*param_3 + lVar3) != '\0');
  FUN_1e5dcc2a7f0(param_1,*param_3,lVar3);
  return param_1;
}

