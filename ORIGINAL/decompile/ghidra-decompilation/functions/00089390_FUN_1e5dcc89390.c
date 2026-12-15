/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc89390
 * RVA: 0x89390
 * Ghidra symbol: FUN_1e5dcc89390
 * Signature: undefined FUN_1e5dcc89390(void)
 */

void FUN_1e5dcc89390(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_2 + 8) == 8) {
    uVar2 = 9;
  }
  else {
    uVar2 = 0xc;
    if (1 < *(int *)(param_2 + 8) - 10U) {
      uVar2 = 0xe;
    }
  }
  puVar1 = (undefined8 *)FUN_1e5dd09bee4();
  *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &PTR_FUN_1e5dd2638d8;
  *(undefined4 *)(puVar1 + 1) = uVar2;
  puVar1[4] = param_2;
  FUN_1e5dcc8a290(param_1,puVar1);
  return;
}

