/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e2704
 * RVA: 0x4E2704
 * Ghidra symbol: FUN_1e5dd0e2704
 * Signature: undefined FUN_1e5dd0e2704(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1e5dd0e2704(undefined8 param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = (code *)FUN_1e5dd0e24f4(0x1b,"AppPolicyGetThreadInitializationType",&DAT_1e5dd1f8300,
                                   &DAT_1e5dd1f8304);
  if (pcVar1 != (code *)0x0) {
    uVar2 = (*pcVar1)(0xfffffffffffffffa,param_1);
    return uVar2;
  }
  return 0xc0000225;
}

