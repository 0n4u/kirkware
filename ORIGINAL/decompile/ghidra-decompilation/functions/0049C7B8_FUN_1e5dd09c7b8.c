/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c7b8
 * RVA: 0x49C7B8
 * Ghidra symbol: FUN_1e5dd09c7b8
 * Signature: undefined FUN_1e5dd09c7b8(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x01e5dd09c801) */
/* WARNING: Removing unreachable block (ram,0x01e5dd09c8af) */

int FUN_1e5dd09c7b8(undefined8 param_1,int param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 == 0) && (DAT_1e5dd3e4218 < 1)) {
    return 0;
  }
  if (param_2 - 1U < 2) {
    iVar1 = FUN_1e5dd0eff90();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_1e5dd09c5cc(param_1,param_2,param_3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_1e5dcf46930(param_1,param_2,param_3);
  if ((param_2 == 1) && (iVar1 == 0)) {
    FUN_1e5dcf46930(param_1,0,param_3);
    FUN_1e5dd09c734(param_3 != 0);
    FUN_1e5dd0eff90(param_1,0,param_3);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1e5dd09c5cc(param_1,param_2,param_3);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1e5dd0eff90(param_1,param_2,param_3);
    }
  }
  return iVar1;
}

