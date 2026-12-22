/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be39c
 * RVA: 0x4BE39C
 * Ghidra symbol: FUN_1e5dd0be39c
 * Signature: undefined FUN_1e5dd0be39c(void)
 */

void FUN_1e5dd0be39c(void)

{
  undefined *puVar1;
  
  if (DAT_1e5dd2f8f90 != -1) {
    puVar1 = (undefined *)__vcrt_FlsGetValue();
    __vcrt_FlsSetValue(DAT_1e5dd2f8f90,0);
    if ((puVar1 != (undefined *)0x0) && (puVar1 != &DAT_1e5dd3e5770)) {
      thunk_FUN_1e5dd0e06e0(puVar1);
    }
  }
  return;
}

