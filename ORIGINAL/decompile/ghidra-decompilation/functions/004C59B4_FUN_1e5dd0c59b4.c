/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c59b4
 * RVA: 0x4C59B4
 * Ghidra symbol: FUN_1e5dd0c59b4
 * Signature: undefined FUN_1e5dd0c59b4(void)
 */

undefined8 * FUN_1e5dd0c59b4(LPCWSTR param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_calloc_base(1);
  FUN_1e5dd0e06e0(0);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    GetModuleHandleExW(4,param_1,(HMODULE *)(puVar1 + 3));
  }
  return puVar1;
}

