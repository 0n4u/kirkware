/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc0560
 * RVA: 0x3C0560
 * Ghidra symbol: FUN_1e5dcfc0560
 * Signature: undefined FUN_1e5dcfc0560(void)
 */

void FUN_1e5dcfc0560(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (iVar2 = *(int *)((longlong)param_1 + 4); iVar2 != 0; iVar2 = iVar2 + -1) {
    FUN_1e5dcf7cd10(param_2,puVar1[1]);
    puVar1[1] = 0;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 2) = 0;
    puVar1 = puVar1 + 3;
  }
  FUN_1e5dcf7cd10(param_2,param_1[1]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}

