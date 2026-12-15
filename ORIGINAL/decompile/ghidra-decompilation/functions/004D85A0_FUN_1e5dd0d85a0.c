/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d85a0
 * RVA: 0x4D85A0
 * Ghidra symbol: FUN_1e5dd0d85a0
 * Signature: undefined FUN_1e5dd0d85a0(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

bool FUN_1e5dd0d85a0(undefined8 param_1)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  
  pcVar2 = (code *)FUN_1e5dd0d85f0();
  bVar3 = false;
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)(param_1);
    bVar3 = iVar1 != 0;
  }
  return bVar3;
}

