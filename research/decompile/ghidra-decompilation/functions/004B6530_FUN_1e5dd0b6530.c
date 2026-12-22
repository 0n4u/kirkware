/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b6530
 * RVA: 0x4B6530
 * Ghidra symbol: FUN_1e5dd0b6530
 * Signature: undefined FUN_1e5dd0b6530(void)
 */

longlong * FUN_1e5dd0b6530(longlong *param_1,longlong *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)((undefined8 *)*param_1)[1];
  cVar2 = *(char *)((longlong)puVar4 + 0x19);
  puVar1 = (undefined8 *)*param_1;
  while (cVar2 == '\0') {
    cVar2 = FUN_1e5dd0a6a20(param_1,puVar4 + 4,param_3);
    if (cVar2 == '\0') {
      puVar3 = (undefined8 *)*puVar4;
    }
    else {
      puVar3 = (undefined8 *)puVar4[2];
      puVar4 = puVar1;
    }
    puVar1 = puVar4;
    puVar4 = puVar3;
    cVar2 = *(char *)((longlong)puVar3 + 0x19);
  }
  if ((*(char *)((longlong)puVar1 + 0x19) == '\0') &&
     (cVar2 = FUN_1e5dd0a6a20(param_1,param_3,puVar1 + 4), cVar2 == '\0')) {
    *param_2 = (longlong)puVar1;
  }
  else {
    *param_2 = *param_1;
  }
  return param_2;
}

