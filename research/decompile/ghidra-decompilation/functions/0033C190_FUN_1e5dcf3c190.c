/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3c190
 * RVA: 0x33C190
 * Ghidra symbol: FUN_1e5dcf3c190
 * Signature: undefined FUN_1e5dcf3c190(void)
 */

undefined1 * FUN_1e5dcf3c190(undefined1 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 3;
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  lVar1 = *param_2;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(lVar1 + lVar3) != '\0');
  FUN_1e5dcc0ca90(puVar2);
  *(undefined8 **)(param_1 + 8) = puVar2;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return param_1;
}

