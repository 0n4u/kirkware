/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6abc0
 * RVA: 0x6ABC0
 * Ghidra symbol: FUN_1e5dcc6abc0
 * Signature: undefined FUN_1e5dcc6abc0(void)
 */

undefined8 * FUN_1e5dcc6abc0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(param_2 + lVar3) != '\0');
  puVar2 = (undefined8 *)FUN_1e5dcc20e50(param_3,0,param_2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  *(undefined1 *)puVar2 = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  return param_1;
}

