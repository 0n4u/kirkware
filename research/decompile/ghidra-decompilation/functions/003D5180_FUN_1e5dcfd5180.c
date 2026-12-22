/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd5180
 * RVA: 0x3D5180
 * Ghidra symbol: FUN_1e5dcfd5180
 * Signature: undefined FUN_1e5dcfd5180(void)
 */

undefined4 FUN_1e5dcfd5180(longlong param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_38 [32];
  undefined4 local_18;
  
  iVar1 = FUN_1e5dd16af30(param_1 + 0xa0,auStack_38);
  if (iVar1 == 0) {
    if (param_2 != 0) {
      _guard_check_icall();
    }
    local_18 = FUN_1e5dcf77cb0(param_1 + 0x50,&PTR_FUN_1e5dd1ad5a0);
    if (param_2 != 0) {
      _guard_check_icall();
      return local_18;
    }
  }
  else {
    local_18 = 0x62;
  }
  return local_18;
}

