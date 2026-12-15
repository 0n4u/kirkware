/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b6c60
 * RVA: 0x4B6C60
 * Ghidra symbol: FUN_1e5dd0b6c60
 * Signature: undefined FUN_1e5dd0b6c60(void)
 */

longlong *
FUN_1e5dd0b6c60(longlong *param_1,char param_2,undefined4 param_3,undefined8 *param_4,
               undefined8 param_5)

{
  char cVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = 0;
  param_4[2] = 0;
  puVar2 = param_4;
  if (0xf < (ulonglong)param_4[3]) {
    puVar2 = (undefined8 *)*param_4;
  }
  *(undefined1 *)puVar2 = 0;
  *param_1 = 0;
  if (param_2 == '\0') {
    lVar3 = FUN_1e5dd09bee4(0x68);
    if (lVar3 != 0) {
      lVar4 = FUN_1e5dd0b1c60(lVar3,param_3);
    }
  }
  else {
    lVar3 = FUN_1e5dd09bee4(4000);
    if (lVar3 != 0) {
      lVar4 = FUN_1e5dd0ba250(lVar3,param_5,param_3);
    }
  }
  puVar2 = (undefined8 *)*param_1;
  *param_1 = lVar4;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  cVar1 = FUN_1e5dd0b1fc0(*param_1,param_4);
  if (cVar1 == '\0') {
    puVar2 = (undefined8 *)*param_1;
    *param_1 = 0;
    if (puVar2 != (undefined8 *)0x0) {
      (**(code **)*puVar2)(puVar2,1);
    }
  }
  return param_1;
}

