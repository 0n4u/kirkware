/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e2e14
 * RVA: 0x4E2E14
 * Ghidra symbol: FUN_1e5dd0e2e14
 * Signature: undefined FUN_1e5dd0e2e14(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1e5dd0e2e14(undefined4 param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = (code *)FUN_1e5dd0e24f4(0x18,"RoInitialize",&DAT_1e5dd1f82a4,"RoInitialize");
  if (pcVar1 != (code *)0x0) {
    uVar2 = (*pcVar1)(param_1);
    return uVar2;
  }
  return 0;
}

